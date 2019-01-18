# 00191: add hysteresis to dynamic LOD 

« [00190][1] | [Issues][2] | [00192][3] » 



Summary:  add hysteresis to dynamic LOD 

Created:  2009–10–07 17:26

Status:  Released

Category:  Request

From:  [frankie][4]



Version:  2.0

Released_In:  2.1



Description:   


Issue [00155][5] added dynamic performance based LOD. When the framerate is right on the edge of the target framerate, models can flicker as the framerate adjusts. This is a request to add hysteresis to fix this issue. 



* * *



### Comments

* * *

« [00190][1] | [Issues][2] | [00192][3] » 

### Associated Commits

| commit   | `f270590c13164e89a5f1be142935440aee2d45ab` [[link]][6]                                                                                                         |
||
| Author:  | `Frankie Graffagnino`                                                                                                                                          |
| Date:    | `Fri Nov 20 12:26:53 2009 -0600`                                                                                                                               |
| Message: | [@Issues 00194 and 00191: Fixed highlight color and dynamic LOD 
Added hysteresis to the dynamic LOD algorithm and fixed the default highlight color issue. @] |

Affected Files: 

    lib_Linux_FC3/libdsp.a             | Bin 747816 -> 747976 bytes
     lib_Linux_FC3/libdsp_s.so          | Bin 613609 -> 615169 bytes
     plugin_Linux_FC3/dsp_speedtest3.so | Bin 482941 -> 483966 bytes
     3 files changed, 0 insertions(+), 0 deletions(-)

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00190
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.Issues
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00192
 [4]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Frankie "Contact Info"
 [5]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00155
 [6]: /gitweb/?p=edge;a=commit;h=f270590c13164e89a5f1be142935440aee2d45ab