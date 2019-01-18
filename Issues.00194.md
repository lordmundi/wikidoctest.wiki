# 00194: default highlight and flash color not set for user models

« [00193][1] | [Issues][2] | [00195][3] » 



Summary:  default highlight and flash color not set for user models

Created:  2009–10–14 16:01

Status:  Released

Category:  Bug

From:  [brad][4]



Version:  2.0

Released_In:  2.1



Description:   


For nodes added in through a user config file, the default highlight and flash color is defaulting to black. This is related to the previous issue [Issues.00048][5]. 



* * *



### Comments

* * *

« [00193][1] | [Issues][2] | [00195][3] » 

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

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00193
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.Issues
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00195
 [4]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Brad
 [5]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00048
 [6]: /gitweb/?p=edge;a=commit;h=f270590c13164e89a5f1be142935440aee2d45ab