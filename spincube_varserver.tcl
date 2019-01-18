source "$env(DOUG_HOME)/gui/interface_libraries/trick_comm_library.tcl"

proc spincube_init { } {

        global spin

        set spin(socket) \
                [set_siminfo localhost 7000 generic 0.01 \
                             spincube_connect_cb spincube_receive_data_cb \
                             [list qbert.newbiecube.pyr\[0\] \
                                   qbert.newbiecube.pyr\[1\] \
                                   qbert.newbiecube.pyr\[2\]]]

        if { [catch { open_connection $spin(socket) } results] != 0 } {
                puts "ERROR: spincube_trick.tcl: Could't connect to sim."
                puts "       ${results}"
         }
}

proc spincube_connect_cb { } {
        global spin
        request_data $spin(socket)
}

proc spincube_receive_data_cb { trickdata } {

        set ldata [split $trickdata \t]

        set pitch [lindex $ldata 0]
        set yaw   [lindex $ldata 1]
        set roll  [lindex $ldata 2]

        # Convert to degrees
        set r2d [expr 180.0/3.14159265]
        set pitch [expr $pitch*$r2d]
        set yaw   [expr $yaw*$r2d]
        set roll  [expr $roll*$r2d]

        doug.node CUBE set -pitch $pitch -roll $roll -yaw $yaw
}

proc spincube { } {

        spincube_init
}

spincube
