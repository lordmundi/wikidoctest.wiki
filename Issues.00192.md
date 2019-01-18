# 00192: update trick\_comm\_library to discard corrupted data

« [00191][1] | [Issues][2] | [00193][3] » 



Summary:  update trick\_comm\_library to discard corrupted data

Created:  2009–10–08 11:40

Status:  Released

Category:  Request

From:  [frankie][4]



Version:  2.0

Released_In:  2.1



Description:   


right now, the variable server interface library calls the user callback when data is received. This is a request to upgrade the internals so that the user receive callback is only called if the number of variables in the received data matches the number requested by the client. 

For example, sometimes the variable server can send the first packet of data for the variables requested before the client has a chance to fully request the complete list of variables it needs. In this case, the data needs to be discarded. Sometimes, you will see this manifested by a tcl error when you startup since it is expecting to process data that isn't there. 



* * *



### Comments

**[frankie][4] March 24, 2010, at 05:09 PM:** This is now fixed in trick\_comm\_library.tcl 



* * *

« [00191][1] | [Issues][2] | [00193][3] » 

### Associated Commits

| commit   | `7cc9cf744f30df52e8187c37c18e7a706c3a4501` [[link]][5]                                                                                                                                                                                          |
||
| Author:  | `Frank Graffagnino`                                                                                                                                                                                                                             |
| Date:    | `Wed Mar 24 17:08:01 2010 -0500`                                                                                                                                                                                                                |
| Message: | [@Issue 00192: Fixed issue to handle corrupt data from var serv 
Now, if DOUG received a frame of data that has less variables in it than what it requested, it will discard the data. This is especially common in the first frame of data. @] |

Affected Files: 

    gui/interface_libraries/trick_comm_library.tcl        |  7 +++++&plusmn;
     gui/interface_libraries/trick_comm_library_nodoug.tcl | 11 +++++++++&plusmn;
     2 files changed, 16 insertions(+), 2 deletions(-)

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00191
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.Issues
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00193
 [4]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Frankie "Contact Info"
 [5]: /gitweb/?p=edge;a=commit;h=7cc9cf744f30df52e8187c37c18e7a706c3a4501