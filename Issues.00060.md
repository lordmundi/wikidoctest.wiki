# 00060: In AC3D Loader, Textures Seem To Depend On Orientation Or Size

« [00059][1] | [Issues][2] | [00061][3] » 



Summary:  In AC3D Loader, Textures Seem To Depend On Orientation Or Size

Created:  2007–09–10 17:33

Status:  Released

Category:  Bug

From:  [vetter][4]



Version:  1.1

Released_In:  1.1



Description:   
I may have done something wrong, but I to apply a texture on the cube, I had to build the image with certain dimensions or it wouldn't work.

The dimensions that didn't work for me were 6×1. 

When I made it 3×2 it started working. 



* * *



### Comments

**[frankie][5] May 06, 2008, at 04:11 PM:** This was a bug in libviewer. Fixed. 

**[frankie][5] June 09, 2008, at 11:54 AM:** Released as a patch to version 1.1 (EDGE\_v1.1\_AC3D_080609) 



* * *

« [00059][1] | [Issues][2] | [00061][3] » 

### Associated Commits

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00059
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.Issues
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00061
 [4]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Vetter
 [5]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Frankie "Contact Info"