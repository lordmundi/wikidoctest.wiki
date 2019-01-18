# 00263: disallow use of exit command in remote commanding server

« [00262][1] | [Issues][2] | [00264][3] » 



Summary:  disallow use of exit command in remote commanding server

Created:  2010–08–04 10:43

Status:  Released

Category:  Request

From:  [frankie][4]



Version:  2.1

Released_In:  2.2



Description:   


the exit command could kill the safe slave interpreter and effectively kill the remote commanding server for everyone. that's not nice. 



* * *



### Comments

* * *

« [00262][1] | [Issues][2] | [00264][3] » 

### Associated Commits

| commit   | `a3c3dcea195f0c680922ea4885ebc4e1b1b821c5` [[link]][5]  |
||
| Author:  | `Frank Graffagnino`                                     |
| Date:    | `Wed Aug 4 10:45:28 2010 -0500`                         |
| Message: | [@Issue 00263: Remove exit command from RCS aliases 
@] |

Affected Files: 

    gui/remote_commanding_server.tcl | 3 +++
     1 file changed, 3 insertions(+)

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00262
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.Issues
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00264
 [4]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Frankie "Contact Info"
 [5]: /gitweb/?p=edge;a=commit;h=a3c3dcea195f0c680922ea4885ebc4e1b1b821c5