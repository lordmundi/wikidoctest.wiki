# 00489: modify WCS so that requests are not accepted until DOUG is fully running

« [00488][1] | [Issues][2] | [00490][3] » 



Summary:  modify WCS so that requests are not accepted until DOUG is fully running

Created:  2013–04–01 16:35

Status:  Released

Category:  Request

From:  [frankie][4]



Version:  2.3

Released_In:  2.4



Description:   


The current web commanding server starts as soon as the script is started, which means that some web requests could get accepted before DOUG has fully loaded. This can lead to a long delay on those initial requests getting responses. 

This is a request to not initialize the web commanding server until DOUG is fully initialized. 



* * *



### Comments

**[frankie][4] April 01, 2013, at 04:37 PM:** This has been done. The same exact thing has been done for the remote commanding server (RCS). 



* * *

« [00488][1] | [Issues][2] | [00490][3] » 

### Associated Commits

| commit   | `02086099017c1d6dd0785c35ab12fb00a0aead10` [[link]][5]                               |
||
| Author:  | `Frank Graffagnino`                                                                  |
| Date:    | `Mon Apr 1 16:38:37 2013 -0500`                                                      |
| Message: | [@Issue 00489: Changing WCS and RCS to not initialize until DOUG is fully loaded 
@] |

Affected Files: 

    gui/remote_commanding_server.tcl | 3 +&plusmn;
     gui/web_commanding_server.tcl    | 3 +&plusmn;
     2 files changed, 4 insertions(+), 2 deletions(-)

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00488
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.Issues
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00490
 [4]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Frankie "Contact Info"
 [5]: /gitweb/?p=edge;a=commit;h=02086099017c1d6dd0785c35ab12fb00a0aead10