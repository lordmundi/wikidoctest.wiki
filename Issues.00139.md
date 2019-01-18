# 00139: update ISS tree to make ATV and SOYUZ separate nodes

« [00138][1] | [Issues][2] | [00140][3] » 



Summary:  update ISS tree to make ATV and SOYUZ separate nodes

Created:  2009–04–03 11:06

Status:  Released

Category:  Request

From:  [cgreve][4]



Version:  2.0

Released_In:  2.1



Description:   


all docking/berthed vehicles in the EDGE release are currently separate nodes, except for one Soyuz and ATV. Please separate out in the tree. 



* * *



### Comments

**[frankie][5] April 09, 2009, at 12:14 PM:** We also need to remember to add to the toggle menu after we separate these out. 



* * *

« [00138][1] | [Issues][2] | [00140][3] » 

### Associated Commits

| commit   | `376c13e312024743651744bd7ddd654a4ea155fd` [[link]][6]                                                                                                                                                                                                                                                                                     |
||
| Author:  | `Frank Graffagnino`                                                                                                                                                                                                                                                                                                                        |
| Date:    | `Tue May 11 18:24:30 2010 -0500`                                                                                                                                                                                                                                                                                                           |
| Message: | [@Issue 00139: More updates for separate SOYUZ and ATV 
this adds in the reconfigs for the new nodes. Also, the updated station model had some lights on killing performance, so I updated the base state to have all lights off and also added in tcl script which can also be used to quickly turn all lights off in the Display menu @] |

Affected Files: 

    cev.cfg                |    5 &plusmn;
     reconfigs/reconfig_ISS |    4 +
     states/BASE_CEV        | 2586 +++++++++++++++++++++++++++++++++++++&plusmn;---------
     3 files changed, 2093 insertions(+), 502 deletions(-)
    

| commit   | `0d93a7bda82eb97ebcc7aac18de640e6bf49cba0` [[link]][7]                                                                                                                                                |
||
| Author:  | `Brad Bell`                                                                                                                                                                                           |
| Date:    | `Tue May 11 11:01:17 2010 -0500`                                                                                                                                                                      |
| Message: | [@Issue 00139: Updated station ASSEMBLY complete 
ATV progress and soyuz are now broken out. Also, the model cache now includes the VR lab cev model although it isn't being loaded at the moment. @] |

Affected Files: 

    cache/eng_graph.base  |  Bin 87451711 -> 113642978 bytes
     structs/dave_cev.str  | 3528 +++++++++++++++++++++++++++++++++++++++++++++++++
     structs/eng_graph.str | 2035 ++++++++++++++++++++&plusmn;------
     3 files changed, 5072 insertions(+), 491 deletions(-)
    

| commit   | `207a9b1bdd5c006b04b5edd4243817fe5a077cf5` [[link]][8]                |
||
| Author:  | `Frankie Graffagnino`                                                 |
| Date:    | `Tue May 11 15:52:03 2010 -0500`                                      |
| Message: | [@Issue 00139: Updating station models to break out soyuz and atv 
@] |

Affected Files: 

    configs/iss.cfg | 40 +++++++++++++++++++++++&plusmn;---------------
     1 file changed, 24 insertions(+), 16 deletions(-)

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00138
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.Issues
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00140
 [4]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Cgreve
 [5]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Frankie "Contact Info"
 [6]: /gitweb/?p=edge;a=commit;h=376c13e312024743651744bd7ddd654a4ea155fd
 [7]: /gitweb/?p=edge;a=commit;h=0d93a7bda82eb97ebcc7aac18de640e6bf49cba0
 [8]: /gitweb/?p=edge;a=commit;h=207a9b1bdd5c006b04b5edd4243817fe5a077cf5