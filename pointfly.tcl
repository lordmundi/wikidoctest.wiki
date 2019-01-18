
#
# Pointfly
#
# DOUG plugin to fly jimbo cam with mouse (BETA)
#
#

#puts "\n\n\npointfly.tcl: Top of file ...\n"
set pointfly_dougwin [doug.display get -main_window];
set pointfly_oglwin  [doug.display get -ogl_window];
set previous_mouse_x 0
set previous_mouse_y 0
set fg_counter_ 0
set pointfly_keybind_tag "pf_keybind"
set pointfly_mousebind_tag "pf_mousebind"
set pointfly_rot_scale 0.25
set pointfly_enabled 0
set pointfly_trans_rate 0.5
set pointfly_prev_clock 0
set PF_MoveRight_ON 0 
set PF_MoveLeft_ON  0
set PF_MoveOut_ON  0
set PF_MoveIn_ON 0
set key_mscale 1.0
set key_mult 1.0

# Binding to use for mouse motion
set pointfly_motion        "B1-Motion"
set pointfly_click         "ButtonPress-1"
set pointfly_scale_up      "4"
set pointfly_scale_down    "5"
set pointfly_temp_scale_up "KeyPress-space"
set pointfly_temp_scale_down "KeyRelease-space"

# Binding to enable and disable pointflynctions
set pointfly_release    "KeyRelease-Home"
bind $pointfly_dougwin <$pointfly_release>    { toggle_pointfly_enabled %x %y }

# Use "-1" to invert
set pointfly_y_scale  -1
set pointfly_x_scale  -1


proc disable_pointfly_bindings { } {
       global pointfly_dougwin
       global pointfly_oglwin
       global pointfly_keybind_tag
       global pointfly_mousebind_tag

puts "Before: [bindtags $pointfly_dougwin] ----- [bindtags $pointfly_oglwin]\n"
       # Find our bind tags
       set k_idx [lsearch -exact [bindtags $pointfly_dougwin] $pointfly_keybind_tag]
       set m_idx [lsearch -exact [bindtags $pointfly_oglwin] $pointfly_mousebind_tag] 

       # Remove our bind tags from the tag list
       bindtags $pointfly_dougwin [lreplace [bindtags $pointfly_dougwin] $k_idx $k_idx]
       bindtags $pointfly_oglwin  [lreplace [bindtags $pointfly_oglwin ] $m_idx $m_idx]
puts "After: [bindtags $pointfly_dougwin] ----- [bindtags $pointfly_oglwin]\n"
}

proc enable_pointfly_bindings { } {

       global pointfly_dougwin
       global pointfly_oglwin
       global pointfly_keybind_tag
       global pointfly_mousebind_tag
       global pointfly_motion
       global pointfly_click
       global pointfly_scale_up
       global pointfly_scale_down
       global pointfly_temp_scale_up
       global pointfly_temp_scale_down

       # Define new key bindings
       bind $pointfly_keybind_tag <KeyPress-w> "set PF_MoveIn_ON 1; break;"
       bind $pointfly_keybind_tag <KeyPress-W> "set PF_MoveIn_ON 1; break;"
       bind $pointfly_keybind_tag <KeyPress-s> "set PF_MoveOut_ON 1; break;"
       bind $pointfly_keybind_tag <KeyPress-S> "set PF_MoveOut_ON 1; break;"
       bind $pointfly_keybind_tag <KeyPress-a> "set PF_MoveLeft_ON 1; break;"
       bind $pointfly_keybind_tag <KeyPress-A> "set PF_MoveLeft_ON 1; break;"
       bind $pointfly_keybind_tag <KeyPress-d> "set PF_MoveRight_ON 1; break;"
       bind $pointfly_keybind_tag <KeyPress-D> "set PF_MoveRight_ON 1; break;"

       bind $pointfly_keybind_tag <KeyRelease-w> "set PF_MoveIn_ON 0; break;"
       bind $pointfly_keybind_tag <KeyRelease-W> "set PF_MoveIn_ON 0; break;"
       bind $pointfly_keybind_tag <KeyRelease-s> "set PF_MoveOut_ON 0; break;"
       bind $pointfly_keybind_tag <KeyRelease-S> "set PF_MoveOut_ON 0; break;"
       bind $pointfly_keybind_tag <KeyRelease-a> "set PF_MoveLeft_ON 0; break;"
       bind $pointfly_keybind_tag <KeyRelease-A> "set PF_MoveLeft_ON 0; break;"
       bind $pointfly_keybind_tag <KeyRelease-d> "set PF_MoveRight_ON 0; break;"
       bind $pointfly_keybind_tag <KeyRelease-D> "set PF_MoveRight_ON 0; break;"

       bind $pointfly_keybind_tag <$pointfly_temp_scale_up> { pf_temp_adjust_scale 1; break; }
       bind $pointfly_keybind_tag <$pointfly_temp_scale_down> { pf_temp_adjust_scale 0; break; }

       # Mouse bindings
       bind $pointfly_mousebind_tag <$pointfly_motion>     { pf_button_drag  1  %x %y; break; }
       bind $pointfly_mousebind_tag <$pointfly_click>      { pf_reset_mouse_pos %x %y; break; }
       bind $pointfly_mousebind_tag <$pointfly_scale_up>   { pf_adjust_scale %D 1; break; }
       bind $pointfly_mousebind_tag <$pointfly_scale_down> { pf_adjust_scale %D 0; break; }

       #puts "pointfly.tcl(): After bindings... \n"

       # Now, assign our new bind tags to the windows
       # For some reason, the mouse bindings need to go to the ogl window and not the main window
       bindtags $pointfly_dougwin [linsert [bindtags $pointfly_dougwin] 0 $pointfly_keybind_tag]
       bindtags $pointfly_oglwin [linsert [bindtags $pointfly_oglwin] 0 $pointfly_mousebind_tag]
}

