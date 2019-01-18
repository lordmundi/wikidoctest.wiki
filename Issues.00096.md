# 00096: Update default tcl precision

« [00095][1] | [Issues][2] | [00097][3] » 



Summary:  Update default tcl precision

Created:  2008–08–22 10:32

Status:  Released

Category:  Request

From:  [frankie][4]



Version:  1.1

Released_In:  2.0



Description:   
the default precision has 2 decimal places in the tcl interface. Request to make this a bit more.



* * *



### Comments

**[frankie][4] August 22, 2008, at 10:33 AM:** Updated default precision to be 4 decimal places. 



* * *

« [00095][1] | [Issues][2] | [00097][3] » 

### Associated Commits

| commit   | `83ff9968d4e151c4f1388eb89012d0454d83ece3` [[link]][5]                                                                                                                         |
||
| Author:  | `Frank Graffagnino`                                                                                                                                                            |
| Date:    | `Fri Aug 22 10:35:12 2008 -0500`                                                                                                                                               |
| Message: | [@Issue 00096: Update default tcl precision to be 4 decimal places 
Did this by making a 1 line tcl script called precision.tcl that sets the default precision to be 0.4f. @] |

Affected Files: 

    blank.cfg         | 1 +
     cev.cfg           | 1 +
     gui/precision.tcl | 1 +
     3 files changed, 3 insertions(+)

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00095
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.Issues
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00097
 [4]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Frankie "Contact Info"
 [5]: /gitweb/?p=edge;a=commit;h=83ff9968d4e151c4f1388eb89012d0454d83ece3