#!/bin/sh
# the next line restarts using wish\
exec wish "$0" "$@" 

if {![info exists vTcl(sourcing)]} {

    package require Tk
    switch $tcl_platform(platform) {
	windows {
            option add *Button.padY 0
	}
	default {
            option add *Scrollbar.width 10
            option add *Scrollbar.highlightThickness 0
            option add *Scrollbar.elementBorderWidth 2
            option add *Scrollbar.borderWidth 2
	}
    }
    
}

#############################################################################
# Visual Tcl v1.60 Project
#


#################################
# VTCL LIBRARY PROCEDURES
#

if {![info exists vTcl(sourcing)]} {
#############################################################################
## Library Procedure:  Window

proc ::Window {args} {
    ## This procedure may be used free of restrictions.
    ##    Exception added by Christian Gavin on 08/08/02.
    ## Other packages and widget toolkits have different licensing requirements.
    ##    Please read their license agreements for details.

    global vTcl
    foreach {cmd name newname} [lrange $args 0 2] {}
    set rest    [lrange $args 3 end]
    if {$name == "" || $cmd == ""} { return }
    if {$newname == ""} { set newname $name }
    if {$name == "."} { wm withdraw $name; return }
    set exists [winfo exists $newname]
    switch $cmd {
        show {
            if {$exists} {
                wm deiconify $newname
            } elseif {[info procs vTclWindow$name] != ""} {
                eval "vTclWindow$name $newname $rest"
            }
            if {[winfo exists $newname] && [wm state $newname] == "normal"} {
                vTcl:FireEvent $newname <<Show>>
            }
        }
        hide    {
            if {$exists} {
                wm withdraw $newname
                vTcl:FireEvent $newname <<Hide>>
                return}
        }
        iconify { if $exists {wm iconify $newname; return} }
        destroy { if $exists {destroy $newname; return} }
    }
}
#############################################################################
## Library Procedure:  vTcl:DefineAlias

proc ::vTcl:DefineAlias {target alias widgetProc top_or_alias cmdalias} {
    ## This procedure may be used free of restrictions.
    ##    Exception added by Christian Gavin on 08/08/02.
    ## Other packages and widget toolkits have different licensing requirements.
    ##    Please read their license agreements for details.

    global widget
    set widget($alias) $target
    set widget(rev,$target) $alias
    if {$cmdalias} {
        interp alias {} $alias {} $widgetProc $target
    }
    if {$top_or_alias != ""} {
        set widget($top_or_alias,$alias) $target
        if {$cmdalias} {
            interp alias {} $top_or_alias.$alias {} $widgetProc $target
        }
    }
}
#############################################################################
## Library Procedure:  vTcl:DoCmdOption

proc ::vTcl:DoCmdOption {target cmd} {
    ## This procedure may be used free of restrictions.
    ##    Exception added by Christian Gavin on 08/08/02.
    ## Other packages and widget toolkits have different licensing requirements.
    ##    Please read their license agreements for details.

    ## menus are considered toplevel windows
    set parent $target
    while {[winfo class $parent] == "Menu"} {
        set parent [winfo parent $parent]
    }

    regsub -all {\%widget} $cmd $target cmd
    regsub -all {\%top} $cmd [winfo toplevel $parent] cmd

    uplevel #0 [list eval $cmd]
}
#############################################################################
## Library Procedure:  vTcl:FireEvent

proc ::vTcl:FireEvent {target event {params {}}} {
    ## This procedure may be used free of restrictions.
    ##    Exception added by Christian Gavin on 08/08/02.
    ## Other packages and widget toolkits have different licensing requirements.
    ##    Please read their license agreements for details.

    ## The window may have disappeared
    if {![winfo exists $target]} return
    ## Process each binding tag, looking for the event
    foreach bindtag [bindtags $target] {
        set tag_events [bind $bindtag]
        set stop_processing 0
        foreach tag_event $tag_events {
            if {$tag_event == $event} {
                set bind_code [bind $bindtag $tag_event]
                foreach rep "\{%W $target\} $params" {
                    regsub -all [lindex $rep 0] $bind_code [lindex $rep 1] bind_code
                }
                set result [catch {uplevel #0 $bind_code} errortext]
                if {$result == 3} {
                    ## break exception, stop processing
                    set stop_processing 1
                } elseif {$result != 0} {
                    bgerror $errortext
                }
                break
            }
        }
        if {$stop_processing} {break}
    }
}
#############################################################################
## Library Procedure:  vTcl:Toplevel:WidgetProc

proc ::vTcl:Toplevel:WidgetProc {w args} {
    ## This procedure may be used free of restrictions.
    ##    Exception added by Christian Gavin on 08/08/02.
    ## Other packages and widget toolkits have different licensing requirements.
    ##    Please read their license agreements for details.

    if {[llength $args] == 0} {
        ## If no arguments, returns the path the alias points to
        return $w
    }
    set command [lindex $args 0]
    set args [lrange $args 1 end]
    switch -- [string tolower $command] {
        "setvar" {
            foreach {varname value} $args {}
            if {$value == ""} {
                return [set ::${w}::${varname}]
            } else {
                return [set ::${w}::${varname} $value]
            }
        }
        "hide" - "show" {
            Window [string tolower $command] $w
        }
        "showmodal" {
            ## modal dialog ends when window is destroyed
            Window show $w; raise $w
            grab $w; tkwait window $w; grab release $w
        }
        "startmodal" {
            ## ends when endmodal called
            Window show $w; raise $w
            set ::${w}::_modal 1
            grab $w; tkwait variable ::${w}::_modal; grab release $w
        }
        "endmodal" {
            ## ends modal dialog started with startmodal, argument is var name
            set ::${w}::_modal 0
            Window hide $w
        }
        default {
            uplevel $w $command $args
        }
    }
}
#############################################################################
## Library Procedure:  vTcl:WidgetProc

proc ::vTcl:WidgetProc {w args} {
    ## This procedure may be used free of restrictions.
    ##    Exception added by Christian Gavin on 08/08/02.
    ## Other packages and widget toolkits have different licensing requirements.
    ##    Please read their license agreements for details.

    if {[llength $args] == 0} {
        ## If no arguments, returns the path the alias points to
        return $w
    }

    set command [lindex $args 0]
    set args [lrange $args 1 end]
    uplevel $w $command $args
}
#############################################################################
## Library Procedure:  vTcl:toplevel

proc ::vTcl:toplevel {args} {
    ## This procedure may be used free of restrictions.
    ##    Exception added by Christian Gavin on 08/08/02.
    ## Other packages and widget toolkits have different licensing requirements.
    ##    Please read their license agreements for details.

    uplevel #0 eval toplevel $args
    set target [lindex $args 0]
    namespace eval ::$target {set _modal 0}
}
}


if {[info exists vTcl(sourcing)]} {

proc vTcl:project:info {} {
    set base .topCubeMapImageGenerator
    namespace eval ::widgets::$base {
        set set,origin 0
        set set,size 1
        set runvisible 1
    }
    set site_3_0 $base.fra52
    set site_3_0 $base.fra68
    set site_3_0 $base.fra69
    namespace eval ::widgets_bindings {
        set tagslist _TopLevel
    }
    namespace eval ::vTcl::modules::main {
        set procs {
            init
            main
            get_output_dir
            start_generating_images
            stop_generating_images
        }
        set compounds {
        }
        set projectType single
    }
}
}

#################################
# USER DEFINED PROCEDURES
#
#############################################################################
## Procedure:  main

proc ::main {argc argv} {
    global blipper
    global file_suffix output_dir stop_collection
    global env

    # Add an entry into the blipper menu
    if { [info exists blipper] != 0 } {
        $blipper.menu.generic add command -label "CubeMap Image Generator" -command {
            wm deiconify .topCubeMapImageGenerator
        }
    }

    # Intial values
    set file_suffix _option1
    if { [info exists env(USERDATA)] } {
        set output_dir $env(USERDATA)
    } else {
        set output_dir $env(HOME)
    }

    # load the poster2 plugin and report the success/failure on the GUI.
    set success 0
    if { [info commands doug.load_plugin] != "" } {
        set success [doug.load_plugin dsp_poster2]
    }
    if { $success } {
        set poster2_plugin_loaded Yes
        Button_Start configure -state normal
    } else {
        set poster2_plugin_loaded No
        Button_Start configure -state disabled
    }

    # If we are running in doug, then default to the window being withdrawn
    if { [info exists blipper] != 0 } {
        wm withdraw .topCubeMapImageGenerator
    }

    # Update the delete protocol on the window to just withdraw
    wm protocol .topCubeMapImageGenerator WM_DELETE_WINDOW "wm withdraw .topCubeMapImageGenerator"
}
#############################################################################
## Procedure:  get_output_dir

proc ::get_output_dir {} {
    global widget
    global output_dir
    
    set output_dir [tk_chooseDirectory -title "Select Output Directory" -initialdir $output_dir]
    return $output_dir
}
#############################################################################
## Procedure:  start_generating_images

proc ::start_generating_images {} {
    global widget
    global file_suffix output_dir stop_collection percentage_complete

    set camera [doug.view [doug.display get -curview] get -camera]
    set resolution_x 4096
    set resolution_y 4096

    set stop_collection 0
    set images_taken 0
    set percentage_complete 0
    set total_images 6
    puts "Starting collection of images."
    puts "Suffix is $file_suffix"
    puts "Files will be written to $output_dir"
    set cur_tilt [doug.node $camera get -cam_tilt]
    set cur_pan  [doug.node $camera get -cam_pan]
    set cur_zoom [doug.node $camera get -cam_zoom] 

    # Set the zoom to 1
    doug.node $camera set -cam_zoom 1.0

    foreach tilt_adjustment { 90 0 -90 } {
        if { $stop_collection } { break }
        doug.node $camera set -cam_tilt [expr $cur_tilt + $tilt_adjustment]
        doug.cmd update
        doug.cmd update
        doug.cmd redraw
        doug.cmd redraw
        doug.cmd redraw
        update
        doug.cmd update
        doug.cmd update
        doug.cmd redraw
        doug.cmd redraw
        doug.cmd redraw
        update
        doug.cmd update
        doug.cmd update
        doug.cmd redraw
        doug.cmd redraw
        doug.cmd redraw
        update
        doug.cmd update
        doug.cmd update
        doug.cmd redraw
        doug.cmd redraw
        doug.cmd redraw
        update

        doug.plugin poster $output_dir/cube_${file_suffix}_${images_taken}.png $resolution_x $resolution_y
        incr images_taken
        set percentage_complete [expr round(100.0 * (($images_taken * 1.0)/ $total_images))]
        doug.cmd redraw
        update
        puts "Percentage complete: $percentage_complete"
    }
    doug.node $camera set -cam_tilt $cur_tilt
    
    foreach pan_adjustment { 90 -90 -180 } {
        if { $stop_collection } { break }
        doug.camera $camera set -pan [expr $cur_pan + $pan_adjustment]
        doug.cmd update
        doug.cmd update
        doug.cmd redraw
        doug.cmd redraw
        doug.cmd redraw
        update
        doug.cmd update
        doug.cmd update
        doug.cmd redraw
        doug.cmd redraw
        doug.cmd redraw
        update
        doug.cmd update
        doug.cmd update
        doug.cmd redraw
        doug.cmd redraw
        doug.cmd redraw
        update
        doug.cmd update
        doug.cmd update
        doug.cmd redraw
        doug.cmd redraw
        doug.cmd redraw
        update

        doug.plugin poster $output_dir/cube_${file_suffix}_${images_taken}.png $resolution_x $resolution_y
        incr images_taken
        set percentage_complete [expr round(100.0 * (($images_taken * 1.0)/ $total_images))]
        doug.cmd redraw
        update
        puts "Percentage complete: $percentage_complete"
    }
    doug.node $camera set -cam_tilt $cur_tilt
    doug.node $camera set -cam_pan $cur_pan
    doug.node $camera set -cam_zoom $cur_zoom
    return
}
#############################################################################
## Procedure:  stop_generating_images

proc ::stop_generating_images {} {
    global widget
    global stop_collection
    
    set stop_collection 1
    return
}

#############################################################################
## Initialization Procedure:  init

proc ::init {argc argv} {}

init $argc $argv

#################################
# VTCL GENERATED GUI PROCEDURES
#

proc vTclWindow. {base} {
    if {$base == ""} {
        set base .
    }
    ###################
    # CREATING WIDGETS
    ###################
    wm focusmodel $top passive
    wm geometry $top 1x1+0+0; update
    wm maxsize $top 4905 1890
    wm minsize $top 1 1
    wm overrideredirect $top 0
    wm resizable $top 1 1
    wm withdraw $top
    wm title $top "vtcl.tcl"
    bindtags $top "$top Vtcl.tcl all"
    vTcl:FireEvent $top <<Create>>
    wm protocol $top WM_DELETE_WINDOW "vTcl:FireEvent $top <<DeleteWindow>>"

    ###################
    # SETTING GEOMETRY
    ###################

    vTcl:FireEvent $base <<Ready>>
}

proc vTclWindow.topCubeMapImageGenerator {base} {
    if {$base == ""} {
        set base .topCubeMapImageGenerator
    }
    if {[winfo exists $base]} {
        wm deiconify $base; return
    }
    set top $base
    ###################
    # CREATING WIDGETS
    ###################
    vTcl:toplevel $top -class Toplevel \
        -highlightcolor black 
    wm focusmodel $top passive
    wm geometry $top 358x149; update
    wm maxsize $top 358 149
    wm minsize $top 1 1
    wm overrideredirect $top 0
    wm resizable $top 0 0
    wm deiconify $top
    wm title $top "CubeMap Config Image Generator"
    vTcl:DefineAlias "$top" "Toplevel1" vTcl:Toplevel:WidgetProc "" 1
    bindtags $top "$top Toplevel all _TopLevel"
    vTcl:FireEvent $top <<Create>>
    wm protocol $top WM_DELETE_WINDOW "vTcl:FireEvent $top <<DeleteWindow>>"

    frame $top.fra52 \
        -borderwidth 2 -height 75 -highlightcolor black -width 125 
    vTcl:DefineAlias "$top.fra52" "Frame3" vTcl:WidgetProc "Toplevel1" 1
    set site_3_0 $top.fra52
    label $site_3_0.lab78 \
        -activebackground {#f9f9f9} -activeforeground black -foreground black \
        -highlightcolor black -text "(Make sure aspect ratio is 1 with 90 deg FOV)\nPercentage Complete:" 
    vTcl:DefineAlias "$site_3_0.lab78" "Label3" vTcl:WidgetProc "Toplevel1" 1
    label $site_3_0.lab49 \
        -text 0 -textvariable percentage_complete 
    vTcl:DefineAlias "$site_3_0.lab49" "Label_Percent" vTcl:WidgetProc "Toplevel1" 1
    grid $site_3_0.lab78 \
        -in $site_3_0 -column 0 -row 0 -columnspan 1 -rowspan 1 -pady 20 
    grid $site_3_0.lab49 \
        -in $site_3_0 -column 1 -row 0 -columnspan 1 -rowspan 1 
    frame $top.fra68 \
        -borderwidth 2 -relief groove -height 75 -highlightcolor black \
        -width 125 
    vTcl:DefineAlias "$top.fra68" "Frame1" vTcl:WidgetProc "Toplevel1" 1
    set site_3_0 $top.fra68
    label $site_3_0.lab70 \
        -activebackground {#f9f9f9} -activeforeground black -foreground black \
        -highlightcolor black -text {File Suffix} 
    vTcl:DefineAlias "$site_3_0.lab70" "Label1" vTcl:WidgetProc "Toplevel1" 1
    label $site_3_0.lab71 \
        -activebackground {#f9f9f9} -activeforeground black -foreground black \
        -highlightcolor black -text {Output Dir} 
    vTcl:DefineAlias "$site_3_0.lab71" "Label2" vTcl:WidgetProc "Toplevel1" 1
    entry $site_3_0.ent72 \
        -background white -foreground black -highlightcolor black \
        -insertbackground black -selectbackground {#c4c4c4} \
        -selectforeground black -takefocus 0 -textvariable file_suffix \
        -width 25 
    vTcl:DefineAlias "$site_3_0.ent72" "Entry_FileSuffix" vTcl:WidgetProc "Toplevel1" 1
    entry $site_3_0.ent73 \
        -background white -foreground black -highlightcolor black \
        -insertbackground black -selectbackground {#c4c4c4} \
        -selectforeground black -takefocus 0 -textvariable output_dir \
        -width 25 
    vTcl:DefineAlias "$site_3_0.ent73" "Entry_OutputDir" vTcl:WidgetProc "Toplevel1" 1
    button $site_3_0.but75 \
        -activebackground {#f9f9f9} -activeforeground black \
        -command get_output_dir -foreground black -highlightcolor black \
        -takefocus 0 -text Choose 
    vTcl:DefineAlias "$site_3_0.but75" "Button_OutputDir" vTcl:WidgetProc "Toplevel1" 1
    grid $site_3_0.lab70 \
        -in $site_3_0 -column 0 -row 0 -columnspan 1 -rowspan 1 
    grid $site_3_0.lab71 \
        -in $site_3_0 -column 0 -row 1 -columnspan 1 -rowspan 1 
    grid $site_3_0.ent72 \
        -in $site_3_0 -column 1 -row 0 -columnspan 1 -rowspan 1 
    grid $site_3_0.ent73 \
        -in $site_3_0 -column 1 -row 1 -columnspan 1 -rowspan 1 
    grid $site_3_0.but75 \
        -in $site_3_0 -column 2 -row 1 -columnspan 1 -rowspan 1 
    frame $top.fra69 \
        -borderwidth 2 -relief groove -height 75 -highlightcolor black \
        -width 125 
    vTcl:DefineAlias "$top.fra69" "Frame2" vTcl:WidgetProc "Toplevel1" 1
    set site_3_0 $top.fra69
    button $site_3_0.but76 \
        -activebackground {#f9f9f9} -activeforeground black \
        -command start_generating_image -foreground black \
        -highlightcolor black -state disabled -takefocus 0 -text Start 
    vTcl:DefineAlias "$site_3_0.but76" "Button_Start" vTcl:WidgetProc "Toplevel1" 1
    button $site_3_0.but77 \
        -activebackground {#f9f9f9} -activeforeground black \
        -command stop_generating_images -foreground black \
        -highlightcolor black -takefocus 0 -text Stop 
    vTcl:DefineAlias "$site_3_0.but77" "Button_Stop" vTcl:WidgetProc "Toplevel1" 1
    grid $site_3_0.but76 \
        -in $site_3_0 -column 0 -row 0 -columnspan 1 -rowspan 1 
    grid $site_3_0.but77 \
        -in $site_3_0 -column 1 -row 0 -columnspan 1 -rowspan 1 
    ###################
    # SETTING GEOMETRY
    ###################
    pack $top.fra52 \
        -in $top -anchor center -expand 0 -fill none -side top 
    pack $top.fra68 \
        -in $top -anchor center -expand 0 -fill none -side top 
    pack $top.fra69 \
        -in $top -anchor center -expand 0 -fill none -side top 

    vTcl:FireEvent $base <<Ready>>
}

#############################################################################
## Binding tag:  _TopLevel

bind "_TopLevel" <<Create>> {
    if {![info exists _topcount]} {set _topcount 0}; incr _topcount
}
bind "_TopLevel" <<DeleteWindow>> {
    if {[set ::%W::_modal]} {
                vTcl:Toplevel:WidgetProc %W endmodal
            } else {
                destroy %W; if {$_topcount == 0} {exit}
            }
}
bind "_TopLevel" <Destroy> {
    if {[winfo toplevel %W] == "%W"} {incr _topcount -1}
}

Window show .
Window show .topCubeMapImageGenerator

main $argc $argv