proc pf_adjust_scale { d up } {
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
proc pf_temp_adjust_scale { up } {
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

proc pointfly_all_off { } {
      global PF_MoveRight_ON PF_MoveLeft_ON PF_MoveOut_ON PF_MoveIn_ON

      set PF_MoveIn_ON 0
      set PF_MoveIn_ON 0
      set PF_MoveOut_ON 0
      set PF_MoveOut_ON 0
      set PF_MoveLeft_ON 0
      set PF_MoveLeft_ON 0
      set PF_MoveRight_ON 0
      set PF_MoveRight_ON 0
}

proc pointfly_integrate_position { } {
      global pointfly_prev_clock pointfly_trans_rate
      global PF_MoveRight_ON PF_MoveLeft_ON PF_MoveOut_ON PF_MoveIn_ON
      global curcam

      set RTD     57.295779
      set DTR     [expr 1 / $RTD]
      set M_PI_2  1.5707963267948966

      set current_clock [clock clicks -milliseconds]
      set dt [expr $current_clock - $pointfly_prev_clock]
      set pointfly_prev_clock $current_clock

      # Get global scale from doug if it exists
      set global_trans_scale [GetMoveScale]

      # Get current camera name
      getcam;
      set node $curcam

      set pos_x [doug.node $node get -x]
      set pos_y [doug.node $node get -y]
      set pos_z [doug.node $node get -z]

      # Calculate the commanded rate (body frame) */
      set trans_rate_x [expr ($PF_MoveOut_ON - $PF_MoveIn_ON)     * $pointfly_trans_rate * $global_trans_scale];
      set trans_rate_y 0;
      set trans_rate_z 0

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
      
          # Compute sines and cosines of yaw, pitch, and roll
      set delta_roll [expr ($PF_MoveLeft_ON - $PF_MoveRight_ON)     * $pointfly_trans_rate * $global_trans_scale];  
	  
      set s1 [expr sin( 0.0 ) ]
      set c1 [expr cos( 0.0 ) ]
      set s2 [expr sin( 0.0 ) ]
      set c2 [expr cos( 0.0 ) ]
      set s3 [expr sin( $delta_roll * $DTR) ]
      set c3 [expr cos( $delta_roll * $DTR) ]
      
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
      set new_mat(0,0) [expr $mat1(0,0) * $mat(0,0) + $mat1(0,1) * $mat(1,0) + $mat1(0,2) * $mat(2,0)]
      set new_mat(0,1) [expr $mat1(0,0) * $mat(0,1) + $mat1(0,1) * $mat(1,1) + $mat1(0,2) * $mat(2,1)]
      set new_mat(0,2) [expr $mat1(0,0) * $mat(0,2) + $mat1(0,1) * $mat(1,2) + $mat1(0,2) * $mat(2,2)]
      set new_mat(1,0) [expr $mat1(1,0) * $mat(0,0) + $mat1(1,1) * $mat(1,0) + $mat1(1,2) * $mat(2,0)]
      set new_mat(1,1) [expr $mat1(1,0) * $mat(0,1) + $mat1(1,1) * $mat(1,1) + $mat1(1,2) * $mat(2,1)]
      set new_mat(1,2) [expr $mat1(1,0) * $mat(0,2) + $mat1(1,1) * $mat(1,2) + $mat1(1,2) * $mat(2,2)]
      set new_mat(2,0) [expr $mat1(2,0) * $mat(0,0) + $mat1(2,1) * $mat(1,0) + $mat1(2,2) * $mat(2,0)]
      set new_mat(2,1) [expr $mat1(2,0) * $mat(0,1) + $mat1(2,1) * $mat(1,1) + $mat1(2,2) * $mat(2,1)]
      set new_mat(2,2) [expr $mat1(2,0) * $mat(0,2) + $mat1(2,1) * $mat(1,2) + $mat1(2,2) * $mat(2,2)]
      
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
            
      # Determine the commanded rate in the inertial/parent frame
      set inertial_trans_rate_x [expr $mat(0,0) * $trans_rate_x + $mat(1,0) * $trans_rate_y + $mat(2,0) * $trans_rate_z];
      set inertial_trans_rate_y [expr $mat(0,1) * $trans_rate_x + $mat(1,1) * $trans_rate_y + $mat(2,1) * $trans_rate_z];
      set inertial_trans_rate_z [expr $mat(0,2) * $trans_rate_x + $mat(1,2) * $trans_rate_y + $mat(2,2) * $trans_rate_z];

      # Integrate tp get the new position
      set new_pos_x [expr $pos_x + ( $inertial_trans_rate_x * $dt )];
      set new_pos_y [expr $pos_y + ( $inertial_trans_rate_y * $dt )];
      set new_pos_z [expr $pos_z + ( $inertial_trans_rate_z * $dt )];
      
      doug.node $node set -x $new_pos_x -y $new_pos_y -z $new_pos_z
      #   Update camera relative pitch and relative yaw
      doug.node ${node} set -pitch [expr $new_pitch * $RTD]
      doug.node ${node} set -yaw   [expr $new_yaw   * $RTD]
      doug.node ${node} set -roll  [expr $new_roll  * $RTD]
}

proc toggle_pointfly_enabled { x y } {
    global pointfly_enabled

    if { $pointfly_enabled } {
        disable_pointfly_bindings
        doug.callback delete POINTFLY_CB
        pointfly_all_off
        puts "Pointfly disabled ..."
        set pointfly_enabled 0
    } else {
        enable_pointfly_bindings
        doug.callback add update -tags POINTFLY_CB { pointfly_integrate_position }
        puts "Pointfly enabled ..."
        set pointfly_enabled 1
    }
}      
 
# Calculate delta mouse movement and adjust corresponding axis
proc pf_button_drag { button_num x y } {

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
    global pointfly_rot_scale pointfly_y_scale pointfly_x_scale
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
    set pos_x [doug.node ${node} get -x]
    set pos_y [doug.node ${node} get -y]
    set pos_z [doug.node ${node} get -z]
    
#   Calculate delta_x and delta_y and scale with scale variable
    set delta_x [expr $x - $previous_mouse_x]
    set delta_y [expr $y - $previous_mouse_y]
    set delta_x_scaled [expr $delta_x * $pointfly_rot_scale * $pointfly_x_scale]
    set delta_y_scaled [expr $delta_y * $pointfly_rot_scale * $pointfly_y_scale]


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
    #*****************************************************************************************************************************************************
    #*****************************************************************************************************************************************************
    #*****************************************************************************************************************************************************
        # Compute sines and cosines of yaw, pitch, and roll
    set s1 [expr sin( $new_pitch) ]
    set c1 [expr cos( $new_pitch) ]
    set s2 [expr sin( $new_yaw) ]
    set c2 [expr cos( $new_yaw) ]
    set s3 [expr sin( $new_roll ) ]
    set c3 [expr cos( $new_roll ) ]

    # Compute values for matrix "mat1"
    set mat3(0,0) [expr  $c1*$c2 ]
    set mat3(1,0) [expr -$c1*$s2*$c3 + $s1*$s3 ]
    set mat3(2,0) [expr  $c1*$s2*$s3 + $s1*$c3 ]
    set mat3(0,1) [expr  $s2 ]
    set mat3(1,1) [expr  $c2*$c3 ]
    set mat3(2,1) [expr -$c2*$s3 ]
    set mat3(0,2) [expr -$s1*$c2 ]
    set mat3(1,2) [expr  $s1*$s2*$c3 + $c1*$s3 ]
    set mat3(2,2) [expr -$s1*$s2*$s3 + $c1*$c3 ]
    
    set radius [expr sqrt($pos_x*$pos_x + $pos_y*$pos_y + $pos_z*$pos_z)]
    
    set new_x [expr $mat3(0,0) * $radius]
    set new_y [expr $mat3(0,1) * $radius]
    set new_z [expr $mat3(0,2) * $radius]
    
    doug.node ${node} set -x $new_x
    doug.node ${node} set -y $new_y
    doug.node ${node} set -z $new_z
    

    #puts "$fg_counter_ :: Button - $button_num \tdelta - $delta_x_scaled\t$delta_y_scaled"

#   Save off mouse location as previous x and y
    set previous_mouse_x $x
    set previous_mouse_y $y
}

# Reset previous mouse position to current value
proc pf_reset_mouse_pos { x y } {
    global previous_mouse_x previous_mouse_y

    set previous_mouse_x $x
    set previous_mouse_y $y
    #puts "pointfly.tcl( mf_reset_mouse_pos ): Resetting mouse position..."
}

#puts "pointfly.tcl(): Bottom of file ... \n"
