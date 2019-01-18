# 00214: realtime shadows and environment reflections

« [00213][1] | [Issues][2] | [00215][3] » 



Summary:  realtime shadows and environment reflections

Created:  2009–12–15 11:40

Status:  Released

Category:  Request

From:  [frankie][4]



Version:  2.0

Released_In:  2.1



Description:   


this is a feature request to add shadows and environment reflections that can be toggled on and off while graphics are running. 



* * *



### Comments

**[frankie][4] December 18, 2009, at 02:45 PM:** Added this via a right click menu to toggle each setting. I made this a right click menu rather than a toggle because I want to reinforce that it will toggle shadows and env reflections locally and not for all clients (i.e, it isn't propograted through comm). 



* * *

« [00213][1] | [Issues][2] | [00215][3] » 

### Associated Commits

| commit   | `3e6010542e6569bb37f91d04987b080996ef8b93` [[link]][5]                                                                                                                                                                                                                                                                           |
||
| Author:  | `Frank Graffagnino`                                                                                                                                                                                                                                                                                                              |
| Date:    | `Fri Dec 18 14:43:17 2009 -0600`                                                                                                                                                                                                                                                                                                 |
| Message: | [@Issue 00214: Added menu to toggle shadows and env reflections 
Right click in the display to toggle each setting. I made this a right click menu rather than a toggle because I want to reinforce that it will toggle shadows and env reflections locally and not for all clients (i.e, it isn't propograted through comm). @] |

Affected Files: 

    .doug_cshrc                   |  2 &plusmn;
     configs/speedy.cfg            |  5 +++++
     edge_settings.cfg             |  2 &plusmn;
     gui/lighting_effects_menu.tcl | 38 ++++++++++++++++++++++++++++++++++++++
     4 files changed, 45 insertions(+), 2 deletions(-)

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00213
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.Issues
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00215
 [4]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Frankie "Contact Info"
 [5]: /gitweb/?p=edge;a=commit;h=3e6010542e6569bb37f91d04987b080996ef8b93