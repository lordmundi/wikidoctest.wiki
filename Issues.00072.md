# 00072: multidisp weirdness when clicking after changing views

« [00071][1] | [Issues][2] | [00073][3] » 



Summary:  multidisp weirdness when clicking after changing views

Created:  2008–03–21 17:38

Status:  Released

Category:  Bug

From:  [frankie][4]



Version:  1.1

Released_In:  2.0



Description:   
After switching the number of views using the multidisp script, sometimes the view reverts back to something previous.



* * *



### Comments

It turns out, the fix we did for [Issues.00017][5] caused this problem. Requires a fix to multidisp. 



* * *

« [00071][1] | [Issues][2] | [00073][3] » 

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

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00071
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.Issues
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00073
 [4]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Frankie "Contact Info"
 [5]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00017
 [6]: /gitweb/?p=edge;a=commit;h=9641fc21cdc43f14c9f93bb4ee785f0cf03deb6e