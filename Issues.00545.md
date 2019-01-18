# 00545: redefining STARS\_CONFIG\_FILE does not remove drawstar plugin

« [00544][1] | [Issues][2] | [00546][3] » 



Summary:  redefining STARS\_CONFIG\_FILE does not remove drawstar plugin

Created:  2015–08–06 15:41

Status:  Submitted

Category:  Bug

From:  [frankie][4]



Version:  2.3

Released_In:  



Description:   


Redefining the DEFINE variable STARS\_CONFIG\_FILE in the $USERDATA/user.cfg should allow the user to keep the stars config file from being loaded in their userdata, but somehow the plugin continues to load. 

If the newer dsp_drawstar plugin loads and the config file elements haven't been included, it can even cause a segfault. 



* * *



### Comments

**[frankie][4] August 06, 2015, at 03:46 PM:** To get around this, you may need to define your own load in your USERDATA. 



* * *

« [00544][1] | [Issues][2] | [00546][3] » 

### Associated Commits

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00544
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.Issues
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00546
 [4]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Frankie "Contact Info"