# 00068: update plumes and chutes from ANTARES 08.1

« [00067][1] | [Issues][2] | [00069][3] » 



Summary:  update plumes and chutes from ANTARES 08.1

Created:  2008–02–26 14:02

Status:  Released

Category:  Request

From:  [frankie][4]



Version:  1.1

Released_In:  2.0



Description:   
Adding in updates for plumes and chutes so that testing can be performed with ANTARES 08.1. This will occur on the sim side and the graphics side.



* * *



### Comments

* * *

« [00067][1] | [Issues][2] | [00069][3] » 

### Associated Commits

| commit   | `30de7215eeb5e89c8c2341536fd2722327bd30d4` [[link]][5]                                                               |
||
| Author:  | `Frank Graffagnino`                                                                                                  |
| Date:    | `Thu Apr 24 12:20:22 2008 -0500`                                                                                     |
| Message: | [@Issue 00068: forgot one data file in the sim_data update 
Updating the files for ANTARES 08.1. Forgot one file. @] |

Affected Files: 

    sim_data/RUN_abort1a_las_active_doug.trk | Bin 7201025 -> 5559954 bytes
     1 file changed, 0 insertions(+), 0 deletions(-)
    

| commit   | `3d26c9c88693a228d2b7bcbbb6cd5295e83161c0` [[link]][6]                                                                         |
||
| Author:  | `Frank Graffagnino`                                                                                                            |
| Date:    | `Thu Mar 6 17:20:02 2008 -0600`                                                                                                |
| Message: | [@Issue 00068: Updating example data with data in new plume method 
Also has a few extra updates for stuff in ANTARES 08.1. @] |

Affected Files: 

    sim_data/RUN_abort1a_las_active_doug.csv           | 10860 ++++++&plusmn;-----------
     &hellip;/RUN_cev_entry_leo_direct_descending_doug.trk   |   Bin 37444041 -> 0 bytes
     sim_data/RUN_cev_entry_leo_direct_nominal_doug.trk |   Bin 0 -> 46089594 bytes
     sim_data/RUN_nom_asc_insburn_doug.trk              |   Bin 106412641 -> 135216754 bytes
     sim_data/RUN_vbar_dock_doug.trk                    |   Bin 14093461 -> 80750774 bytes
     sim_data/log_graphics_ascent.header                |    25 &plusmn;
     sim_data/log_graphics_entry.header                 |    25 &plusmn;
     sim_data/log_graphics_orbit.header                 |    25 &plusmn;
     8 files changed, 4174 insertions(+), 6761 deletions(-)
    

| commit   | `a6915b3d8f88aa9b199d1bb5c93a09925185d9b1` [[link]][7]                                                                        |
||
| Author:  | `Frank Graffagnino`                                                                                                           |
| Date:    | `Thu Feb 28 15:29:43 2008 -0600`                                                                                              |
| Message: | [@Issue 00068: chutes and plumes updated from ANTARES 08.1 
Added in additional plumes and added ATT/POS nodes for chutes. @] |

Affected Files: 

    configs/cev_models.cfg    |  132 +&plusmn;
     gui/cev_plume_array.tcl   |   22 +
     sim_data/cev_graphics.api |   60 &plusmn;
     states/BASE_CEV           | 2360 ++++++++++++++++++++++++++&plusmn;-----------------
     4 files changed, 1630 insertions(+), 944 deletions(-)

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00067
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.Issues
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00069
 [4]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Frankie "Contact Info"
 [5]: /gitweb/?p=edge;a=commit;h=30de7215eeb5e89c8c2341536fd2722327bd30d4
 [6]: /gitweb/?p=edge;a=commit;h=3d26c9c88693a228d2b7bcbbb6cd5295e83161c0
 [7]: /gitweb/?p=edge;a=commit;h=a6915b3d8f88aa9b199d1bb5c93a09925185d9b1