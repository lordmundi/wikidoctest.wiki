# 00279: doug RCS example client shouldn't block on read

« [00278][1] | [Issues][2] | [00280][3] » 



Summary:  doug RCS example client shouldn't block on read

Created:  2010–09–30 17:00

Status:  Released

Category:  Request

From:  [frankie][4]



Version:  2.1

Released_In:  2.2



Description:   


the example RCS client in C under the src.dist directory will block indefinitely when reading from the socket. If EDGE hangs for some reason, the read may never release or timeout. This is a request for a timeout. 



* * *



### Comments

**[frankie][4] September 30, 2010, at 05:02 PM:** I've added the timeout and defaulted it to 3 seconds (for each character on the buffer, not the entire response). 



* * *

« [00278][1] | [Issues][2] | [00280][3] » 

### Associated Commits

| commit   | `76ede1ddab601328624118cc14a9ea9cceb6d14e` [[link]][5]      |
||
| Author:  | `Frank Graffagnino`                                         |
| Date:    | `Thu Sep 30 17:03:00 2010 -0500`                            |
| Message: | [@Issue 00279: Added in timeout to C RCS client example 
@] |

Affected Files: 

    &hellip;/doug_command_client/doug_command_client.h      |  2 &plusmn;
     &hellip;/doug_command_client/send_doug_command.c        | 53 ++++++++++++++++&plusmn;----
     2 files changed, 43 insertions(+), 12 deletions(-)

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00278
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.Issues
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00280
 [4]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Frankie "Contact Info"
 [5]: /gitweb/?p=edge;a=commit;h=76ede1ddab601328624118cc14a9ea9cceb6d14e