#!/usr/bin/perl -W

##########################################################################################
# Batch state file editor for DOUG
#
# Purpose: This script is meant to allow a user to edit nodes in 
#          a state file or multiple state files from the command line
#
# Usage:   Run with no arguments, or with -h switch to print usage
# 
# Author:  Frank Graffagnino, Metecs
#
# History: 
#          ( Date ) - ( Author ) - ( Changes made )
#          08-15-05 - Frank Graffagnino - Original Version
#
#          02-27-06 - Frank Graffagnino - Added fields/options for light
#                                         characteristics, such as intensity,
#                                         color, direction, etc.
#
#          11-04-06 - Frank Graffagnino - Changed script to not affect file dates
#                                         but added command line option to enable it
#
##########################################################################################

use Getopt::Long;
use Pod::Usage ;

my $argc = 0;

# These are the following fields that the user can set
my $node_to_edit  = "";              # This is required
my $new_node_name = "";              # The following are edit options
my $type          = "";
my $xyz           = "";
my $pyr           = "";
my $order         = "";
my $tps           = "";
my $flags         = "";
my $zoom          = "";
my $kind          = "";
my $direction     = "";
my $intensity     = "";
my $color         = "";
my $parent        = "";
my $update_date   = 0;

my @lines_in_state_file = ();        # A list with all of the lines in the file
my $print_only = 0;                  # Flag denoting whether we are editing or simply displaying a node's info

# Work variables
my $line = "";
my $file_to_edit = "";
my $found_node = 0;
my $num_nodes_found_in_file = 0;
my $num_edits_made_in_file = 0;
my @output_lines = ();
my $num_files_processed = 0;
my $total_num_edits_made = 0;


GetOptions ('node=s'      => \$node_to_edit,
            'name=s'      => \$new_node_name,
            'type=s'      => \$type,
            'xyz=s'       => \$xyz,
            'pyr=s'       => \$pyr,
            'order=s'     => \$order,
            'tps=s'       => \$tps,
            'flags=s'     => \$flags,
            'zoom=s'      => \$zoom,
            'kind=s'      => \$kind,
            'direction=s' => \$direction,
            'intensity=s' => \$intensity,
            'color=s'     => \$color,
            'parent=s'    => \$parent,
            'moddate!'    => \$update_date,
             "h" => sub { system "perldoc $0" ; exit(0) ; }
           ) or pod2usage(1);


# Debug
#print "\n";
#print "Arguments passed in are: \"" , (join " " , @ARGV), "\" ...\n";
#print "Options passed in are:\n";
#print "\tNODE       = $node_to_edit\n";
#print "\tNAME       = $new_node_name\n";
#print "\tTYPE       = $type\n";
#print "\tXYZ        = $xyz\n";
#print "\tPYR        = $pyr\n";
#print "\tORDER      = $order\n";
#print "\tTPS        = $tps\n";
#print "\tFLAGS      = $flags\n";
#print "\tZOOM       = $zoom\n";
#print "\tKIND       = $kind\n";
#print "\tDIRECTION  = $direction\n";
#print "\tINTENSITY  = $intensity\n";
#print "\tCOLOR      = $color\n";
#print "\tPARENT     = $parent\n";
#print "\tMODDATE    = $update_date\n";
#print "\n";
#exit;


# Pseudocode
#
# Verify at least one filename and a node to edit have been specified
# Look at options to determine whether we are only printing node info or modifying fields
# For each file specified
#     Reset any working variables for next file
#     open required file and read in all of the lines
#     Close file
#     For each line in file
#         Read until we find a NODE heading line that matches the node name we are looking for
#         If printing only (no field options set on the command line), 
#             print out the node info
#             increment the number of nodes found in file
#         If a field option has been set, 
#             replace the field parameters with the string specified
#             increment count for number of substitutions made in file
#             increment number of nodes found in file
#     Write new lines to file
#     Clear line list and print statistics
#     Update total substitution count
#     Update number of files processed
# Print final statistics


print "\n";

# If they didn't specify the node name to look for, exit with an error.
if ($node_to_edit eq "" ) { print "\nError: NODE name must be specified with the --node argument\n\n" ; pod2usage(1); }

# If they didn't specify any files, exit with an error.
$argc = @ARGV ;
if ( $argc < 1 ) { print "\nError: At least one filename to process must be specified\n\n" ; pod2usage(1); }

