# 00248: remote\_commanding\_server fails if blipper menu doesn't exist

« [00247][1] | [Issues][2] | [00249][3] » 



Summary:  remote\_commanding\_server fails if blipper menu doesn't exist

Created:  2010–05–26 14:32

Status:  Released

Category:  Bug

From:  [frankie][4]



Version:  2.1

Released_In:  2.2



Description:   


some instances run without a blipper menu… remote commanding server should check for existance before trying to add itself to the menu. 



* * *



### Comments

* * *

« [00247][1] | [Issues][2] | [00249][3] » 

### Associated Commits

| commit   | `6a6d148b818671470fef90561175ef92a13d5db4` [[link]][5]                    |
||
| Author:  | `Frank Graffagnino`                                                       |
| Date:    | `Wed May 26 14:36:23 2010 -0500`                                          |
| Message: | [@Issue 00248: Updated rcs to check for blipper before adding to menu 
@] |

Affected Files: 

    gui/remote_commanding_server.tcl | 8 ++++&plusmn;--
     1 file changed, 5 insertions(+), 3 deletions(-)

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00247
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.Issues
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00249
 [4]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Frankie "Contact Info"
 [5]: /gitweb/?p=edge;a=commit;h=6a6d148b818671470fef90561175ef92a13d5db4