# 00368: lightning callbacks sometimes execute before init routines run

« [00367][1] | [Issues][2] | [00369][3] » 



Summary:  lightning callbacks sometimes execute before init routines run

Created:  2011–06–03 14:42

Status:  Released

Category:  Bug

From:  [frankie][4]



Version:  2.2

Released_In:  2.3



Description:   


depending on load times, it is possible for the cyclic callback in lightning_test.tcl to run before the initialization callback. 



* * *



### Comments

* * *

« [00367][1] | [Issues][2] | [00369][3] » 

### Associated Commits

| commit   | `70b6fa89e605c2004cc2c2d2c730839a8c55136c` [[link]][5]                             |
||
| Author:  | `Frank Graffagnino`                                                                |
| Date:    | `Fri Jun 3 14:44:04 2011 -0500`                                                    |
| Message: | [@Issue 00368: Added check to make sure init callback runs first for lightning 
@] |

Affected Files: 

    gui/lightning_test.tcl | 2 ++
     1 file changed, 2 insertions(+)

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00367
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.Issues
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00369
 [4]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Frankie "Contact Info"
 [5]: /gitweb/?p=edge;a=commit;h=70b6fa89e605c2004cc2c2d2c730839a8c55136c