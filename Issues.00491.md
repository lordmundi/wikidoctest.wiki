# 00491: better support for Intel graphics chipsets

« [00490][1] | [Issues][2] | [00492][3] » 



Summary:  better support for Intel graphics chipsets

Created:  2013–04–09 09:06

Status:  Released

Category:  Request

From:  [pspehar][4]



Version:  2.3

Released_In:  2.4



Description:   


Many new laptops (and some desktops) are using the built-in Intel graphics chipsets (such as the HD 4000), which EDGE does not support very well. This is a request for better support with these chipsets. 



* * *



### Comments

**[frankie][5] March 01, 2013, at 03:10 PM:** If you do not want to wait until the next release to get this fixed, a patch for EDGE v2.3 has been released which fixes/helps this issue. You can read about it here: [Lighting Patch 130708 Release Notes][6] 



* * *

« [00490][1] | [Issues][2] | [00492][3] » 

### Associated Commits

| commit   | `1eb7f95eecd838992a75eb3f62e687534ae58b2c` [[link]][7]                                                                                                                                                                                                                                                                                                       |
||
| Author:  | `Frank Graffagnino`                                                                                                                                                                                                                                                                                                                                          |
| Date:    | `Mon Feb 23 10:55:07 2015 -0600`                                                                                                                                                                                                                                                                                                                             |
| Message: | [@Issue 00520: Recompile of latest speedtest and planet for driver compatibility 
It looks like the fix for the "__" issue in the shaders may have been committed previously under issue 00491, but this is an attempt to capture the latest of these plugins to make a hotfix for EDGE v2.3. The actual shader mods were done under Issue 00491 however. @] |

Affected Files: 

    plugin_Darwin/dsp_planet2.so       | Bin 535180 -> 535180 bytes
     plugin_Darwin/dsp_speedtest3.so    | Bin 725412 -> 732760 bytes
     plugin_Linux_FC3/dsp_planet2.so    | Bin 554607 -> 554607 bytes
     plugin_Linux_FC3/dsp_speedtest3.so | Bin 688615 -> 688623 bytes
     plugin_Win32/dsp_planet2.dll       | Bin 1383049 -> 1383049 bytes
     plugin_Win32/dsp_speedtest3.dll    | Bin 1020757 -> 1020757 bytes
     6 files changed, 0 insertions(+), 0 deletions(-)
    

| commit   | `b41732399ee75e50fd2d8efd946b04fc2a26a84f` [[link]][8]                                                                                                                                                                                            |
||
| Author:  | `Brad Bell`                                                                                                                                                                                                                                       |
| Date:    | `Tue Jun 17 15:40:58 2014 -0500`                                                                                                                                                                                                                  |
| Message: | [@Issue 00491 : Added a shader define 'INFO\_GL\_VENDER_<vender>' where <vender> 
is 'INTEL' 'NVIDIA' etc which can be used to make specific changes to a shader in order to beter handle known issues with specific vender's shader compilers @] |

Affected Files: 

    plugin_Darwin/dsp_speedtest3.so    | Bin 725404 -> 725412 bytes
     plugin_Linux_FC3/dsp_speedtest3.so | Bin 688615 -> 688615 bytes
     plugin_Win32/dsp_speedtest3.dll    | Bin 1020757 -> 1020757 bytes
     shaders/earth_cloud.fs             |  24 ++++++++++++++++++++++++
     shaders/earth_ground_city_cloud.fs |  21 +++++++++++++++++++++
     shaders/earth_ground_cloud.fs      |  23 +++++++++++++++++++++++
     6 files changed, 68 insertions(+)
    

| commit   | `faf534739613082ead22eab1f7fe48ffa0070b65` [[link]][9]                                                                    |
||
| Author:  | `Frank Graffagnino`                                                                                                       |
| Date:    | `Mon Jul 8 13:25:58 2013 -0500`                                                                                           |
| Message: | [@Issue 00491: removed dependence on Nvidia specific extension for lighting 
Should help with Intel graphics chipsets. @] |

Affected Files: 

    plugin_Darwin/dsp_planet2.so       | Bin 457588 -> 457600 bytes
     plugin_Darwin/dsp_speedtest3.so    | Bin 700740 -> 705520 bytes
     plugin_Linux_FC3/dsp_planet2.so    | Bin 486136 -> 486140 bytes
     plugin_Linux_FC3/dsp_speedtest3.so | Bin 655858 -> 666556 bytes
     plugin_Win32/dsp_planet2.dll       | Bin 1307001 -> 1308025 bytes
     plugin_Win32/dsp_speedtest3.dll    | Bin 997742 -> 1003187 bytes
     6 files changed, 0 insertions(+), 0 deletions(-)

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00490
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.Issues
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00492
 [4]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Pspehar
 [5]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Frankie "Contact Info"
 [6]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.LightingPatch130708ReleaseNotes
 [7]: /gitweb/?p=edge;a=commit;h=1eb7f95eecd838992a75eb3f62e687534ae58b2c
 [8]: /gitweb/?p=edge;a=commit;h=b41732399ee75e50fd2d8efd946b04fc2a26a84f
 [9]: /gitweb/?p=edge;a=commit;h=faf534739613082ead22eab1f7fe48ffa0070b65