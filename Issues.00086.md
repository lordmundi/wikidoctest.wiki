# 00086: possible trackcam bug

« [00085][1] | [Issues][2] | [00087][3] » 



Summary:  possible trackcam bug

Created:  2008–06–17 11:52

Status:  Submitted

Category:  Bug

From:  [frankie][4]



Version:  1.1

Released_In:  



Description:   
when a tracked node jumps away, for some reason the camera being controlled by the trackcam plugin is adjusted in x,y, and z.

I'm not sure why xyz is updated from trackcam… but when there is a huge jump in the node being tracked, the camera moves a non-insignificant amount (I noticed it when the simdata playback was set to repeat and the playback went back to the beginning. 



* * *



### Comments

**[frankie][4] April 14, 2011, at 04:01 PM:** Brad points out a workaround: 



you can also set the camera so that it cannot move by using the following script: 



    doug.node camera_name limit -x -y -z
    

This will force the camera to stay fixed at its current location relative to its parent. 

brad 



* * *

« [00085][1] | [Issues][2] | [00087][3] » 

### Associated Commits

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00085
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.Issues
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00087
 [4]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Frankie "Contact Info"