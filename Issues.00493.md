# 00493: trackcam causing flickering problems when recording frame images for a movie file

« [00492][1] | [Issues][2] | [00494][3] » 



Summary:  trackcam causing flickering problems when recording frame images for a movie file

Created:  2013–04–19 11:35

Status:  Submitted

Category:  Bug

From:  [frankie][4]



Version:  2.3

Released_In:  



Description:   


If trackcam is enabled and tracking a camera while the user is recording frames (either to jpg or png) to make a movie, the screen can flicker and cause nodes to jump around. 



* * *



### Comments

**[frankie][4] April 19, 2013, at 11:41 AM:** There is a simple workaround for this until a fix is available: First, record the motion you want into a dov file so that the camera motion is recorded into the dov file. Then, load the dov file and set up everything to record frames to image files as you normally would (start time, stop time, speed, FPS, etc.). Before hitting the "Record Frames" button, open up the console (Help→Console) and unload the trackcam plugin by typing: 



doug.unload\_plugin dsp\_trackcam 

Then hit "Record Frames". This will still contain the camera tracking motion since that node movement will be captured in the dov file you recorded earlier. 



* * *

« [00492][1] | [Issues][2] | [00494][3] » 

### Associated Commits

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00492
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.Issues
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00494
 [4]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Frankie "Contact Info"