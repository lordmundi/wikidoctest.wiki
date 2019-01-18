#!/usr/bin/perl -W

use Getopt::Long;
use Pod::Usage ;

######################################################################
# Convert structure files for use in DOUG
#
# NOTE:    This script is in its infancy and has not been tested
#          with many structure file versions/formats and is almost
#          gauranteed not to work with all of the different
#          str file configurations, keywords, and commands.  Also,
#          this first version skips any light and camera nodes
#          that it can detect.
#
# Purpose: This script is meant to take in a struct file along with 
#          user options and output a state file that can be used
#          with DOUG.
#
# Usage:   Run with no arguments, or with -h switch to print usage
# 
# Author:  Frank Graffagnino
#
my $script_ver = "0.0.1 (very very BETA)";
#
# History: 
#          ( Date ) - ( Author ) - ( Changes made )
#          11-28-05 - Frank Graffagnino - Original Version
#          10-03-06 - Frank Graffagnino - Updated to put position info
#                                         in doug cfg file directly.
#
######################################################################

my $argc = 0;

# These are the following fields that the user can set
my $ignore_cameras  = "";              # The following are edit options
my $ignore_lights   = "";

# Work variables
my $line                     = "";
my $input_filename           = "";
my @filenames_processed      = ();
my $num_files_processed      = 0;
my $num_nodes_found          = 0;
my $num_nodes_ignored        = 0;
my $num_nodes_in_output_file = 0;
my $num_camera_nodes_found   = 0;
my $num_light_nodes_found    = 0;
my @output_lines             = ();
my @lines_in_str_file        = ();



GetOptions ('no_cams=f'       => \$ignore_cameras,
            'no_lights=f'     => \$ignore_lights,
             "h" => sub { system "perldoc $0" ; exit(0) ; }
           ) or pod2usage(1);


# Debug
#print "\n";
#print "Arguments passed in are: \"" , (join " " , @ARGV), "\" ...\n";
#print "Options passed in are:\n";
#print "\tno_cams      = $ignore_cameras\n";
#print "\tno_lights    = $ignore_lights\n";
#print "\n";

# Override options to skip cameras and lights since we don't support them yet
$ignore_cameras = 1;
$ignore_lights  = 1;

# Pseudocode
#
# Verify at least one filename is specified
# For each input file specified
#     Verify file exists and is readable
#     Read in lines from file
#     Look at options to determine whether we are ignoring cameras or lights
#     For each node in input file
#         Clear local variables
#         Figure out node type
#         Assign different components of node to local variable names
#         Construct "state file formatted" version of node info
#         Append output lines to output_lines list
#         Update statistics
#     Update number of files processed and filenames string
# Print final statistics as state file comment
# Print state file header
# Print output_lines
# Print state file footer


print "\n";

# If they didn't specify any files, exit with an error.
$argc = @ARGV ;
if ( $argc < 1 ) { print "\nError: At least one filename to process must be specified\n\n" ; pod2usage(1); }


# For each file specified
foreach $input_filename ( @ARGV )
{
    @lines_in_str_file = get_lines_in_file( $input_filename );

    @output_lines = process_str_file ( \@lines_in_str_file, $ignore_cameras, $ignore_lights );

    $num_files_processed++;
    push ( @filenames_processed, "$input_filename" );

    print_statistics( \@filenames_processed,
                      $num_files_processed,
                      $num_nodes_found,
                      $num_nodes_ignored,
                      $num_nodes_in_output_file,
                      $num_camera_nodes_found,
                      $num_light_nodes_found,
                      $script_ver );
                      
    #print_state_file_header ( );
    print_output_lines      ( \@output_lines );
    #print_state_file_footer ( );
}


# Exit script
print "\n";
exit;


###########################################################################
##        Get lines in list format from a particular file
############################################################################

sub get_lines_in_file
{
     my $file = $_[0];
     my @lines = ();

     # OPEN the file or DIE if it cannot be opened
     open(INPUT_FILE, "$file")
         or die "\n ERROR:  \'$file\' file could not be opened: $!\n" ;

     @lines = <INPUT_FILE>;
     chomp(@lines);

     close(INPUT_FILE);
     return @lines;
}


############################################################################
##        Process the lines in a struct file and return the 
##        output lines to a DOUG state file.
############################################################################

