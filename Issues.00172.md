# 00172: remove pan of 180 from JimboCam and JimboCamRms

« [00171][1] | [Issues][2] | [00173][3] » 



Summary:  remove pan of 180 from JimboCam and JimboCamRms

Created:  2009–08–19 18:55

Status:  Released

Category:  Request

From:  [frankie][4]



Version:  2.0

Released_In:  2.1



Description:   


these two cameras have a pan of 180 in them for old historical reasons. if this pan can be zeroed out, and then the appropriate negations made in keybinds.tcl, this will make it easier for plugins such as dsp_trackcam. 



* * *



### Comments

**[frankie][4] October 28, 2009, at 05:04 PM:** This will need a change in keybinds.tcl, the removal of the 180 yaw in the state file, and then the 180 degree rotation of the parent nodes (JIMBO/JIMBO_RMS) which basically means the base state will need to be resaved. 



* * *

« [00171][1] | [Issues][2] | [00173][3] » 

### Associated Commits

| commit   | `01b4a9373fe3947e35a7d12e6ab02e729af7bfd4` [[link]][5]                                                                                                            |
||
| Author:  | `Frank Graffagnino`                                                                                                                                               |
| Date:    | `Tue May 11 12:34:51 2010 -0500`                                                                                                                                  |
| Message: | [@Issue 00172: Finished removing pan of 180 on JIMBO and JIMBO_RMS 
GOt these out of the keybinds a while back, just needed to get them out of the base state. @] |

Affected Files: 

    states/BASE_CEV | 14 ++++++&plusmn;------
     1 file changed, 7 insertions(+), 7 deletions(-)
    

| commit   | `ffc67a180b6e851a4b9bb37c8fa572d1486ec435` [[link]][6]                                                                          |
||
| Author:  | `Frankie Graffagnino`                                                                                                           |
| Date:    | `Mon Apr 19 17:39:21 2010 -0500`                                                                                                |
| Message: | [@Issue 00172: Removing pan of 180 from Jimbo cams 
Still need to remove the pan from the state file… haven't done that yet. @] |

Affected Files: 

    gui/keybinds.tcl | 16 +++++++&plusmn;-------
     1 file changed, 8 insertions(+), 8 deletions(-)

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00171
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.Issues
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00173
 [4]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Frankie "Contact Info"
 [5]: /gitweb/?p=edge;a=commit;h=01b4a9373fe3947e35a7d12e6ab02e729af7bfd4
 [6]: /gitweb/?p=edge;a=commit;h=ffc67a180b6e851a4b9bb37c8fa572d1486ec435