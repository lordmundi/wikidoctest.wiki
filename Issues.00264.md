# 00264: disallow setting of global variables over RCS

« [00263][1] | [Issues][2] | [00265][3] » 



Summary:  disallow setting of global variables over RCS

Created:  2010–08–04 14:08

Status:  Released

Category:  Request

From:  [frankie][4]



Version:  2.1

Released_In:  2.2



Description:   


allowing the RCS to set global variables could be dangerous. this will be removed. Of course users can always add in functions to set specific variables and allow access to them through the RCS. 



* * *



### Comments

* * *

« [00263][1] | [Issues][2] | [00265][3] » 

### Associated Commits

| commit   | `ca101a1d2985c47425430292b7f78fd197fb99e0` [[link]][5] |
||
| Author:  | `Frank Graffagnino`                                    |
| Date:    | `Wed Aug 4 14:12:05 2010 -0500`                        |
| Message: | [@Issue 00264: Removed set\_global\_var from RCS 
@]   |

Affected Files: 

    gui/remote_commanding_server.tcl | 10 ++++&plusmn;----
     1 file changed, 5 insertions(+), 5 deletions(-)

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00263
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.Issues
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00265
 [4]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Frankie "Contact Info"
 [5]: /gitweb/?p=edge;a=commit;h=ca101a1d2985c47425430292b7f78fd197fb99e0