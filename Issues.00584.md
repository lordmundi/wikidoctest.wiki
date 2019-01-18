# 00584: make get\_global\_var support arrays

« [00583][1] | [Issues][2] | [00585][3] » 



Summary:  make get\_global\_var support arrays

Created:  2016–10–20 11:28

Status:  Released

Category:  Request

From:  [frankie][4]



Version:  2.3

Released_In:  2.4



Description:   


Right now, if you issue a command over the remote commanding server or the web commanding server to get the value of a global variable, you use the "get\_global\_var" function. But if the global variable you want is inside an array, it will fail with an error similar to: 



    upvar won't create a scalar variable that looks like an array element
    

This is a request to also support arrays. 



* * *



### Comments

* * *

« [00583][1] | [Issues][2] | [00585][3] » 

### Associated Commits

| commit   | `f42a9f64682ba29f18812412bb0c9aeeb0aa1051` [[link]][5]         |
||
| Author:  | `Frank Graffagnino`                                            |
| Date:    | `Fri Oct 21 09:04:13 2016 -0500`                               |
| Message: | [@Issue 00584: Accidentally left in debug print. Removing… 
@] |

Affected Files: 

    gui/remote_commanding_server.tcl | 1 -
     1 file changed, 1 deletion(-)
    

| commit   | `5020abf4f53fe2a03dd6724d01739cb5209d3937` [[link]][6]                                                                                  |
||
| Author:  | `Frank Graffagnino`                                                                                                                     |
| Date:    | `Thu Oct 20 11:30:39 2016 -0500`                                                                                                        |
| Message: | [@Issue 00584: Updating RCS get\_global\_var to support arrays 
This doesn't have much testing on it yet, but it appears to work ok. @] |

Affected Files: 

    gui/remote_commanding_server.tcl | 15 +++++++++++&plusmn;--
     1 file changed, 12 insertions(+), 3 deletions(-)

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00583
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.Issues
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00585
 [4]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Frankie "Contact Info"
 [5]: /gitweb/?p=edge;a=commit;h=f42a9f64682ba29f18812412bb0c9aeeb0aa1051
 [6]: /gitweb/?p=edge;a=commit;h=5020abf4f53fe2a03dd6724d01739cb5209d3937