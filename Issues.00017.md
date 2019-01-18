# 00017: re-using "curdisplay" variable from mutltidisp.tcl can cause errors

« [00016][1] | [Issues][2] | [00018][3] » 



Summary:  re-using "curdisplay" variable from mutltidisp.tcl can cause errors

Created:  2007–03–27 11:04

Status:  Released

Category:  Request

From:  [frankie][4]



Version:  1.0

Released_In:  1.1



Description:   
Re-using curdisplay variable from multidisp.tcl can cause tcldebug error in doug.tcl - view name specific code in doug.tcl should probably be removed.



* * *



### Comments

Workaround: The easy workaround is to not use the curdisplay variable. Some users try using multidisp.tcl as the basis for their custom viewport switching scripts. If you do this, remove references to "curdisplay". More info on the [Graphics.DisplayContext][5] page. —[frankie][4] 



* * *

« [00016][1] | [Issues][2] | [00018][3] » 

### Associated Commits

| commit   | `9641fc21cdc43f14c9f93bb4ee785f0cf03deb6e` [[link]][6]                                                                                                                 |
||
| Author:  | `Frankie Graffagnino`                                                                                                                                                  |
| Date:    | `Fri Mar 21 18:23:33 2008 -0600`                                                                                                                                       |
| Message: | [@Issue 00072: Fix mutlidisp bux 
Fixed the multidisp bug but adding back in the code that was removed from doug.tcl for Issue 00017. The fix is now better placed. @] |

Affected Files: 

    eng_graph.pkg | Bin 604891 -> 606527 bytes
     1 file changed, 0 insertions(+), 0 deletions(-)

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00016
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.Issues
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00018
 [4]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Frankie "Contact Info"
 [5]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.DisplayContext
 [6]: /gitweb/?p=edge;a=commit;h=9641fc21cdc43f14c9f93bb4ee785f0cf03deb6e