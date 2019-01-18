# 00291: quick key for ideal lighting

« [00290][1] | [Issues][2] | [00292][3] » 



Summary:  quick key for ideal lighting

Created:  2010–11–04 17:57

Status:  Released

Category:  Request

From:  [frankie][4]



Version:  2.1

Released_In:  2.2



Description:   


with the new lighting capabilities, sometimes enabling them on a slow machine can really bog the machine down and sometimes make it very hard to turn back off. 

This is a request for a quick key, to turn on ideal lighting which will effectively turn off all extra lighting features and let you disable them interactively. Perhaps the CAPS LOCK key? 



* * *



### Comments

Added binding for ScrollLock key to toggle ideal lighting. EM 



* * *

« [00290][1] | [Issues][2] | [00292][3] » 

### Associated Commits

| commit   | `b7e6121ac456537330e67d726d0fc8041d257743` [[link]][5]       |
||
| Author:  | `Frank Graffagnino`                                          |
| Date:    | `Thu Nov 18 13:46:12 2010 -0600`                             |
| Message: | [@Issue 00291: Changed ideal lighting key to scroll lock 
@] |

Affected Files: 

    gui/fix_ideal_light.tcl | 2 &plusmn;
     1 file changed, 1 insertion(+), 1 deletion(-)
    

| commit   | `61b390f1707f3d4a3336e6504dea2fd46872f737` [[link]][6]                                                                                 |
||
| Author:  | `evelyn`                                                                                                                               |
| Date:    | `Thu Nov 18 10:15:14 2010 -0600`                                                                                                       |
| Message: | [@Issues 00291:50168:50169:50170 Added key for ideal lighting, disable lighting 
effects, entry for blooming and checkboxes. Evelyn @] |

Affected Files: 

    gui/fix_ideal_light.tcl       | 11 +++++++
     gui/lighting_effects_menu.tcl | 76 ++++++++++++++++++++++++++++++&plusmn;-----------
     2 files changed, 67 insertions(+), 20 deletions(-)

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00290
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.Issues
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00292
 [4]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Frankie "Contact Info"
 [5]: /gitweb/?p=edge;a=commit;h=b7e6121ac456537330e67d726d0fc8041d257743
 [6]: /gitweb/?p=edge;a=commit;h=61b390f1707f3d4a3336e6504dea2fd46872f737