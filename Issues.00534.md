# 00534: allow speedy.cfg to be removed from startup

« [00533][1] | [Issues][2] | [00535][3] » 



Summary:  allow speedy.cfg to be removed from startup

Created:  2015–04–24 10:23

Status:  Released

Category:  Request

From:  [frankie][4]



Version:  2.3

Released_In:  2.4



Description:   


right now, speedy.cfg is loaded in cev.cfg and blank.cfg, but it is not done using a DEFINE variable that a user can override in their userdata. 

In the rare case where a user wants to NOT include the speedtest plugin, they would have to unload it manually as there isn't a way to keep the config file from being included in the userdata. 

This is a request to make the main speedy.cfg included using a DEFINE variable. 



* * *



### Comments

**[frankie][4] April 24, 2015, at 10:27 AM:** This has been added and the new DEFINE (defaulted in edge\_settings.cfg) is "SPEEDY\_MAIN\_CONFIG". However, you should note that in order to customize speedtest settings, you should not override this variable. You can include your own config files that have the DSP\_SPEEDTEST block which will be added to any settings in the main config. This is how you want to add your own speedtest settings and definitions. This new define variable is only really needed if you are trying to keep speedtest from loading, which is not common. 



* * *

« [00533][1] | [Issues][2] | [00535][3] » 

### Associated Commits

| commit   | `f85af632e21b1751fa4c22a9fb9905e6baf597fd` [[link]][5]                                                                                                                                          |
||
| Author:  | `Frank Graffagnino`                                                                                                                                                                             |
| Date:    | `Fri Apr 24 10:23:20 2015 -0500`                                                                                                                                                                |
| Message: | [@Issue 00534: Made speedtest config file a DEFINE variable 
This allows users to write their own toplevel speedy.cfg or keep speedtest from loading altogether (which would not be common). @] |

Affected Files: 

    blank.cfg         | 2 &plusmn;
     cev.cfg           | 2 &plusmn;
     edge_settings.cfg | 2 ++
     3 files changed, 4 insertions(+), 2 deletions(-)

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00533
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.Issues
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00535
 [4]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Frankie "Contact Info"
 [5]: /gitweb/?p=edge;a=commit;h=f85af632e21b1751fa4c22a9fb9905e6baf597fd