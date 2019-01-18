# 00556: update ISS model to latest version

« [00555][1] | [Issues][2] | [00557][3] » 



Summary:  update ISS model to latest version

Created:  2015–12–02 15:48

Status:  Released

Category:  Request

From:  [frankie][4]



Version:  2.3

Released_In:  2.4



Description:   


This is a request to update the ISS to the latest config as of 2015–12–01 including some of the new visiting vehicles. 



* * *



### Comments

**[frankie][4] December 02, 2015, at 03:59 PM:** This has been done. New toggles are available in the menu to toggle on and off the Dragon, Cygnus, and Cygnus Enhanced visiting vehicles. There is more geometry now, so the increased polygons will require more resources for the next release. 

**[frankie][4] April 19, 2017, at 06:37 PM:** This has been done again to get the ISS to an even more up-to-date state and also to rectify some model issues found during the 2.4 BETA release. 



* * *

« [00555][1] | [Issues][2] | [00557][3] » 

### Associated Commits

| commit   | `55ae42983f58e2e4ef45395397155b665a15f54c` [[link]][5]      |
||
| Author:  | `Frank Graffagnino`                                         |
| Date:    | `Fri Apr 28 13:27:49 2017 -0500`                            |
| Message: | [@Issue 50358, 00556: Fixing corrupted cache timestamps 
@] |

Affected Files: 

    cache/eng_graph.base | Bin 200227979 -> 198523165 bytes
     1 file changed, 0 insertions(+), 0 deletions(-)
    

| commit   | `404c2ad86574247a1efd7e7e672b2a675be66ac0` [[link]][6]                                                                                                                                                                                                                                                              |
||
| Author:  | `Frank Graffagnino`                                                                                                                                                                                                                                                                                                 |
| Date:    | `Wed Apr 19 18:36:59 2017 -0500`                                                                                                                                                                                                                                                                                    |
| Message: | [@Issue 00556: Updating ISS model again 
Some visiting vehicles are turned on just to make users aware that they are there (but not CST-100 at the moment). This fixes the issue with the docking target that SpaceX found also. It also contains the latest robotics motion that moved the PMA to node2 zenith. @] |

Affected Files: 

    cache/eng_graph.base   | Bin 198801698 -> 200227979 bytes
     configs/iss.cfg        |   8 +
     reconfigs/reconfig_ISS |   1 +
     states/BASE_CEV        | 393 ++++++++++++++++++++&plusmn;------------------
     states/BASE_ISS        | 476 ++++++++++++++++++++++++&plusmn;-----------------------
     structs/eng_graph.str  | 278 ++++++++++++++&plusmn;-------------
     6 files changed, 608 insertions(+), 548 deletions(-)
    

| commit   | `fbca25a8470c4d59cdaeaddddeb035d156152d44` [[link]][7]    |
||
| Author:  | `Frank Graffagnino`                                       |
| Date:    | `Mon Dec 19 16:14:58 2016 -0600`                          |
| Message: | [@Issue 00556: Updating ISS model again to Stage 50–6 
@] |

Affected Files: 

    cache/eng_graph.base   |  Bin 177848304 -> 198801698 bytes
     configs/iss.cfg        |  126 +&plusmn;
     reconfigs/reconfig_ISS |    2 +
     states/BASE_CEV        | 1406 +++++++++++++++++&plusmn;--------------
     states/BASE_ISS        | 2028 +++++++++++++++++++++++++++++++++&plusmn;-------------
     structs/eng_graph.str  |  873 ++++++++++&plusmn;---------
     6 files changed, 2801 insertions(+), 1634 deletions(-)
    

| commit   | `918d188e47fd9f5a1c437d73bd9a06c764e2bfba` [[link]][8]                    |
||
| Author:  | `Frank Graffagnino`                                                       |
| Date:    | `Wed Dec 2 16:27:59 2015 -0600`                                           |
| Message: | [@Issue 00556: Updated base cache to have a few missing lowres models 
@] |

Affected Files: 

    cache/eng_graph.base | Bin 177837307 -> 177848304 bytes
     1 file changed, 0 insertions(+), 0 deletions(-)
    

| commit   | `e4a64af976978c6e5c74e0adc157938fb2cc640b` [[link]][9]                                                                                                                                                                                |
||
| Author:  | `Frank Graffagnino`                                                                                                                                                                                                                   |
| Date:    | `Wed Dec 2 15:52:18 2015 -0600`                                                                                                                                                                                                       |
| Message: | [@Issue 00556: Updated ISS model to latest version from VR lab 
ISS model has been updated. Visiting vehicles for Dragon, Cygnus, and Cygnus Enhanced (CYGNUS2). There are new items under the "Toggles" to turn these on and off. @] |

Affected Files: 

    cache/eng_graph.base   |  Bin 154367531 -> 177837307 bytes
     configs/iss.cfg        |   27 &plusmn;
     reconfigs/reconfig_ISS |    3 +
     states/BASE_CEV        | 2727 ++++++++++++++++++++++++++&plusmn;--------------------
     states/BASE_ISS        | 2724 +++++++++++++++++++++++++&plusmn;--------------------
     structs/eng_graph.str  | 1972 ++++++++++++++++++&plusmn;--------------
     6 files changed, 4203 insertions(+), 3250 deletions(-)

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00555
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.Issues
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00557
 [4]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Frankie "Contact Info"
 [5]: /gitweb/?p=edge;a=commit;h=55ae42983f58e2e4ef45395397155b665a15f54c
 [6]: /gitweb/?p=edge;a=commit;h=404c2ad86574247a1efd7e7e672b2a675be66ac0
 [7]: /gitweb/?p=edge;a=commit;h=fbca25a8470c4d59cdaeaddddeb035d156152d44
 [8]: /gitweb/?p=edge;a=commit;h=918d188e47fd9f5a1c437d73bd9a06c764e2bfba
 [9]: /gitweb/?p=edge;a=commit;h=e4a64af976978c6e5c74e0adc157938fb2cc640b