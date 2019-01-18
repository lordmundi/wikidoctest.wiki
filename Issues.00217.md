# 00217: planet2 occasionally seg faults

« [00216][1] | [Issues][2] | [00218][3] » 



Summary:  planet2 occasionally seg faults

Created:  2009–12–17 15:12

Status:  Released

Category:  Bug

From:  [frankie][4]



Version:  2.0

Released_In:  2.1



Description:   


When paging in and out tiles, planet2 occasionally has segmentation faults 



* * *



### Comments

**[frankie][4] December 17, 2009, at 03:18 PM:** The larger your planet2 memory size is, the less likely this will occur, so a workaround that makes this less likely is a larger memory allocation for planet2. 



* * *

« [00216][1] | [Issues][2] | [00218][3] » 

### Associated Commits

| commit   | `0896b74817b33d8c2053aba8456fa1abc5a2c5d8` [[link]][5]                                                     |
||
| Author:  | `Frankie Graffagnino`                                                                                      |
| Date:    | `Thu Dec 17 18:38:30 2009 -0600`                                                                           |
| Message: | [@Issue 00217: Fixed segfaults in memory mgmt 
Also, this adds in the option for anisotropic filtering. @] |

Affected Files: 

    configs/planet2.cfg                |   1 +
     lib_Linux_FC3/libmapservice.so     | Bin 2546032 -> 2546068 bytes
     plugin_Linux_FC3/dsp_mapservice.so | Bin 10315 -> 10712 bytes
     plugin_Linux_FC3/dsp_planet2.so    | Bin 429081 -> 429005 bytes
     4 files changed, 1 insertion(+)

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00216
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.Issues
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00218
 [4]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Frankie "Contact Info"
 [5]: /gitweb/?p=edge;a=commit;h=0896b74817b33d8c2053aba8456fa1abc5a2c5d8