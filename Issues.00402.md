# 00402: double arrow decrease on point light intensity edit has bug

« [00401][1] | [Issues][2] | [00403][3] » 



Summary:  double arrow decrease on point light intensity edit has bug

Created:  2011–11–01 17:20

Status:  Released

Category:  Bug

From:  [frankie][4]



Version:  2.2

Released_In:  2.3



Description:   


when editing a point light source using the light edit dialog, clicking the double arrow decrease button on the intensity field causes the number to jump to −1. 



* * *



### Comments

**[frankie][4] October 24, 2012, at 10:15 AM:** This bug, along with a few other bugs related to the intensity field, have been fixed. 



* * *

« [00401][1] | [Issues][2] | [00403][3] » 

### Associated Commits

| commit   | `10f8090445001a4e1e48140e949a27c872645100` [[link]][5]                     |
||
| Author:  | `Frankie`                                                                  |
| Date:    | `Wed Oct 24 10:15:42 2012 -0500`                                           |
| Message: | [@Issue 00402: Fixed bugs on intensity field buttons in editlights.tcl 
@] |

Affected Files: 

    eng_graph.pkg | Bin 611158 -> 611164 bytes
     1 file changed, 0 insertions(+), 0 deletions(-)

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00401
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.Issues
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00403
 [4]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Frankie "Contact Info"
 [5]: /gitweb/?p=edge;a=commit;h=10f8090445001a4e1e48140e949a27c872645100