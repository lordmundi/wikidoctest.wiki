#! /usr/bin/tclsh

global auto_path
set auto_path [linsert $auto_path 0 $env(HOME)/bin]

package require bgexec


proc run_doug { } {

        global env
        global bgexec_count 

        set wd [pwd]

        cd $env(DOUG_HOME)

        bgExec "run_graphics -tcldebug" bgexecCB bgexec_count
        while { $bgexec_count } {
                after 500
                update
        }

        cd $wd
}

proc print_report { } {

        global rg

        puts "Files"
        set msg [format "%20s             %s" Type Path]
        puts $msg
        set msg [format "%20s             %s" "-----" "-----"]
        puts $msg
        foreach file $rg(lfiles) {
                set lfile [split $file]
                set type [lindex $lfile 0]
                set path [lindex $lfile 1]
                set msg [format "%20s            %s" $type $path]
                puts $msg
        }
        puts "\n\n"

        puts "Plugins" 
        foreach plugin $rg(lplugins) {
                set msg [format "        %s" $plugin]
                puts $msg
        }
        puts "\n\n"

        puts "Maps"
        set msg [format "%20s %10s %10s" Name N-blocks N-tiles]
        puts $msg
        set msg [format "%20s %10s %10s" "-----" "-----" "-----"]
        puts $msg
        foreach map $rg(lmaps) {
                set lmap [split $map]
                set name    [lindex $lmap 0]
                set nblocks [lindex $lmap 1]
                set ntiles  [lindex $lmap 2]
                set msg [format "%20s %10s %10s" $name $nblocks $ntiles]
                puts $msg
        }
        puts "\n\n"

        puts "Stats" 
        set msg [format "%30s %12s" Description Value]
        puts $msg
        set msg [format "%30s %12s" "-----" "-----"]
        puts $msg
        foreach stat $rg(lstat) {
                set lcolon [split $stat :]
                set desc [lindex $lcolon 0]
                set val  [lindex $lcolon 1]
                set msg [format "%30s %12s" $desc $val]
                puts $msg
        }

}

