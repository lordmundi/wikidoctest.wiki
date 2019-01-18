# 00046: tree.tcl sometimes interferes with tcl errors from other scripts

« [00045][1] | [Issues][2] | [00047][3] » 



Summary:  tree.tcl sometimes interferes with tcl errors from other scripts

Created:  2007–07–06 11:13

Status:  Released

Category:  Bug

From:  [frankie][4]



Version:  1.0

Released_In:  1.1



Description:   
For some reason this script can be announced even though there are syntax or runtime errors in other scripts when using the -tcldebug option. 



* * *



### Comments

**Workaround:** When running with -tcldebug, if you get an error in tree.tcl, comment it out in cev.cfg temporarily to find and fix the real error. — [frankie][4] July 06, 2007, at 11:18 AM 



* * *

« [00045][1] | [Issues][2] | [00047][3] » 

### Associated Commits

| commit   | `bf375ced1b3d633d639f7db94ea442803d108146` [[link]][5]                              |
||
| Author:  | `vetter`                                                                            |
| Date:    | `Fri Jul 13 10:24:51 2007 -0500`                                                    |
| Message: | [@Issue 00046: tree.tcl sometimes interferes with tcl errors from other scripts 
@] |

Affected Files: 

    gui/tree.tcl | 1014 ++++++++++++++++++++++++++++++++++++++++++++++++++++++++++
     1 file changed, 1014 insertions(+)

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00045
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.Issues
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00047
 [4]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Frankie "Contact Info"
 [5]: /gitweb/?p=edge;a=commit;h=bf375ced1b3d633d639f7db94ea442803d108146