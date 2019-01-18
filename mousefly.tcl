
#
# Mousefly
#
# DOUG plugin to fly jimbo cam with mouse (BETA)
#
#

#puts "\n\n\nmousefly.tcl: Top of file ...\n"
set mousefly_dougwin [doug.display get -main_window];
set mousefly_oglwin  [doug.display get -ogl_window];
set previous_mouse_x 0
set previous_mouse_y 0
set fg_counter_ 0
set mousefly_keybind_tag "mf_keybind"
set mousefly_mousebind_tag "mf_mousebind"
set mousefly_rot_scale 0.25
set mousefly_enabled 0
set mousefly_trans_rate 0.5
set mousefly_prev_clock 0
set MF_MoveRight_ON 0 
set MF_MoveLeft_ON  0
set MF_MoveDown_ON  0
set MF_MoveUp_ON  0
set MF_MoveOut_ON  0
set MF_MoveIn_ON 0
set key_mscale 1.0
set key_mult 1.0

# Binding to use for mouse motion
set mousefly_motion        "B1-Motion"
set mousefly_click         "ButtonPress-1"
set mousefly_scale_up      "4"
set mousefly_scale_down    "5"
set mousefly_temp_scale_up "KeyPress-space"
set mousefly_temp_scale_down "KeyRelease-space"

# Binding to enable and disable mouseflynctions
set mousefly_release    "KeyRelease-Scroll_Lock"
bind $mousefly_dougwin <$mousefly_release>    { toggle_mousefly_enabled %x %y }

# Use "-1" to invert
set mousefly_y_scale  -1
set mousefly_x_scale  -1


proc disable_mousefly_bindings { } {
       global mousefly_dougwin
       global mousefly_oglwin
       global mousefly_keybind_tag
       global mousefly_mousebind_tag

puts "Before: [bindtags $mousefly_dougwin] ----- [bindtags $mousefly_oglwin]\n"
       # Find our bind tags
       set k_idx [lsearch -exact [bindtags $mousefly_dougwin] $mousefly_keybind_tag]
       set m_idx [lsearch -exact [bindtags $mousefly_oglwin] $mousefly_mousebind_tag] 

       # Remove our bind tags from the tag list
       bindtags $mousefly_dougwin [lreplace [bindtags $mousefly_dougwin] $k_idx $k_idx]
       bindtags $mousefly_oglwin  [lreplace [bindtags $mousefly_oglwin ] $m_idx $m_idx]
puts "After: [bindtags $mousefly_dougwin] ----- [bindtags $mousefly_oglwin]\n"
}

