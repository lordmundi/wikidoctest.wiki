# 00577: output frames directory not being shown on simdata GUI

« [00576][1] | [Issues][2] | [00578][3] » 



Summary:  output frames directory not being shown on simdata GUI

Created:  2016–07–11 15:54

Status:  Released

Category:  Bug

From:  [frankie][4]



Version:  2.3

Released_In:  2.4



Description:   


after switching the output type to JPG or PNG, the button switches to choosing a directory instead of a filename, as it should, but the field below it doesn't switch to show the output directory instead of the dov filename. 



* * *



### Comments

**[frankie][4] July 11, 2016, at 04:04 PM:** This has been fixed. 



* * *

« [00576][1] | [Issues][2] | [00578][3] » 

### Associated Commits

| commit   | `d14176a8dca1811545b854b052fae1404fee7459` [[link]][5]                    |
||
| Author:  | `Frank Graffagnino`                                                       |
| Date:    | `Mon Jul 11 16:03:08 2016 -0500`                                          |
| Message: | [@Issue 00577: Fixed output frames dir in simdata GUI being incorrect 
@] |

Affected Files: 

    gui/simdatadlg.tcl | 10 ++++++++&plusmn;
     1 file changed, 9 insertions(+), 1 deletion(-)

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00576
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.Issues
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00578
 [4]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Frankie "Contact Info"
 [5]: /gitweb/?p=edge;a=commit;h=d14176a8dca1811545b854b052fae1404fee7459