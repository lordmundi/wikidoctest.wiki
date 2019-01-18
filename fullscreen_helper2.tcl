#
global blipper
global menu_on

set blipper    [doug.display get -main_window]
set menu_on 1
set fullscreen_on 0

$blipper.popup add command -label "Toggle MenuBar" -command {
    global menu_on

    if { $menu_on == 0 } {
        set menu_on 1
        $blipper configure -menu $blipper.menu
        update
    } else {
        set menu_on 0
        $blipper configure -menu {}
        update
    }
}

$blipper.popup add command -label "Toggle Fullscreen" -command {
    global fullscreen_on

    if { $fullscreen_on == 0 } {
        wm attributes $blipper -fullscreen 1
        set fullscreen_on 1
    } else {
        wm attributes $blipper -fullscreen 0
        set fullscreen_on 0
    }
}


