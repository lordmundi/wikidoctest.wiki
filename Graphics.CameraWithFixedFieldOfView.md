# Camera with Fixed Field of View

« [Limit Parameters Of A Node][1] | [EDGE User’s Guide][2] | [Adding Reflection][3] » 

Two methods, both of which get more messy if you want to use an aspect ratio other than 1.3333: 



## Method 1 (preferred):

1.  Assign a camera type to the camera definition in the config file. This is done via the "TYPE()" attribute. Camera types are defined in a seperate "CAMERAS" block. The bottom of userdata/configs/user_models.cfg has some examples. 
2.  Calculate the VFOV that corresponds to the HFOV you want. The VFOV is calculated by scaling the half-tangent of the HFOV by the aspect ratio. See [this article][4] for the equation to perform the conversion. 
3.  Define the type to have the same number for near FOV as far FOV making the zoom unchangeable. 



## Method 2:

1.  Add the "show( FOV );" attribute to the camera definition in the config file, as explained [here][5]. 
2.  Run the graphics, assign the camera, and zoom the camera in an out until the desired HFOV is reached. Write down the zoom factor from the camera edit dialog. 
3.  To fix the camera at this FOV, create a tcl script file that limits the zoom for the camera to the factor determined above, and add the script to the GUI block. You can find the syntax for the limit command [here][1]. 

  


« [Limit Parameters Of A Node][1] | [EDGE User’s Guide][2] | [Adding Reflection][3] »

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.LimitParametersOfANode
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.CEVUserGuide10
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.AddingReflection
 [4]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.FOVConversion
 [5]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.ShowActualFOV