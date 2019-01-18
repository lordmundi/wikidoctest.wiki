doug.callback delete "cam_velocity"

doug.callback add update -nodes "CUBE_VEL" -tags "cam_velocity" {

	set VEL_X [doug.node CUBE_VEL get -x]
	set VEL_Y [doug.node CUBE_VEL get -y]
	set VEL_Z [doug.node CUBE_VEL get -z]

	doug.plugin dsp_drawstar set -vel_x $VEL_X
	doug.plugin dsp_drawstar set -vel_y $VEL_Y
	doug.plugin dsp_drawstar set -vel_z $VEL_Z

}
