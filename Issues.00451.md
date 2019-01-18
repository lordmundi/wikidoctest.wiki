# 00451: quick view change buttons in mobile WCS

« [00450][1] | [Issues][2] | [00452][3] » 



Summary:  quick view change buttons in mobile WCS

Created:  2012–10–24 11:08

Status:  Released

Category:  Request

From:  [frankie][4]



Version:  2.2

Released_In:  2.3



Description:   


Similar to the menu in multidisp.tcl, it would be nice if the user could switch between 1, 2, or 3 views on the mobile WCS page showing the display. 



* * *



### Comments

**[frankie][4] October 24, 2012, at 11:12 AM:** This has been added in and also updated from the beta form to not load the buttons if it detects multidisp.tcl is not loaded. 



* * *

« [00450][1] | [Issues][2] | [00452][3] » 

### Associated Commits

| commit   | `bd0eb8e059e970ede65f367250600877c45565e1` [[link]][5]                                                                                                                                                                                                                                                                                |
||
| Author:  | `Frankie`                                                                                                                                                                                                                                                                                                                             |
| Date:    | `Wed Oct 24 11:15:06 2012 -0500`                                                                                                                                                                                                                                                                                                      |
| Message: | [@Issues 00451: Updated multidisp.tcl and the mobile WCS page 
Now, there is a function one can call to switch between view layouts rather than each callback on the gui having many lines to execute. The WCS has been updated to use this function call, and also to not load the quick view buttons if multidisp is not loaded. @] |

Affected Files: 

    eng_graph.pkg                  | Bin 611164 -> 611274 bytes
     gui/html/templates/mobile.tmpl |  29 ++++++++&plusmn;-------------------
     2 files changed, 9 insertions(+), 20 deletions(-)

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00450
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.Issues
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00452
 [4]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Frankie "Contact Info"
 [5]: /gitweb/?p=edge;a=commit;h=bd0eb8e059e970ede65f367250600877c45565e1