proc enable_mousefly_bindings { } {

       global mousefly_dougwin
       global mousefly_oglwin
       global mousefly_keybind_tag
       global mousefly_mousebind_tag
       global mousefly_motion
       global mousefly_click
       global mousefly_scale_up
       global mousefly_scale_down
       global mousefly_temp_scale_up
       global mousefly_temp_scale_down

       # Define new key bindings
       bind $mousefly_keybind_tag <KeyPress-w> "set MF_MoveIn_ON 1; break;"
       bind $mousefly_keybind_tag <KeyPress-W> "set MF_MoveIn_ON 1; break;"
       bind $mousefly_keybind_tag <KeyPress-s> "set MF_MoveOut_ON 1; break;"
       bind $mousefly_keybind_tag <KeyPress-S> "set MF_MoveOut_ON 1; break;"
       bind $mousefly_keybind_tag <KeyPress-q> "set MF_MoveUp_ON 1; break;"
       bind $mousefly_keybind_tag <KeyPress-Q> "set MF_MoveUp_ON 1; break;"
       bind $mousefly_keybind_tag <KeyPress-e> "set MF_MoveDown_ON 1; break;"
       bind $mousefly_keybind_tag <KeyPress-E> "set MF_MoveDown_ON 1; break;"
       bind $mousefly_keybind_tag <KeyPress-a> "set MF_MoveLeft_ON 1; break;"
       bind $mousefly_keybind_tag <KeyPress-A> "set MF_MoveLeft_ON 1; break;"
       bind $mousefly_keybind_tag <KeyPress-d> "set MF_MoveRight_ON 1; break;"
       bind $mousefly_keybind_tag <KeyPress-D> "set MF_MoveRight_ON 1; break;"

       bind $mousefly_keybind_tag <KeyRelease-w> "set MF_MoveIn_ON 0; break;"
       bind $mousefly_keybind_tag <KeyRelease-W> "set MF_MoveIn_ON 0; break;"
       bind $mousefly_keybind_tag <KeyRelease-s> "set MF_MoveOut_ON 0; break;"
       bind $mousefly_keybind_tag <KeyRelease-S> "set MF_MoveOut_ON 0; break;"
       bind $mousefly_keybind_tag <KeyRelease-q> "set MF_MoveUp_ON 0; break;"
       bind $mousefly_keybind_tag <KeyRelease-Q> "set MF_MoveUp_ON 0; break;"
       bind $mousefly_keybind_tag <KeyRelease-e> "set MF_MoveDown_ON 0; break;"
       bind $mousefly_keybind_tag <KeyRelease-E> "set MF_MoveDown_ON 0; break;"
       bind $mousefly_keybind_tag <KeyRelease-a> "set MF_MoveLeft_ON 0; break;"
       bind $mousefly_keybind_tag <KeyRelease-A> "set MF_MoveLeft_ON 0; break;"
       bind $mousefly_keybind_tag <KeyRelease-d> "set MF_MoveRight_ON 0; break;"
       bind $mousefly_keybind_tag <KeyRelease-D> "set MF_MoveRight_ON 0; break;"

       bind $mousefly_keybind_tag <$mousefly_temp_scale_up> { mf_temp_adjust_scale 1; break; }
       bind $mousefly_keybind_tag <$mousefly_temp_scale_down> { mf_temp_adjust_scale 0; break; }

       # Mouse bindings
       bind $mousefly_mousebind_tag <$mousefly_motion>     { mf_button_drag  1  %x %y; break; }
       bind $mousefly_mousebind_tag <$mousefly_click>      { mf_reset_mouse_pos %x %y; break; }
       bind $mousefly_mousebind_tag <$mousefly_scale_up>   { mf_adjust_scale %D 1; break; }
       bind $mousefly_mousebind_tag <$mousefly_scale_down> { mf_adjust_scale %D 0; break; }

       #puts "mousefly.tcl(): After bindings... \n"

       # Now, assign our new bind tags to the windows
       # For some reason, the mouse bindings need to go to the ogl window and not the main window
       bindtags $mousefly_dougwin [linsert [bindtags $mousefly_dougwin] 0 $mousefly_keybind_tag]
       bindtags $mousefly_oglwin [linsert [bindtags $mousefly_oglwin] 0 $mousefly_mousebind_tag]
}

proc mf_adjust_scale { d up } {
      global key_mscale
      global key_mult

      if { $up } {
          set key_mscale [expr $key_mscale * 1.2]
      } else {
          set key_mscale [expr $key_mscale / 1.2]
      }

      SetMoveScale [expr $key_mscale * $key_mult]
}


# Temporary adjustment of scale
proc mf_temp_adjust_scale { up } {
      global key_mscale
      global key_mult

      if { $up } {
         set key_mult 4
         SetMoveScale [expr $key_mscale * 4.0];
         SetRotScale 1.5
         SetZoomScale 4
      } else {
         set key_mult 1
         SetMoveScale $key_mscale
         SetRotScale 1
         SetZoomScale 1
      }
}

proc mousefly_all_off { } {
      global MF_MoveRight_ON MF_MoveLeft_ON MF_MoveDown_ON MF_MoveUp_ON MF_MoveOut_ON MF_MoveIn_ON

      set MF_MoveIn_ON 0
      set MF_MoveIn_ON 0
      set MF_MoveOut_ON 0
      set MF_MoveOut_ON 0
      set MF_MoveUp_ON 0
      set MF_MoveUp_ON 0
      set MF_MoveDown_ON 0
      set MF_MoveDown_ON 0
      set MF_MoveLeft_ON 0
      set MF_MoveLeft_ON 0
      set MF_MoveRight_ON 0
      set MF_MoveRight_ON 0
}

