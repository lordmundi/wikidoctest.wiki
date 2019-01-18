# 00375: report reason if web commanding server fails init

« [00374][1] | [Issues][2] | [00376][3] » 



Summary:  report reason if web commanding server fails init

Created:  2011–07–05 14:39

Status:  Released

Category:  Request

From:  [frankie][4]



Version:  2.2

Released_In:  2.3



Description:   


Right now, if the web commanding server fails to init on about 20 different port numbers, it gives up and doesn't load. However, it would be nice to know why the init fails for troubleshooting. 



* * *



### Comments

* * *

« [00374][1] | [Issues][2] | [00376][3] » 

### Associated Commits

| commit   | `4e5f342cad9a9922c649cc7bf2c5e7edb532a6ef` [[link]][5]                                                                                            |
||
| Author:  | `Frank Graffagnino`                                                                                                                               |
| Date:    | `Tue Jul 5 15:08:40 2011 -0500`                                                                                                                   |
| Message: | [@Issue 00375: Added reporting of last error to wcs init call 
Now, if the init of WCS errors out, the last error is returned to the terminal. @] |

Affected Files: 

    gui/web_commanding_server.tcl | 5 ++&plusmn;-
     1 file changed, 3 insertions(+), 2 deletions(-)

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00374
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.Issues
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00376
 [4]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Frankie "Contact Info"
 [5]: /gitweb/?p=edge;a=commit;h=4e5f342cad9a9922c649cc7bf2c5e7edb532a6ef