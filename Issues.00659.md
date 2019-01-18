# 00659: reduce possibility of reverse DNS lookups when streaming over MJPEG

« [00658][1] | [Issues][2] | [00660][3] » 



Summary:  reduce possibility of reverse DNS lookups when streaming over MJPEG

Created:  2018–10–02 21:40

Status:  Closed

Category:  Bug

From:  [frankie][4]



Version:  2.4.1

Released_In:  



Description:   


This is a request to reduce reverse DNS lookups when the Web Commanding Server (WCS) is streaming images via MJPEG / MJPG. 



* * *



### Comments

**[frankie][4] October 02, 2018, at 09:41 PM:** This has been done. 



* * *

« [00658][1] | [Issues][2] | [00660][3] » 

### Associated Commits

| commit   | `6781f60b87d8329bced7b291f5b980c4b6305e21` [[link]][5]                                                                                                                         |
||
| Author:  | `Frank Graffagnino`                                                                                                                                                            |
| Date:    | `Tue Oct 2 16:36:35 2018 -0500`                                                                                                                                                |
| Message: | [@Issue 00645 and 00659: Updates to allow counting and querying of MJPEG streams 
Also implemented some changes that may reduce reverse DNS lookups during MJPEG streaming. @] |

Affected Files: 

    gui/web_commanding_server.tcl | 99 ++++++++++++++++++++++++++++++++++++++&plusmn;---
     1 file changed, 91 insertions(+), 8 deletions(-)

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00658
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.Issues
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00660
 [4]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Frankie "Contact Info"
 [5]: /gitweb/?p=edge;a=commit;h=6781f60b87d8329bced7b291f5b980c4b6305e21