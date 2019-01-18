# 00460: default dov filename may need username in it to avoid permission issues

« [00459][1] | [Issues][2] | [00461][3] » 



Summary:  default dov filename may need username in it to avoid permission issues

Created:  2012–11–28 11:21

Status:  Released

Category:  Request

From:  [frankie][4]



Version:  2.2

Released_In:  2.3



Description:   


Since the default filename for dov recording is used when anyone hits the red button in simdata, this causes files in /tmp to be created with the user's umask, which can cause issues when others run on the computer later. This is a request to change the default filename to include the username. 



* * *



### Comments

* * *

« [00459][1] | [Issues][2] | [00461][3] » 

### Associated Commits

| commit   | `faa1aff61fdb3a7d50a6eb29747d1a388860a1a8` [[link]][5]                                   |
||
| Author:  | `Frankie`                                                                                |
| Date:    | `Wed Nov 28 11:32:26 2012 -0600`                                                         |
| Message: | [@Issue 00460: Added username to default dov record file to avoid permission 
issues. @] |

Affected Files: 

    gui/simdatadlg.tcl | 8 +++&plusmn;---
     1 file changed, 4 insertions(+), 4 deletions(-)

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00459
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.Issues
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00461
 [4]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Frankie "Contact Info"
 [5]: /gitweb/?p=edge;a=commit;h=faa1aff61fdb3a7d50a6eb29747d1a388860a1a8