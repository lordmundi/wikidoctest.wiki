# Disable Right Click Menus

« [Running without a border and blipper menu][1] | [EDGE User’s Guide][2] | [Removing Viewport Borders][3] » 

For EDGE instances running without any intended user interaction (such as on a TV or fixed display), you may want to remove the possibility of a stray mouse opening a menu. 

You will want to of course first looking into methods of [Running Fullscreen][4] and [Running Without Border and Blipper Menu][1], but after that, you may want to also remove the possibility of a right click opening the DOUG popup menu. 

You can do that by adding a script into your display's GUI block with the following lines: 



    bind $dougmain <ButtonRelease-2> { }
    bind $dougmain <ButtonRelease-3> { }
    bind $dougmain <ButtonPress-2> { }
    bind $dougmain <ButtonPress-3> { }
    

Those lines will remove the possibility of a right-click or middle click opening the DOUG popup menu.

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.RunningWithoutBorderAndBlipperMenu
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.CEVUserGuide10
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.RemovingViewportBorders
 [4]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.RunningFullscreen