proc mousefly_integrate_position { } {
      global mousefly_prev_clock mousefly_trans_rate
      global MF_MoveRight_ON MF_MoveLeft_ON MF_MoveDown_ON MF_MoveUp_ON MF_MoveOut_ON MF_MoveIn_ON
      global curcam

      set RTD     57.295779
      set DTR     [expr 1 / $RTD]

      set current_clock [clock clicks -milliseconds]
      set dt [expr $current_clock - $mousefly_prev_clock]
      set mousefly_prev_clock $current_clock

      # Get global scale from doug if it exists
      set global_trans_scale [GetMoveScale]

      # Get current camera name
      getcam;
      set node $curcam

      set pos_x [doug.node $node get -x]
      set pos_y [doug.node $node get -y]
      set pos_z [doug.node $node get -z]

      # Calculate the commanded rate (body frame) */
      set trans_rate_x [expr ($MF_MoveOut_ON - $MF_MoveIn_ON)     * $mousefly_trans_rate * $global_trans_scale];
      set trans_rate_y [expr ($MF_MoveRight_ON - $MF_MoveLeft_ON) * $mousefly_trans_rate * $global_trans_scale];
      set trans_rate_z [expr ($MF_MoveUp_ON - $MF_MoveDown_ON)    * $mousefly_trans_rate * $global_trans_scale];

      # Get the current rotation matrix for the node
      set current_pitch [expr [doug.node ${node} get -pitch] * $DTR]
      set current_yaw   [expr [doug.node ${node} get -yaw]   * $DTR]
      set current_roll  [expr [doug.node ${node} get -roll]  * $DTR]
      set s1 [expr sin( $current_pitch ) ]
      set c1 [expr cos( $current_pitch ) ]
      set s2 [expr sin( $current_yaw   ) ]
      set c2 [expr cos( $current_yaw   ) ]
      set s3 [expr sin( $current_roll  ) ]
      set c3 [expr cos( $current_roll  ) ]
      # This currently assumes a seq of PYR
      set mat(0,0) [expr  $c1*$c2 ]
      set mat(1,0) [expr -$c1*$s2*$c3 + $s1*$s3 ]
      set mat(2,0) [expr  $c1*$s2*$s3 + $s1*$c3 ]
      set mat(0,1) [expr  $s2 ]
      set mat(1,1) [expr  $c2*$c3 ]
      set mat(2,1) [expr -$c2*$s3 ]
      set mat(0,2) [expr -$s1*$c2 ]
      set mat(1,2) [expr  $s1*$s2*$c3 + $c1*$s3 ]
      set mat(2,2) [expr -$s1*$s2*$s3 + $c1*$c3 ]

      # Determine the commanded rate in the inertial/parent frame
      set inertial_trans_rate_x [expr $mat(0,0) * $trans_rate_x + $mat(1,0) * $trans_rate_y + $mat(2,0) * $trans_rate_z];
      set inertial_trans_rate_y [expr $mat(0,1) * $trans_rate_x + $mat(1,1) * $trans_rate_y + $mat(2,1) * $trans_rate_z];
      set inertial_trans_rate_z [expr $mat(0,2) * $trans_rate_x + $mat(1,2) * $trans_rate_y + $mat(2,2) * $trans_rate_z];

      # Integrate tp get the new position
      set new_pos_x [expr $pos_x + ( $inertial_trans_rate_x * $dt )];
      set new_pos_y [expr $pos_y + ( $inertial_trans_rate_y * $dt )];
      set new_pos_z [expr $pos_z + ( $inertial_trans_rate_z * $dt )];

      doug.node $node set -x $new_pos_x -y $new_pos_y -z $new_pos_z
}