sub process_str_file
{
    my @input                 = @{$_[0]};
    my $ignore_camera_nodes   =   $_[1];
    my $ignore_light_nodes    =   $_[2];
    my @output                = ();
    my @additional_output     = ();
    my $line                  = "";
    my $line_number           = 0;
    my $num_lines_to_skip     = 0;
    my $reset_variables       = 0;

    my $name   = "";
    my $type   = "";
    my $file   = "";
    my $xyz    = "";
    my $pyr    = "";
    my $order  = "TPYR";
    my $parent = "";

    foreach $line (@input)
    {
        $line_number++;

        #Remove leading and trailing whitespace
        $line =~ s/^\s*//;
        $line =~ s/\s*$//;

        # If line begins with a '#' skip the line as a comment
        if ( $line =~ m/^\s*#/ ) { next ; }

        # If we are supposed to skip some lines, do it here.
        if ( $num_lines_to_skip > 0 )
        {
            $num_lines_to_skip--;
            next;
        }

        # If we are starting over with a new node, reset all of the work variables
        # If reset_variables is == 2, then reset everything except the name.
        if ( $reset_variables > 0 )
        {
            $type   = "";
            $file   = "";
            $xyz    = "";
            $pyr    = "";
            $order  = "TPYR";
            $parent = "";

            if ( $reset_variables != 2 ) { $name   = ""; }

            $reset_variables = 0;
        }


        # The first line should be the name of the node.
        if ( $name eq "" ) 
        { 
            # If we hit a line with an "@" directive and our name hasn't been set yet, skip
            # that line since it is probably left over from a previous node that we skipped
            if ( $line =~ m/^\@/ ) { next; }
            
            $name = $line; 
            next; 
        }
        
        # The next line should be the type, or the filename of the model to use
        # OR the xyz coords of a camera node
        if ( $type eq "" )
        {
            # If the type line is a reserved word, use it as the type in DOUG
            if ( ($line =~ m/SYSTEM/) || ($line =~ m/BACKGROUND/) || ($line =~ m/MODEL/) )
            {
                $type = $line;
                next ;
            }


            # If the line contains some keyword that suggests it is a light, treat it as one
            if ( ($line =~ m/LIGHT/) || ($line =~ m/AMBIENT/) )
            {
                push ( @output, "\n################# DEBUG ############ Detected light node at line $line_number\n\n" );
                $num_light_nodes_found++;
                $num_nodes_found++;

                # If we are ignoring cameras, tell the routine to skip the next 4 lines
                if ( $ignore_light_nodes )
                {
                    $num_lines_to_skip = 3;
                    $reset_variables   = 1;
                    $num_nodes_ignored++;
                }
                else
                {
                    # We don't support this yet, just skip
                    $num_lines_to_skip = 3;
                    $reset_variables   = 1;
                    $num_nodes_ignored++;
                }

                next;
            }

            
            # If the line contains xyz coordinates, this must be a camera node
            if ( $line =~ m/\d+.* \d+.* \d+.*/ )
            {
                push ( @output, "\n################# DEBUG ############ Detected camera node at line $line_number\n\n" );
                $num_camera_nodes_found++;
                $num_nodes_found++;

                # If we are ignoring cameras, tell the routine to skip the next 4 lines
                if ( $ignore_camera_nodes )
                {
                    $num_lines_to_skip = 3;
                    $reset_variables   = 1;
                    $num_nodes_ignored++;
                }
                else
                {
                    # We don't support this yet, just skip
                    $num_lines_to_skip = 3;
                    $reset_variables   = 1;
                    $num_nodes_ignored++;
                }

                next;
            }

            # Otherwise, if we got to here in the type section, it must be the filename of a model
            $type = "MODEL";
            $file = $line;

            next;
        }

        # If the type is set to "MODEL" but the filename is not set, then this line must be the filename
        if ( ($type eq "MODEL") & ($file eq ""))
        {
            $file = $line;
            next;
        }


        # The next line should be XYZ
        if ( $xyz eq "" )
        {
            $xyz = $line;
            next;
        }


        # The next line should be PYR
        if ( $pyr eq "" )
        {
            $pyr = $line;
            next;
        }


        # The next line should be Parent
        if ( $parent eq "" )
        {
            $parent = $line;
            next;
        }
        
        
        # Now Look for any '@' Enigma commands that may override some of the settings... such as ORDER
        if ( $line =~ m/^\s*@/ )
        {
            # Right now, the only one we support is "@order"
            if ( $line =~ m/^\s*\@order/i )
            {
                # split off the string after the "order" command but prepend a "T"
                $order = 'T'.(split ( /order /, $line ))[-1];
            }

            # Move on to the next line
            next;
        }

        
        # If we get here, it means all of our fields are set and we have went through all of the "@"
        # commands.  Write out the variables to the output lines and set the current line as the name
        # of the next node.
        push ( @output, "NODE $name"             );
        push ( @output, "     TYPE      $type"   );
        if ( $type eq "MODEL" ) 
        {
            push ( @output, "     FILE      $file"   );
        }
        push ( @output, "     XYZ       $xyz"    );
        push ( @output, "     PYR       $pyr"    );
        push ( @output, "     ORDER     $order"  );
        push ( @output, "     PARENT    $parent" );
        push ( @output, ""                       );

        # Update stats
        $num_nodes_found++;
        $num_nodes_in_output_file++;

        # Create another line to go in the mission input file to create the node
        my $model_filename = "";
        if ( $type eq "MODEL" ) { $model_filename = $file;  } 
        else                    { $model_filename = "NULL"; }
        # Convert whitespace delimited strings to comma delimited
        #$xyz =~ s/\s+/, /g;
        #$pyr =~ s/\s+/, /g;
        push ( @additional_output, "node($name); model($file); xyz( $xyz ); pyr( $pyr ); order( $order ); parent( $parent );" );

        $name = $line;
        $reset_variables = 2;
        next;

    } # End of FOR loop


    # When we run out of lines, we probably have the variables all set for one last node.
    # If everything is set, output the last node before exiting the subroutine.
    if ( ($name ne "") && ($type ne "") && ($xyz ne "") && ($pyr ne "") && ($parent ne "") )
    {
        push ( @output, "NODE $name"             );
        push ( @output, "     TYPE      $type"   );
        if ( $type eq "MODEL" ) 
        {
            push ( @output, "     FILE      $file"   );
        }
        push ( @output, "     XYZ       $xyz"    );
        push ( @output, "     PYR       $pyr"    );
        push ( @output, "     ORDER     $order"  );
        push ( @output, "     PARENT    $parent" );
        push ( @output, ""                       );

        # Update stats
        $num_nodes_found++;
        $num_nodes_in_output_file++;

        # Create another line to go in the mission input file to create the node
        my $model_filename = "";
        if ( $type eq "MODEL" ) { $model_filename = $file;  }
        else                    { $model_filename = "NULL"; }
        # Convert whitespace delimited strings to comma delimited
        #$xyz =~ s/\s+/, /g;
        #$pyr =~ s/\s+/, /g;
        push ( @additional_output, "node($name);  model($file); xyz( $xyz ); pyr( $pyr ); order( $order ); parent( $parent );" );
    }

    # Tack on a few more lines that can be used to create the nodes in the mission input file
    push ( @output, "" );
    push ( @output, "#   The following lines can be put into the mission input file to create the nodes in the scene" );
    push ( @output, "" );
    push ( @output, @additional_output );
    
    # FG ++
    # In this version of the script, I don't want to output the state file stuff, just the mission input file stuff
    # so rather than comment out all of the output stuff above, I'm just going to leave it out here and just return
    # additional output.

    #return @output;
    return @additional_output;
    # FG --
}


############################################################################
##        Print out statistics as comments
############################################################################

sub print_statistics
{
    my @filenames             = @{$_[0]};
    my $files_processed       =   $_[1];
    my $nodes_found           =   $_[2];
    my $nodes_ignored         =   $_[3];
    my $nodes_in_output_file  =   $_[4];
    my $camera_nodes_found    =   $_[5];
    my $light_nodes_found     =   $_[6];
    my $ver                   =   $_[7];

    my $filename = "";

    print "#\n";
    print "# This state file was generated by $0 version $ver\n";
    print "#\n";
    print "# The following $files_processed files were processed and converted:\n";
    foreach $filename (@filenames) { print "#    $filename\n"; }
    print "#\n";
    print "# Number of nodes found:             $nodes_found\n";
    print "# Number of nodes ignored:           $nodes_ignored\n";
    print "# Number of nodes in output file:    $nodes_in_output_file\n";
    print "# Number of camera nodes found:      $camera_nodes_found\n";
    print "# Number of light nodes found:       $light_nodes_found\n";
    print "#\n";

    return ;
}


############################################################################
##        Print out DOUG state file header
############################################################################

sub print_state_file_header
{
    print "FORMAT \"BASE FILE BLIPPER 1.2\"\n";
    print "NODES\n";
    print "{\n";
    print "\n";

    return ;
}


############################################################################
##        Print out output lines
############################################################################

sub print_output_lines
{
    my @lines        = @{$_[0]};
    my $current_line = "";

    foreach $current_line (@lines)
    {
        print "$current_line\n";
    }

    return ;
}


############################################################################
##        Print out DOUG state file footer
############################################################################

sub print_state_file_footer
{
    print "}";

    return ;
}


__END__

=head1 NAME

Struct file converter for doug... very beta version.

=head1 SYNOPSIS

str_to_doug_cfg_file_converter.pl [-h] <files_to_process ... >

=head1 DESCRIPTION

=head1 OPTIONS

=over 8

=item B<-h>

Print usage information

=head1 AUTHOR

Frank Graffagnino, Metecs