# Look at options to determine whether we are only printing node info or modifying fields
if ( $new_node_name eq "" && 
     $type          eq "" && 
     $xyz           eq "" && 
     $pyr           eq "" && 
     $order         eq "" && 
     $tps           eq "" && 
     $flags         eq "" && 
     $zoom          eq "" && 
     $kind          eq "" &&
     $direction     eq "" &&
     $intensity     eq "" &&
     $color         eq "" &&
     $parent        eq "" ) 
{
    $print_only = 1;
    print "No edit commands present.  Displaying NODE info for \"$node_to_edit\" ...\n\n" ;
}


$num_files_processed = 0;
$total_num_edits_made = 0;

# For each file specified
foreach $file_to_edit ( @ARGV )
{
    @lines_in_state_file = get_lines_in_file( $file_to_edit );
    print "Processing $file_to_edit ... ";

    # Reset work variables
    $found_node = 0;
    $inside_node_to_edit = 0;
    $num_nodes_found_in_file = 0;
    $num_edits_made_in_file = 0;
    @output_lines = ();

    foreach $line ( @lines_in_state_file )
    {

        # If we are currently in the node we are looking for (set further down when we find it)
        if ( $inside_node_to_edit )
        {
            # If we see a line beginning with "NODE " that means we are into a new NODE
            if ( $line =~ m/^NODE\s+/ ) { $inside_node_to_edit = 0; }
            else {
                if ( $print_only ) { print "$line\n"; }
                else
                {
                    if ( $type       ne "" && $line =~ m/^\s*TYPE\s+/      ) { $line = "     TYPE      $type"      ; $num_edits_made_in_file++; } 
                    if ( $xyz        ne "" && $line =~ m/^\s*XYZ\s+/       ) { $line = "     XYZ       $xyz"       ; $num_edits_made_in_file++; } 
                    if ( $pyr        ne "" && $line =~ m/^\s*PYR\s+/       ) { $line = "     PYR       $pyr"       ; $num_edits_made_in_file++; } 
                    if ( $order      ne "" && $line =~ m/^\s*ORDER\s+/     ) { $line = "     ORDER     $order"     ; $num_edits_made_in_file++; } 
                    if ( $tps        ne "" && $line =~ m/^\s*TPS\s+/       ) { $line = "     TPS       $tps"       ; $num_edits_made_in_file++; } 
                    if ( $flags      ne "" && $line =~ m/^\s*FLAGS\s+/     ) { $line = "     FLAGS     $flags"     ; $num_edits_made_in_file++; } 
                    if ( $zoom       ne "" && $line =~ m/^\s*ZOOM\s+/      ) { $line = "     ZOOM      $zoom"      ; $num_edits_made_in_file++; } 
                    if ( $kind       ne "" && $line =~ m/^\s*KIND\s+/      ) { $line = "     KIND      $kind"      ; $num_edits_made_in_file++; }
                    if ( $direction  ne "" && $line =~ m/^\s*DIRECTION\s+/ ) { $line = "     DIRECTION $direction" ; $num_edits_made_in_file++; }
                    if ( $intensity  ne "" && $line =~ m/^\s*INTENSITY\s+/ ) { $line = "     INTENSITY $intensity" ; $num_edits_made_in_file++; }
                    if ( $color      ne "" && $line =~ m/^\s*COLOR\s+/     ) { $line = "     COLOR     $color"     ; $num_edits_made_in_file++; }
                    if ( $parent     ne "" && $line =~ m/^\s*PARENT\s+/    ) { $line = "     PARENT    $parent"    ; $num_edits_made_in_file++; }
                }
            }
            unless ( $print_only ) { push ( @output_lines, $line ); }
        }
        else
        {
            # Keep reading until we find a node name that matches what we are looking for
            unless ( $line =~ m/^NODE\s+$node_to_edit$/ ) { push ( @output_lines, $line ); next; }

            # If we are still in this loop and we get here, that means we found the node
            $found_node = 1;
            $inside_node_to_edit = 1;
            $num_nodes_found_in_file++;
            print "found NODE \"$node_to_edit\".\n" ;
    
            # If we are only printing the NODE info
            if ( $print_only )
            {
                print "$line\n";
            }
            else
            {
                if ( $new_node_name ne "" ) { $line = "NODE $new_node_name"; $num_edits_made_in_file++; } 
            }
            unless ( $print_only ) { push ( @output_lines, $line ); }
        }
    }

    # If we didn't find the node, alert the user
    unless ( $found_node ) { print "could not find NODE \"$node_to_edit\"!\n"; }

    if ( $print_only == 0 && $found_node ) { 
        # Get the current access and modification time, so the file dates can be reset after writing
        my $atime; my $mtime;
        ($atime, $mtime) = get_file_date_string($file_to_edit);

        write_to_file($file_to_edit, ".", \@output_lines);

        # Unless the user wants to have updated time stamps, revert the time back to the original
        unless ($update_date) { utime $atime, $mtime, $file_to_edit; }
        print "\tFound $num_nodes_found_in_file NODES named \"$node_to_edit\" and made $num_edits_made_in_file edits.\n"; 
    }

    $num_files_processed++;
    $total_num_edits_made += $num_edits_made_in_file;
}


