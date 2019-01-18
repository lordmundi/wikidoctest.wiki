proc spincube { } {

        set pitch [expr [doug.node CUBE get -pitch] + 0.1]
        set yaw   [expr [doug.node CUBE get -yaw]   + 0.1]
        set roll  [expr [doug.node CUBE get -roll]  + 0.1]

        doug.node CUBE set -pitch $pitch -roll $roll -yaw $yaw
}

doug.callback add timer -delay 0.001 "spincube"