proc toggle_mousefly_enabled { x y } {
    global mousefly_enabled

    if { $mousefly_enabled } {
        disable_mousefly_bindings
        doug.callback delete MOUSEFLY_CB
        mousefly_all_off
        puts "Mousefly disabled ..."
        set mousefly_enabled 0
    } else {
        enable_mousefly_bindings
        doug.callback add update -tags MOUSEFLY_CB { mousefly_integrate_position }
        puts "Mousefly enabled ..."
        set mousefly_enabled 1
    }
}

# Calculate delta mouse movement and adjust corresponding axis
proc mf_button_drag { button_num x y } {

# Pseduo-code
# Get current camera name
#   Get current pitch and yaw of node
#   Calculate delta_x and delta_y and scale with scale variable
#   Make rotation matrix from current euler angles
#   Make rotation matrix with delta angles
#   Calculate new rotation matrix
#   Orthonormalize the matrix
#   Generate new euler angles from matrix
#   Update camera relative pitch and relative yaw
#   Save off mouse location as previous x and y

    global previous_mouse_x previous_mouse_y
    global mousefly_rot_scale mousefly_y_scale mousefly_x_scale
    global curcam
    global fg_counter_
    incr fg_counter_

    set RTD     57.295779
    set DTR     [expr 1 / $RTD]
    set M_PI_2  1.5707963267948966

    # Get current camera name
    getcam;
    set node $curcam;

# If camera doesn't have a pan/tilt nodes defined and is not a vehicle camera
# Need to add later...
# if ( pan_node != "" or tilt_node != "" or veh_cam != "" )
# puts "Ignoring drag motion... \n"
# return

#   Get current PYR of node
    set current_pitch [expr [doug.node ${node} get -pitch] * $DTR]
    set current_yaw   [expr [doug.node ${node} get -yaw]   * $DTR]
    set current_roll  [expr [doug.node ${node} get -roll]  * $DTR]

#   Calculate delta_x and delta_y and scale with scale variable
    set delta_x [expr $x - $previous_mouse_x]
    set delta_y [expr $y - $previous_mouse_y]
    set delta_x_scaled [expr $delta_x * $mousefly_rot_scale * $mousefly_x_scale]
    set delta_y_scaled [expr $delta_y * $mousefly_rot_scale * $mousefly_y_scale]


#   Make rotation matrix from current euler angles

    # Compute sines and cosines of yaw, pitch, and roll
    set s1 [expr sin( $current_pitch ) ]
    set c1 [expr cos( $current_pitch ) ]
    set s2 [expr sin( $current_yaw   ) ]
    set c2 [expr cos( $current_yaw   ) ]
    set s3 [expr sin( $current_roll  ) ]
    set c3 [expr cos( $current_roll  ) ]

    # Compute values for matrix "mat2"
    # This currently assumes a seq of PYR
    set mat2(0,0) [expr  $c1*$c2 ]
    set mat2(1,0) [expr -$c1*$s2*$c3 + $s1*$s3 ]
    set mat2(2,0) [expr  $c1*$s2*$s3 + $s1*$c3 ]
    set mat2(0,1) [expr  $s2 ]
    set mat2(1,1) [expr  $c2*$c3 ]
    set mat2(2,1) [expr -$c2*$s3 ]
    set mat2(0,2) [expr -$s1*$c2 ]
    set mat2(1,2) [expr  $s1*$s2*$c3 + $c1*$s3 ]
    set mat2(2,2) [expr -$s1*$s2*$s3 + $c1*$c3 ]


#   Make rotation matrix with delta angles

    # Compute sines and cosines of yaw, pitch, and roll
    set s1 [expr sin( $delta_y_scaled * $DTR) ]
    set c1 [expr cos( $delta_y_scaled * $DTR) ]
    set s2 [expr sin( $delta_x_scaled * $DTR) ]
    set c2 [expr cos( $delta_x_scaled * $DTR) ]
    set s3 [expr sin( 0.0 ) ]
    set c3 [expr cos( 0.0 ) ]

    # Compute values for matrix "mat1"
    set mat1(0,0) [expr  $c1*$c2 ]
    set mat1(1,0) [expr -$c1*$s2*$c3 + $s1*$s3 ]
    set mat1(2,0) [expr  $c1*$s2*$s3 + $s1*$c3 ]
    set mat1(0,1) [expr  $s2 ]
    set mat1(1,1) [expr  $c2*$c3 ]
    set mat1(2,1) [expr -$c2*$s3 ]
    set mat1(0,2) [expr -$s1*$c2 ]
    set mat1(1,2) [expr  $s1*$s2*$c3 + $c1*$s3 ]
    set mat1(2,2) [expr -$s1*$s2*$s3 + $c1*$c3 ]


#   Calculate new rotation matrix

    # Multiple two matrices to get new rotation
    set new_mat(0,0) [expr $mat1(0,0) * $mat2(0,0) + $mat1(0,1) * $mat2(1,0) + $mat1(0,2) * $mat2(2,0)]
    set new_mat(0,1) [expr $mat1(0,0) * $mat2(0,1) + $mat1(0,1) * $mat2(1,1) + $mat1(0,2) * $mat2(2,1)]
    set new_mat(0,2) [expr $mat1(0,0) * $mat2(0,2) + $mat1(0,1) * $mat2(1,2) + $mat1(0,2) * $mat2(2,2)]
    set new_mat(1,0) [expr $mat1(1,0) * $mat2(0,0) + $mat1(1,1) * $mat2(1,0) + $mat1(1,2) * $mat2(2,0)]
    set new_mat(1,1) [expr $mat1(1,0) * $mat2(0,1) + $mat1(1,1) * $mat2(1,1) + $mat1(1,2) * $mat2(2,1)]
    set new_mat(1,2) [expr $mat1(1,0) * $mat2(0,2) + $mat1(1,1) * $mat2(1,2) + $mat1(1,2) * $mat2(2,2)]
    set new_mat(2,0) [expr $mat1(2,0) * $mat2(0,0) + $mat1(2,1) * $mat2(1,0) + $mat1(2,2) * $mat2(2,0)]
    set new_mat(2,1) [expr $mat1(2,0) * $mat2(0,1) + $mat1(2,1) * $mat2(1,1) + $mat1(2,2) * $mat2(2,1)]
    set new_mat(2,2) [expr $mat1(2,0) * $mat2(0,2) + $mat1(2,1) * $mat2(1,2) + $mat1(2,2) * $mat2(2,2)]


#   Orthonormalize the matrix
# Need to write this later

#   Generate new euler angles from matrix
    set new_yaw [expr asin($new_mat(0,1))]
    # Yaw = 90 singularity check
    if { [expr abs($new_yaw - $M_PI_2)] < 1.0e-6 } {
            set new_pitch [expr atan2($new_mat(2,0), $new_mat(2,2))]
            set new_yaw $M_PI_2
            set new_roll 0.0
    # Yaw = -90 singularity check
    } elseif { [expr abs($new_yaw + $M_PI_2)] < 1.0e-6 } {
            set new_pitch [expr atan2($new_mat(2,0), $new_mat(2,2))]
            set new_yaw -$M_PI_2
            set new_roll 0.0
    } else {
            set new_pitch [expr atan2(-$new_mat(0,2), $new_mat(0,0))]
            set new_roll [expr atan2(-$new_mat(2,1), $new_mat(1,1))]
    }


#   Update camera relative pitch and relative yaw
    doug.node ${node} set -pitch [expr $new_pitch * $RTD]
    doug.node ${node} set -yaw   [expr $new_yaw   * $RTD]
    doug.node ${node} set -roll  [expr $new_roll  * $RTD]

    #puts "$fg_counter_ :: Button - $button_num \tdelta - $delta_x_scaled\t$delta_y_scaled"

#   Save off mouse location as previous x and y
    set previous_mouse_x $x
    set previous_mouse_y $y
}

# Reset previous mouse position to current value
proc mf_reset_mouse_pos { x y } {
    global previous_mouse_x previous_mouse_y

    set previous_mouse_x $x
    set previous_mouse_y $y
    #puts "mousefly.tcl( mf_reset_mouse_pos ): Resetting mouse position..."
}

#puts "mousefly.tcl(): Bottom of file ... \n"
