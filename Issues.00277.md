# 00277: canvas addview and delview commands cause DOUG to hang

« [00276][1] | [Issues][2] | [00278][3] » 



Summary:  canvas addview and delview commands cause DOUG to hang

Created:  2010–09–29 10:24

Status:  Released

Category:  Bug

From:  [frankie][4]



Version:  2.1

Released_In:  2.2



Description:   


Using the addview and delview canvas commands in EDGE v2.1 causes DOUG to hang. 



* * *



### Comments

* * *

« [00276][1] | [Issues][2] | [00278][3] » 

### Associated Commits

| commit   | `f4c4ca5f48cdde99eef0cb66e32f33e90601f294` [[link]][5]                                  |
||
| Author:  | `Brad Bell`                                                                             |
| Date:    | `Wed Sep 29 06:41:12 2010 -0500`                                                        |
| Message: | [@Issue: 00277 Fixed so that using addview and delview no longer causes it to 
hang. @] |

Affected Files: 

    plugin_Linux_FC3/dsp_canvas.so     | Bin 139227 -> 139199 bytes
     plugin_Linux_FC3/dsp_drawcanvas.so | Bin 101523 -> 101523 bytes
     2 files changed, 0 insertions(+), 0 deletions(-)

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00276
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.Issues
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00278
 [4]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Frankie "Contact Info"
 [5]: /gitweb/?p=edge;a=commit;h=f4c4ca5f48cdde99eef0cb66e32f33e90601f294