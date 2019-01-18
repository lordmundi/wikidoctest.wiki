# 00316: remote\_commanding\_server should check that doug commands exist

« [00315][1] | [Issues][2] | [00317][3] » 



Summary:  remote\_commanding\_server should check that doug commands exist

Created:  2011–01–18 10:56

Status:  Released

Category:  Request

From:  [frankie][4]



Version:  2.1

Released_In:  2.2



Description:   


If you wanted to run the remote\_commanding\_server.tcl script inside something that doesn't have doug.* commands available (such as the dsp_manager) then the script should check to see that the commands are available before using them. 



* * *



### Comments

* * *

« [00315][1] | [Issues][2] | [00317][3] » 

### Associated Commits

| commit   | `45644b00339d2b8086146a2ab958cd8536ad1ead` [[link]][5]                           |
||
| Author:  | `Frank Graffagnino`                                                              |
| Date:    | `Tue Feb 8 17:08:56 2011 -0600`                                                  |
| Message: | [@Issue 00316: Yet another way to make sure commands exist before i use them 
@] |

Affected Files: 

    gui/remote_commanding_server.tcl | 10 ++++&plusmn;----
     1 file changed, 5 insertions(+), 5 deletions(-)
    

| commit   | `eef7c0db5b18cd4dd0683f275c149cec85a1028b` [[link]][6]                             |
||
| Author:  | `Frank Graffagnino`                                                                |
| Date:    | `Tue Feb 8 16:41:57 2011 -0600`                                                    |
| Message: | [@Issue 00316: Changed command search to use info procs instead of info exists 
@] |

Affected Files: 

    gui/remote_commanding_server.tcl | 6 ++&plusmn;--
     1 file changed, 3 insertions(+), 3 deletions(-)
    

| commit   | `d9da2db00406d807bf3d2674aa352ad8cb3e03b4` [[link]][7]               |
||
| Author:  | `Frank Graffagnino`                                                  |
| Date:    | `Tue Feb 8 08:50:11 2011 -0600`                                      |
| Message: | [@Issue 00316: Fixed RCS to check that doug commands exist first 
@] |

Affected Files: 

    gui/remote_commanding_server.tcl | 24 ++++++++++++++++++++&plusmn;--
     1 file changed, 21 insertions(+), 3 deletions(-)

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00315
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.Issues
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00317
 [4]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Frankie "Contact Info"
 [5]: /gitweb/?p=edge;a=commit;h=45644b00339d2b8086146a2ab958cd8536ad1ead
 [6]: /gitweb/?p=edge;a=commit;h=eef7c0db5b18cd4dd0683f275c149cec85a1028b
 [7]: /gitweb/?p=edge;a=commit;h=d9da2db00406d807bf3d2674aa352ad8cb3e03b4