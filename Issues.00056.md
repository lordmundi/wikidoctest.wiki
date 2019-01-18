# 00056: Simdata Dialogue Doesn't Retain Last Data File Chosen

« [00055][1] | [Issues][2] | [00057][3] » 



Summary:  Simdata Dialogue Doesn't Retain Last Data File Chosen

Created:  2007–08–30 09:58

Status:  Released

Category:  Bug

From:  [vetter][4]



Version:  1.1

Released_In:  2.0



Description:   
If you select a datafile, then reselect, it doesn't take you back to the last directory you chose.

For reloading a data file, it might be nice to bind <Enter> on the datafile line to reload. 



* * *



### Comments

Also, maybe a refresh button to reread a file might be good… kinda like the revolving arrow people are used to in a web browser to reload the page. Just a thought. — [frankie][5] September 04, 2007, at 03:27 PM 



* * *

« [00055][1] | [Issues][2] | [00057][3] » 

### Associated Commits

| commit   | `bbf4a6294d57fe3ac3ca878420232ad721ca3f72` [[link]][6]                    |
||
| Author:  | `Frank Graffagnino`                                                       |
| Date:    | `Wed Oct 31 14:04:40 2007 -0500`                                          |
| Message: | [@Issue 00056: Updated to remember the dir after choosing a data file 
@] |

Affected Files: 

    gui/simdatadlg.tcl | 19 +++++++++&plusmn;--------
     1 file changed, 10 insertions(+), 9 deletions(-)
    

| commit   | `9cd69a7eebdda6bacfe4897e5470deecd12a5f6a` [[link]][7]                                                                                                                                                       |
||
| Author:  | `vetter`                                                                                                                                                                                                     |
| Date:    | `Thu Aug 30 10:24:51 2007 -0500`                                                                                                                                                                             |
| Message: | [@00056: Simdata Dialogue Doesn't Retain Last Data File Chosen 
Also split up api dir and datafile dir. That way if the api file is in a different dir than the *.trk it will retain the individual dirs. @] |

Affected Files: 

    gui/simdatadlg.tcl | 14 +++++++++&plusmn;---
     1 file changed, 10 insertions(+), 4 deletions(-)

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00055
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.Issues
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00057
 [4]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Vetter
 [5]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Frankie "Contact Info"
 [6]: /gitweb/?p=edge;a=commit;h=bbf4a6294d57fe3ac3ca878420232ad721ca3f72
 [7]: /gitweb/?p=edge;a=commit;h=9cd69a7eebdda6bacfe4897e5470deecd12a5f6a