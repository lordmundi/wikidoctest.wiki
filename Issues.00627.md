# 00627: dsp_drawcanvas has error if all views are disabled

« [00626][1] | [Issues][2] | [00628][3] » 



Summary:  dsp_drawcanvas has error if all views are disabled

Created:  2017–06–28 11:29

Status:  Submitted

Category:  Bug

From:  [frankie][4]



Version:  2.4

Released_In:  



Description:   


probably not something people will hit often, but if you disable all of the views, the dsp\_drawcanvas causes a DSF\_PushDrawingState overflow: 



    WCS Executing remote command: doug.view MAIN set -flags HIDE
    plugin(dsp_drawcanvas) : DSF_PushDrawingState overflow
    



* * *



### Comments

* * *

« [00626][1] | [Issues][2] | [00628][3] » 

### Associated Commits

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00626
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.Issues
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00628
 [4]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Frankie "Contact Info"