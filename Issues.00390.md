# 00390: perl remote commanding client example can hang

« [00389][1] | [Issues][2] | [00391][3] » 



Summary:  perl remote commanding client example can hang

Created:  2011–09–19 12:31

Status:  Released

Category:  Bug

From:  [frankie][4]



Version:  2.2

Released_In:  2.3



Description:   


In the remote\_commanding\_client.pl script, the send\_rcs\_command function should probably shutdown the socket for writing to force the server to read and return the result as soon as possible. Otherwise, it is possible for the socket to hang for a while before the RCS decides to flush and execute the command. 



* * *



### Comments

* * *

« [00389][1] | [Issues][2] | [00391][3] » 

### Associated Commits

| commit   | `ea5e859292ce313753fed6656b599a6e6c7f535b` [[link]][5]                                                                                        |
||
| Author:  | `Frank Graffagnino`                                                                                                                           |
| Date:    | `Wed Sep 21 15:28:34 2011 -0500`                                                                                                              |
| Message: | [@Issue 00390: Added shutdown on socket after writing command 
This should help issues where the server is waiting for more to be written. @] |

Affected Files: 

    src.dist/scripts/remote_commanding_client.pl | 3 +++
     1 file changed, 3 insertions(+)

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00389
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.Issues
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00391
 [4]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Frankie "Contact Info"
 [5]: /gitweb/?p=edge;a=commit;h=ea5e859292ce313753fed6656b599a6e6c7f535b