proc bgexecCB { msg } {

        global rg

        set is_filter 0
        foreach rgx $rg(filter) {
                if { [regexp $rgx $msg] } {
                        set is_filter 1
                }
        }

        if { [regexp {^Warning:} $msg] || 
             [regexp {^WARNING   1} $msg] } {
                foreach rgx $rg(warning_filter) {
                        if { [regexp $rgx $msg] } {
                                set is_filter 1
                        }
                }
                if { $msg == "WARNING   1: " } {
                        # empty warning
                        set is_filter 1
                }
        }

        if { $is_filter && ! $rg(-nofilter) } {
                # Message filtered, do nothing
                return
        }

        # Format msg

        #-----------------
        # Dcomm
        if { [regexp {dcomm:} $msg] } {
                set rg(is_dcomm) 1
        }

        if { [regexp {dcomm: Init} $msg] } {
                # end of dcomm
                set msg ""
                set rg(is_dcomm) 0
        }

        if { $rg(is_dcomm) } {
                set msg ""
        }

        #-----------------
        # Stats
        if { [regexp {Number nodes in scene} $msg ] } {
                set lnodes [split $msg]
                set idx [expr [llength $lnodes] - 1]
                set nnodes [lindex $lnodes $idx]

                lappend rg(lstat) "Number of scene nodes: $nnodes"
                set msg ""
        }
       
        if { [regexp {DOUG_screen_width} $msg ] } {
                scan $msg "%s = %s" dog width
                lappend rg(lstat) "Screen width: $width"
                set msg ""
        }

        if { [regexp {DOUG_screen_height} $msg ] } {
                scan $msg "%s = %s" dog width
                lappend rg(lstat) "Screen height: $width"
                set msg ""
        }

        if { [regexp {Largest geom has} $msg ] } {
                scan $msg "Largest geom has %s" geom 
                lappend rg(lstat) "Largest geom: $geom"
                set msg ""
        }

        if { [regexp {unique verticies in scene} $msg ] } {
                scan $msg "%s unique verticies in scene" nverts 
                lappend rg(lstat) "Unique verts: $nverts"
                set msg ""
        }

        if { [regexp {unique normals in scene} $msg ] } {
                scan $msg "%s unique normals in scene" nnormals 
                lappend rg(lstat) "Unique normals: $nnormals"
                set msg ""
        }

        if { [regexp {unique uvs in scene} $msg ] } {
                scan $msg "%s unique uvs in scene" nuvs 
                lappend rg(lstat) "Unique uvs: $nuvs"
                set msg ""
        }
        if { [regexp {Number of nodes with models} $msg ] } {
                scan $msg "Number of nodes with models %s %s" dog ss
                lappend rg(lstat) "Nodes with models: $ss"
                set msg ""
        }

        if { [regexp {Number of models loaded} $msg ] } {
                scan $msg "Number of models loaded %s %s" dog ss
                lappend rg(lstat) "Models loaded: $ss"
                set msg ""
        }

        if { [regexp {Number of triangles in scene} $msg ] } {
                scan $msg "Number of triangles in scene %s %s" dog ss
                lappend rg(lstat) "Triangles in scene: $ss"
                set msg ""
        }

        if { [regexp {Average triangles per strip} $msg ] } {
                scan $msg "Average triangles per strip %s %s" dog ss
                lappend rg(lstat) "Avg triangles/strip: $ss"
                set msg ""
        }

        if { [regexp {Average geoms per model} $msg ] } {
                scan $msg "Average geoms per model %s %s" dog ss
                lappend rg(lstat) "Avg geoms/model: $ss"
                set msg ""
        }

        if { [regexp {Loaded models in} $msg ] } {

                scan $msg "Loaded models in %s seconds" time
                lappend rg(lstat) "Load time: $time"
                set msg ""

                # Print stats when all is loaded
                print_report
        }



        #-----------------
        # Other 
        if { [regexp {^Mapfile} $msg] } {
                set lmap [split $msg]
                set fname [file tail [lindex $lmap 1]]
                set nblocks [lindex $lmap 3]
                set ntiles  [lindex $lmap 6]
                lappend rg(lmaps) "$fname $nblocks $ntiles"
                set msg ""
        }

        if { [regexp {^Initialized} $msg] } {
                set lpkg [split $msg]
                set pkg [lindex $lpkg 3]
                set pkg [string trim $pkg \']
                lappend rg(lfiles) "package $pkg"
                set msg ""
        }

        if { [regexp {^cachdir = } $msg] ||
             [regexp {^plugindir = } $msg] } {
                set ldir [split $msg]
                set type [lindex $ldir 0]
                set dir  [lindex $ldir 2]
                set dir  [string trim $dir \']
                lappend rg(lfiles) "$type $dir"
                set msg ""
        }

        if { [regexp {^LOADING base-cache } $msg] || 
             [regexp {^LOADING cache } $msg] } { 
                set lcch [split $msg]
                set type  [lindex $lcch 1]
                set cch   [lindex $lcch 3]
                set cch   [string trim $cch \:]
                set cch   [string trim $cch \']
                lappend rg(lfiles) "$type $cch"
                set msg ""
        }

        if { [regexp {^DSP_STATE } $msg] } { 
                set lsta [split $msg]
                set state [lindex $lsta 5]
                set state [string trim $state \']
                lappend rg(lfiles) "basestate $state"
                set msg ""
        }

        if { [regexp { DSP_InitializePlugin } $msg] || 
             [regexp { DSP_InitializeStartup } $msg] } {
                set lplg [split $msg]
                set plg  [lindex $lplg 2]
                set plg  [string trim $plg \']
                lappend rg(lplugins) $plg
                set msg ""
        }

        if { [regexp { DSP_ExitPlugin } $msg] } { 
                set lplg [split $msg]
                set plg  [lindex $lplg 2]
                set plg  [string trim $plg \']
                set msg "ExitPlugin=$plg"
        }
        

        if { $msg != "" } {
                puts $msg
        }
        
}

proc init { } {
        global rg

        set rg(filter) [list  \
                {Got to here}  \
                {^SUN-NODE} \
                { REPORTED STATUS } \
                {APPLICATION TERMINATION IN PROGRESS} \
                { LOGGED WARNINGS } \
                {NUMBER OF NODES IN SCENE} \
                {^Reload_Tree} \
                {^This would requre at least} \
                {^Running mapservice multi-threaded} \
                {^DSP_InitializePlugin:} \
                {^Including TCL library}  \
                {^initialize_cev_overlays}  \
                {^Calling InitServer} \
                {^PadCam is tracking} \
                {^dsp_planet2 :} \
                {^Attaching}  \
                {^STATUS}     \
                {^DONE}       \
                {^Defining}   \
                {^Opening}    \
                {^   with}    \
                {^Loading}    \
                {^Successful} \
                {^GL_}        \
                {^MC}         \
                {^TCP}        \
                {^UDS}        \
                {^fixed}      \
                {^SUPPORTS}   \
                {^gl} \
                {^PIXEL}       \
                {^            Red} \
                {^            Green} \
                {^            Blue} \
                {^            Alpha} \
                {^            Stencil} \
                {^            Depth} \
                {^            Samples} \
                {^Loaded mapservice library} \
                {^DSF_glMultiDrawArraysARB}]

        set rg(warning_filter) [list \
             {Loading reconfig file from} \
             {DSP_InitializePlugin:  Running as server} \
             {Calling InitServer} \
             {Got to here} \
             {UDS node is} \
             {TCP port is} \
             {MC group is} \
             {MC port is} \
             {MC tag is} \
             {fixed frame is} \
             {for reading only!} \
             {Server drop out of}]

        set rg(is_dcomm) 0
        set rg(lstat) {}
        set rg(lplugins) {}
        set rg(lmaps) {}
        set rg(lfiles) {}

        set rg(-nofilter) 0

}

proc main { } {

        global rg

        init
        run_doug
}

main
