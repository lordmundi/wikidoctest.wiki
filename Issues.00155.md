# 00155: dynamic performance based LOD

« [00154][1] | [Issues][2] | [00156][3] » 



Summary:  dynamic performance based LOD

Created:  2009–05–15 16:06

Status:  Released

Category:  Request

From:  [frankie][4]



Version:  2.0

Released_In:  2.1



Description:   


a feature request for a LOD scaling based off of the fps rate (as opposed to the current settings such as TIME, DISTANCE, or SIZE). 

when fps gets too low, detail could be more lower to compensate. 



* * *



### Comments

**[brad][5] Sep 08 2009, at 03:03 PM:** This has been implemented as an option to dsp\_speedtest3 "-target\_fps <desired_fps>". 

* * *

« [00154][1] | [Issues][2] | [00156][3] » 

### Associated Commits

| commit   | `fc295f9976020873ef7692613ca05bb19cdc1cd7` [[link]][6]                                                                          |
||
| Author:  | `Frankie Graffagnino`                                                                                                           |
| Date:    | `Tue Sep 8 16:48:45 2009 -0500`                                                                                                 |
| Message: | [@Issue 00155: Updated speedtest3 and speedy.cfg 
Included the new dynamic LOD stuff to adjust LOD for a desired frame rate. @] |

Affected Files: 

    configs/speedy.cfg                 | 265 +&plusmn;----------------------------------
     plugin_Linux_FC3/dsp_speedtest3.so | Bin 449061 -> 463587 bytes
     2 files changed, 12 insertions(+), 253 deletions(-)

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00154
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.Issues
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00156
 [4]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Frankie "Contact Info"
 [5]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Brad
 [6]: /gitweb/?p=edge;a=commit;h=fc295f9976020873ef7692613ca05bb19cdc1cd7