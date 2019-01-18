# 00219: one canvas per viewport when using associate_canvas helper function

« [00218][1] | [Issues][2] | [00220][3] » 



Summary:  one canvas per viewport when using associate_canvas helper function

Created:  2010–01–07 09:10

Status:  Submitted

Category:  Bug

From:  [syu][4]



Version:  2.0

Released_In:  



Description:   


There seems to be a bug with the associate\_canvas\_with_view helper function that is only allowing one canvas to be placed on a viewport. 



* * *



### Comments

**[frankie][5] January 07, 2010, at 09:17 AM:** See the following email discussion for a workaround. 



Frankie, 

I created the crosshair overlay in the attached file. It works when it is listed before cev\_overlay\_comm.tcl (from EDGE gui directory) or with cev\_overlay\_comm.tcl commented in the user.cfg. I had the tcldebug turned on but could not figure out why. Would you give me some hint? Thanks, 

Stella 



Frank Graffagnino wrote: 

ok stella, it looks like this is a bug in the associate\_with\_viewport helper function. The reason it is working if you put your canvas first is because it is disabling the other cev canvas. 

the workaround is to you the dsp\_canvas calls directly in your script rather than using the "associate\_with" helper functions. This should let you put as many canvases on a viewport as you want. We're not quite sure what the bug is in the associate function yet, but making the dsp_canvas calls directly should fix the issue. 

FG 





* * *

« [00218][1] | [Issues][2] | [00220][3] » 

### Associated Commits

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00218
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.Issues
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00220
 [4]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Syu
 [5]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Frankie "Contact Info"