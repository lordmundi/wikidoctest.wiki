# Change the Background Color

« [Configure Stars][1] | [EDGE User’s Guide][2] | [Mirror Node Position And Attitude Into Another][3] » 

There are two ways to configure the background color: an interactive way using a GUI, and using a configuration file to set it at init. 



## Using the GUI

These easiest way to change the background color is to use the GUI located under "Display→Background…". From here you can adjust the RGB channels of the background color and hit Apply. 



 ![EDGE Background Color GUI][4]



## From a config file

The background color is set as a DEFINE and is defaulted in edge\_settings.cfg (but of course, you know by now you shouldn't edit this file!). You can copy and paste the line that sets "DOUG\_BG_COLOR" into the DEFINES block of your $USERDATA/user.cfg and it will honor the color you set. The default is: 



    DOUG_BG_COLOR          "020206"
    

To make it completely black, you would use "000000".

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.ConfigureStars
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.CEVUserGuide10
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.MirrorNodePositionAndAttitudeIntoAnother
 [4]: https://graphics.jsc.nasa.gov/pmwiki/uploads/Graphics/change_bg_color.jpg "EDGE Background Color GUI"