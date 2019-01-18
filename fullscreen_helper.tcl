#
global blipper
global menu_on

set blipper    [doug.display get -main_window]
set menu_on 1

$blipper.popup add command -label "Toggle MenuBar" -command {
	if { $menu_on == 0 } {
		set menu_on 1
		$blipper configure -menu $blipper.menu
		update
		set sw [winfo vrootwidth $blipper]
		set sh [winfo vrootheight $blipper]
		set sh2 [expr int($sh - 24)]
		wm geometry $blipper ${sw}x${sh2}+0+0
	} else {
		set menu_on 0
		$blipper configure -menu {}
		#wm overrideredirect $blipper 1
		update
		set sw [winfo vrootwidth $blipper]
		set sh [winfo vrootheight $blipper]
		wm geometry $blipper ${sw}x${sh}+0+0
	}
}

set sw [winfo vrootwidth $blipper]
set sh [winfo vrootheight $blipper]
set sh2 [expr int($sh - 24)]
wm geometry $blipper ${sw}x${sh2}+0+0

