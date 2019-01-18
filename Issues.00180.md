# 00180: Multiple renderings of canvas in scene when ztile enabled

« [00179][1] | [Issues][2] | [00181][3] » 



Summary:  Multiple renderings of canvas in scene when ztile enabled

Created:  2009–09–08 15:04

Status:  Released

Category:  Bug

From:  [brad][4]



Version:  2.0

Released_In:  2.1



Description:   


When using a canvas to render a target reticle in the scene it can result in multiple copies being displayed at different locations depending on ztile configuration and eye point. 



* * *



### Comments

**[brad][4] Sep 08 2009, at 03:03 PM:** This has been fixed in the latest build! 

* * *

« [00179][1] | [Issues][2] | [00181][3] » 

### Associated Commits

| commit   | `c85580dcdd2c8820871dd320ae307cf204c5e984` [[link]][5]                                                                                                                                 |
||
| Author:  | `Frankie Graffagnino`                                                                                                                                                                  |
| Date:    | `Tue Sep 8 16:53:21 2009 -0500`                                                                                                                                                        |
| Message: | [@Issue 00180: Fixed issue with ztile reflecting canvas elements 
Brad has fixed this guy so that elements in the canvas such as a target render only once in the correct location. @] |

Affected Files: 

    plugin_Linux_FC3/dsp_canvas.so     | Bin 140909 -> 148905 bytes
     plugin_Linux_FC3/dsp_drawcanvas.so | Bin 88090 -> 101650 bytes
     2 files changed, 0 insertions(+), 0 deletions(-)

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00179
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.Issues
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00181
 [4]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Brad
 [5]: /gitweb/?p=edge;a=commit;h=c85580dcdd2c8820871dd320ae307cf204c5e984