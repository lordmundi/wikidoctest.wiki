# Fullscreen Helper

This is a script which will resize the main doug window at init to the full resolution. It will also add an entry to the right-click menu to show and hide the top blipper menu which can also be helpful for fullscreen mode. 

**[frankie][1] March 20, 2014, at 03:41 PM:** This script is probably no longer needed after [Issue 00502][2] is release, as it will be incorporated into EDGE. 

**NOTE: There is a newer version of this script available which may be more applicable to your situation. [Fullscreen Helper 2][3] ** 

Note that this is an alternative to the built-in "-fullscreen" command line option. If you haven't tried that, you may want to try that first as a simple way of running fullscreen. Sometimes, depending on the window manager and the X screen layout (such as NVIDIA's twinview) it can be more desirable to have a script do the resizing so that you can directly control the size. That is the point of this script. 

To use, place in your $USERDATA/gui directory and then point to the script in the GUI block of your display context just like any other gui script (normally done in $USERDATA/user.cfg). 



    fullscreen_helper    ${USERDATA}/gui/fullscreen_helper.tcl
    

Feel free to make customizations and additions and then share it here. 

[Attach:fullscreen_helper.tcl][4] — (May 25, 2007)

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Frankie "Contact Info"
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00502
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.FullscreenHelper2
 [4]: https://graphics.jsc.nasa.gov/pmwiki/uploads/Graphics/fullscreen_helper.tcl