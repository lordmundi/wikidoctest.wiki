# 00373: When ambient occlusion is enabled the stars change brightness

« [00372][1] | [Issues][2] | [00374][3] » 



Summary:  When ambient occlusion is enabled the stars change brightness

Created:  2011–06–30 10:42

Status:  Released

Category:  Bug

From:  [brad][4]



Version:  2.2

Released_In:  2.3



Description:   


There seems to be some side affect when enabling ambient occlusion that is not correct. The stars suddenly become visable when they are not when the feature is disabled. 



* * *



### Comments

* * *

[brad][4] July 22, 2011, at 03:03 PM : This has been fixed 
* * *

« [00372][1] | [Issues][2] | [00374][3] » 

### Associated Commits

| commit   | `543c6e7428e736995334263fcdcd40934f401aab` [[link]][5]                                            |
||
| Author:  | `Brad Bell`                                                                                       |
| Date:    | `Fri Jul 22 14:55:34 2011 -0500`                                                                  |
| Message: | [@Issue 00373:Fixed bug that caused starts to get brighter when ambient 
occlusion was enabled @] |

Affected Files: 

    plugin_Darwin/dsp_speedtest3.so    | Bin 696192 -> 696428 bytes
     plugin_Linux_FC3/dsp_speedtest3.so | Bin 766981 -> 767704 bytes
     plugin_Win32/dsp_speedtest3.dll    | Bin 995379 -> 995993 bytes
     3 files changed, 0 insertions(+), 0 deletions(-)
    

| commit   | `94e0107765056166cf3969a7e089a8cf26b53831` [[link]][6]                                                |
||
| Author:  | `Brad Bell`                                                                                           |
| Date:    | `Fri Jul 22 14:53:38 2011 -0500`                                                                      |
| Message: | [@EDGE Issue 00373: fixed bug that caused stars to get brighter when ambient 
occlusion is enabled @] |

Affected Files: 

    src/plugins/dsp_speedtest3.c | 9 +++++++++
     1 file changed, 9 insertions(+)

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00372
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.Issues
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00374
 [4]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Brad
 [5]: /gitweb/?p=edge;a=commit;h=543c6e7428e736995334263fcdcd40934f401aab
 [6]: /gitweb/?p=edge;a=commit;h=94e0107765056166cf3969a7e089a8cf26b53831