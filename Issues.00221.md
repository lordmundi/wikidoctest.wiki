# 00221: add entry to turn off lights

« [00220][1] | [Issues][2] | [00222][3] » 



Summary:  add entry to turn off lights

Created:  2010–01–12 15:17

Status:  Released

Category:  Request

From:  [frankie][4]



Version:  2.0

Released_In:  2.1



Description:   


individual lights in the scene can have a big impact on performance. This is a request for an option/menu entry to turn all lights off. 



* * *



### Comments

**[frankie][4] January 19, 2010, at 10:17 AM:** Added this in via lightsoff.tcl, but left it commented out in cev.cfg. Add it in via your user.cfg if you want to add it in. 



* * *

« [00220][1] | [Issues][2] | [00222][3] » 

### Associated Commits

| commit   | `71032b86c8e681366f2d7a62e577eacbdf60b05e` [[link]][5]         |
||
| Author:  | `Frank Graffagnino`                                            |
| Date:    | `Tue Jan 19 10:16:26 2010 -0600`                               |
| Message: | [@Issue 00221: Defaulted lightsoff script to out of config 
@] |

Affected Files: 

    cev.cfg | 2 &plusmn;
     1 file changed, 1 insertion(+), 1 deletion(-)
    

| commit   | `79f858e743a69467b7363cd0907bcd2d4218c09c` [[link]][6]                             |
||
| Author:  | `Frank Graffagnino`                                                                |
| Date:    | `Tue Jan 19 10:15:19 2010 -0600`                                                   |
| Message: | [@Issue 00221: Added script to turn off all lights 
Shows up in "Display" menu. @] |

Affected Files: 

    cev.cfg           |  1 +
     gui/lightsoff.tcl | 19 +++++++++++++++++++
     2 files changed, 20 insertions(+)

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00220
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.Issues
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00222
 [4]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Frankie "Contact Info"
 [5]: /gitweb/?p=edge;a=commit;h=71032b86c8e681366f2d7a62e577eacbdf60b05e
 [6]: /gitweb/?p=edge;a=commit;h=79f858e743a69467b7363cd0907bcd2d4218c09c