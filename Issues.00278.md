# 00278: RCS sometimes throws errors when PIPE is broken

« [00277][1] | [Issues][2] | [00279][3] » 



Summary:  RCS sometimes throws errors when PIPE is broken

Created:  2010–09–30 15:49

Status:  Released

Category:  Bug

From:  [frankie][4]



Version:  2.1

Released_In:  2.2



Description:   


If the remote commanding server tries to write connection information into a socket that may no longer be valid, errors are thrown. 



* * *



### Comments

**[frankie][4] September 30, 2010, at 03:51 PM:** For now I'm only going to hide the errors on the inital writeback when the socket is connected. After some testing, if others show up, I might add them to any write on the socket. 

**[frankie][4] November 18, 2010, at 06:13 PM:** Well, after issue [Issues.00284][5] came up, I decided to wrap any prints to the socket. 



* * *

« [00277][1] | [Issues][2] | [00279][3] » 

### Associated Commits

| commit   | `61dcbbbc420c70398f6293b135d372bce84fa911` [[link]][6]                                                                                                                                                                                                                   |
||
| Author:  | `Frank Graffagnino`                                                                                                                                                                                                                                                      |
| Date:    | `Thu Nov 18 18:15:09 2010 -0600`                                                                                                                                                                                                                                         |
| Message: | [@Issue 00278 and 00284: Updated RCS to be tolerant of client dropout 
Now, if a client drops the socket before the server is done printing and closing it itself, it doesn't generate tcl errors from printing to a dead socket. Now, prints are wrapped in a catch. @] |

Affected Files: 

    gui/remote_commanding_server.tcl | 49 ++++++++++++++++++++++++++++++&plusmn;--------
     1 file changed, 38 insertions(+), 11 deletions(-)
    

| commit   | `72a36e1908977663c38b2f0896196a1211d9cebc` [[link]][7]    |
||
| Author:  | `Frank Graffagnino`                                       |
| Date:    | `Thu Sep 30 15:52:31 2010 -0500`                          |
| Message: | [@Issue 00278: Hide potential errors on broken socket 
@] |

Affected Files: 

    gui/remote_commanding_server.tcl | 6 ++&plusmn;--
     1 file changed, 3 insertions(+), 3 deletions(-)

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00277
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.Issues
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00279
 [4]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Frankie "Contact Info"
 [5]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00284
 [6]: /gitweb/?p=edge;a=commit;h=61dcbbbc420c70398f6293b135d372bce84fa911
 [7]: /gitweb/?p=edge;a=commit;h=72a36e1908977663c38b2f0896196a1211d9cebc