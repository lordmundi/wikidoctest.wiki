# 00605: -noborder causes 'always on top', prevents exit

« [00604][1] | [Issues][2] | [00606][3] » 



Summary:  -noborder causes 'always on top', prevents exit

Created:  2017–05–01 11:39

Status:  Not an Issue

Category:  Bug

From:  [mghart][4]



Version:  2.4

Released_In:  



Description:   


When doug is run with the -noborder option, it behaves as if "always on top". Doug cannot be exited because the confirmation prompt pops up behind the doug window and cannot be accessed. Node tree cannot be accessed for same reason. Possibly related to window manager. Repeatable on mint/mate. 



* * *



### Comments

The fullscreen-helper works as desired but not sure how to launch full-screen using this technique. 

**[frankie][5] May 01, 2017, at 04:30 PM:** I would say this is by design. Usually the -noborder option is for dedicated installations for an image generator where you want no window dressing and you do want it always on top. Fullscreen is done with the -fullscreen option usually, or just manually positioning and sizing the window for the output you want. If we did anything to change the always on top behavior, I would definitely want a way to bring it back for these dedicated installations. If you are running with no window borders or anything, it implies you don't want any window behavior, so I think this is fair. 



* * *

« [00604][1] | [Issues][2] | [00606][3] » 

### Associated Commits

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00604
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.Issues
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00606
 [4]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Mghart
 [5]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Frankie "Contact Info"