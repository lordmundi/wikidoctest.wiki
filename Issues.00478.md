# 00478: Incorrect planetary shading on some systems

« [00477][1] | [Issues][2] | [00479][3] » 



Summary:  Incorrect planetary shading on some systems

Created:  2013–02–25 10:59

Status:  Released

Category:  Bug

From:  [brad][4]



Version:  2.3

Released_In:  2.4



Description:   


Some systems do not render some of the layers with the correct lighting. 



* * *



### Comments

**[frankie][5] March 01, 2013, at 03:10 PM:** If you do not want to wait until the next release to get this fixed, a patch for EDGE v2.3 has been released which fixes this issue. You can read about it here: [Planet WCS Patch 130228 Release Notes][6] 



* * *

« [00477][1] | [Issues][2] | [00479][3] » 

### Associated Commits

| commit   | `8d11dfdc4d4792fc734ab45dce50fa818270d504` [[link]][7]                 |
||
| Author:  | `Brad Bell`                                                            |
| Date:    | `Mon Feb 25 11:02:27 2013 -0600`                                       |
| Message: | [@Issue 00478: fixed shading problems relating to planetary layers 
@] |

Affected Files: 

    plugin_Darwin/dsp_planet2.so    | Bin 457588 -> 457588 bytes
     plugin_Linux_FC3/dsp_planet2.so | Bin 485944 -> 486136 bytes
     plugin_Win32/dsp_planet2.dll    | Bin 1307001 -> 1307001 bytes
     3 files changed, 0 insertions(+), 0 deletions(-)
    

| commit   | `cabb93555f4db32a264a2ba29f36d4b55df19e62` [[link]][8]                                |
||
| Author:  | `Brad Bell`                                                                           |
| Date:    | `Mon Feb 25 11:18:29 2013 -0600`                                                      |
| Message: | [@EDGE\_Issue 00478: fixed shading issues dsp\_planet2 was having on some systems 
@] |

Affected Files: 

    src/plugins/planet2_funcs2_fs.c              | 5 ++&plusmn;-
     src/plugins/planet2_funcs2_mac_fs.c          | 5 ++&plusmn;-
     src/plugins/planet2_funcs_fs.c               | 5 ++&plusmn;-
     src/plugins/planet2_funcs_mac_fs.c           | 5 ++&plusmn;-
     src/plugins/planet_shaders/planet2_funcs.fs  | 5 ++&plusmn;-
     src/plugins/planet_shaders/planet2_funcs2.fs | 5 ++&plusmn;-
     6 files changed, 18 insertions(+), 12 deletions(-)

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00477
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.Issues
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00479
 [4]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Brad
 [5]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Frankie "Contact Info"
 [6]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.PlanetWCSPatch130228ReleaseNotes
 [7]: /gitweb/?p=edge;a=commit;h=8d11dfdc4d4792fc734ab45dce50fa818270d504
 [8]: /gitweb/?p=edge;a=commit;h=cabb93555f4db32a264a2ba29f36d4b55df19e62