# Exit script
print "\n\nFinished.  Processed $num_files_processed files and made $total_num_edits_made total edits\n" ;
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


###########################################################################
###        Get modification time of file in a string
#############################################################################

sub get_file_date_string
{
    my $file = $_[0];
    open(FILE_HANDLE, "$file")
        or die "\n ERROR:  \'$file\' file could not be opened: $!\n" ;
    ($time1, $time2) = ((stat FILE_HANDLE)[8,9]);
    close(FILE_HANDLE);
    return ($time1, $time2);
}



############################################################################
## Writes out lines to file
############################################################################

sub write_to_file
{
    my $file = $_[0];
    my $dest_dir = $_[1];
    my @lines = @{$_[2]};
    my $current_line;
    my $file_size = 0;

    # Check to see if dir exists
    unless (-d $dest_dir)
    {
        print("\n$dest_dir directory does not exist.  Creating it...\n");
        system("mkdir $dest_dir");
    }

    # OPEN the file or DIE if it cannot be opened
    open(OUTPUT_FILE, ">$dest_dir/$file")
        or die "\n ERROR:  \'$file\' file could not be opened: $!\n" ;

    foreach $current_line (@lines)
    {
        print OUTPUT_FILE "$current_line\n";
    }

    close(OUTPUT_FILE);
    $file_size = (-s $file) ;
    return $file_size;
}


__END__

=head1 NAME

state_file_edit.pl - Batch state file editor and display tool for DOUG

=head1 SYNOPSIS

state_file_edit.pl --node <node_to_edit> [OPTIONS and EDIT commands] <files_to_process ... >

Running without any edit commands will display NODE information only.  Type 'perldoc state_file_edit.pl' for more information and tips

=head1 DESCRIPTION

This script is meant to allow a user to edit nodes in a state file or multiple state files from the command line. If no editing options are set, the
node's info will be displayed to the user.

NOTE:  This script will only edit fields for a node that exist.  For example, trying to set the "ZOOM" field for a node which is not a camera will do
nothing.  However, if the user wishes to add a field that doesn't exist (such as the FLAGS field, for example), this can be done.  Simply set the field
name of the field above it (hopefully you know the value) with a string that contains the original value, a newline, and the next field.  For example:

    state_file_edit.pl --node=FOO --order="TPYR \
         FLAGS     VRD_HIDE_NODE" state_file

This will add a field below the order field for node "FOO" which will contain the line "FLAGS    VRD_HIDE_NODE"  --FG

=head1 OPTIONS

=over 8

=item B<--node=<node_name>

Specify the NODE name to edit (required)

=item B<--moddate||--nomoddate>

Flag to specify whether or not the modified date for affected files should be updated.  Default is to not update timestamps.

=item B<--name="VALUE">

Override the NODE NAME of specified node

=item B<--type="VALUE">

Override the TYPE field of specified node

=item B<--xyz="VALUE">

Override the XYZ field of specified node

=item B<--pyr="VALUE">

Override the PYR field of specified node

=item B<--order="VALUE">

Override the ORDER field of specified node

=item B<--tps="VALUE">

Override the TPS field of specified node

=item B<--flags="VALUE">

Override the FLAGS field of specified node

=item B<--zoom="VALUE">

Override the ZOOM field of specified node

=item B<--kind="VALUE">

Override the KIND field of specified node

=item B<--direction="VALUE">

Override the DIRECTION field of specified node

=item B<--intensity="VALUE">

Override the INTENSITY field of specified node

=item B<--color="VALUE">

Override the COLOR field of specified node

=item B<--parent="VALUE">

Override the PARENT field of specified node

=item B<-h>

Print usage information

=head1 AUTHOR

Frank Graffagnino, Metecs
