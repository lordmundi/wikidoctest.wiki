# 00365: edge manager not sourcing plume init or drive routines

« [00364][1] | [Issues][2] | [00366][3] » 



Summary:  edge manager not sourcing plume init or drive routines

Created:  2011–06–02 18:00

Status:  Released

Category:  Bug

From:  [frankie][4]



Version:  2.2

Released_In:  2.3



Description:   


when running distributed, the manager should be the one modifying nodes for things like plumes. In 2.2, the manager should be driving plumes, but the tcl scripts to do so were left out of the standalone and server modes. 



* * *



### Comments

* * *

« [00364][1] | [Issues][2] | [00366][3] » 

### Associated Commits

| commit   | `b0846f21db76a27875f67b304ffd7cb49e8ec28c` [[link]][5]            |
||
| Author:  | `Frank Graffagnino`                                               |
| Date:    | `Fri Jun 3 14:49:02 2011 -0500`                                   |
| Message: | [@Issue 00365: Added plume scripts to manager display context 
@] |

Affected Files: 

    cev.cfg | 9 +++++++++
     1 file changed, 9 insertions(+)

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00364
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.Issues
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00366
 [4]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Frankie "Contact Info"
 [5]: /gitweb/?p=edge;a=commit;h=b0846f21db76a27875f67b304ffd7cb49e8ec28c