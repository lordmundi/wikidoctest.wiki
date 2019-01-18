# 00645: Make MJPEG client count available over the WCS

« [00644][1] | [Issues][2] | [00646][3] » 



Summary:  Make MJPEG client count available over the WCS

Created:  2018–04–26 12:54

Status:  Closed

Category:  Request

From:  [dbankie][4]



Version:  2.4.1

Released_In:  



Description:   


Frankie is somewhat familiar with this feature request and the utility behind it. I've written an [application][5] that helps sims optimally distribute their EDGE instances with respect to video streaming. This approach relies on being able to get the MJPEG client count from the WCS, which I had to [modify][6] ever so slightly to support. I would like to request that this change, or something equivalent, be added so EDGE will support my application out of the box. Thanks! 



* * *



### Comments

* * *

« [00644][1] | [Issues][2] | [00646][3] » 

### Associated Commits

| commit   | `6781f60b87d8329bced7b291f5b980c4b6305e21` [[link]][7]                                                                                                                         |
||
| Author:  | `Frank Graffagnino`                                                                                                                                                            |
| Date:    | `Tue Oct 2 16:36:35 2018 -0500`                                                                                                                                                |
| Message: | [@Issue 00645 and 00659: Updates to allow counting and querying of MJPEG streams 
Also implemented some changes that may reduce reverse DNS lookups during MJPEG streaming. @] |

Affected Files: 

    gui/web_commanding_server.tcl | 99 ++++++++++++++++++++++++++++++++++++++&plusmn;---
     1 file changed, 91 insertions(+), 8 deletions(-)

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00644
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.Issues
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00646
 [4]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Dbankie
 [5]: https://esgl-gitlab.jsc.nasa.gov/VSM/vsm/wikis/home
 [6]: https://esgl-gitlab.jsc.nasa.gov/VSM/vsm/uploads/8914f8b2ce8b4c5c341bfbd0cb6a5392/web_commanding_server.tcl
 [7]: /gitweb/?p=edge;a=commit;h=6781f60b87d8329bced7b291f5b980c4b6305e21