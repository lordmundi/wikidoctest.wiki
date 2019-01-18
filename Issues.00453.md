# 00453: Odd performance behavor seen when using Ambient Occlusion

« [00452][1] | [Issues][2] | [00454][3] » 



Summary:  Odd performance behavor seen when using Ambient Occlusion

Created:  2012–11–05 12:03

Status:  Released

Category:  Bug

From:  [brad][4]



Version:  2.2

Released_In:  2.3



Description:   


When flying JIMBO while viewing the scene from JimboCam which is attached to JIMBO the scene slows way down when moving close to structure but zooming when close to structure seems to run fine. 



* * *



### Comments

**[brad][4] November 05, 2012, at 12:06 AM:** This has been fixed. 

* * *

« [00452][1] | [Issues][2] | [00454][3] » 

### Associated Commits

| commit   | `c9f8a05e41d8f89bc9d073208b26c8c2e321ca10` [[link]][5]                       |
||
| Author:  | `Brad Bell`                                                                  |
| Date:    | `Mon Nov 5 12:05:22 2012 -0600`                                              |
| Message: | [@EDGE Issue 00453: Fixed peformance issue in ambient occlusion feature. 
@] |

Affected Files: 

    plugin_Darwin/dsp_speedtest3.so    | Bin 696580 -> 696580 bytes
     plugin_Linux_FC3/dsp_speedtest3.so | Bin 769896 -> 655048 bytes
     plugin_Win32/dsp_speedtest3.dll    | Bin 997194 -> 997194 bytes
     3 files changed, 0 insertions(+), 0 deletions(-)
    

| commit   | `d07e57201e527cf770e47ebec9e899788462b048` [[link]][6]                                                          |
||
| Author:  | `Brad Bell`                                                                                                     |
| Date:    | `Mon Nov 5 17:16:02 2012 -0600`                                                                                 |
| Message: | [@EDGE Issue 00453: fixed bug that would cause odd performance behavor when 
using ambient occlusion feature @] |

Affected Files: 

    IssApps/DOUG/plugins/dsp_speedtest3.dll | Bin 997194 -> 997194 bytes
     1 file changed, 0 insertions(+), 0 deletions(-)
    

| commit   | `dc8e200ea46dfdda9053d4a06c45c505e0924e98` [[link]][7]                                     |
||
| Author:  | `Brad Bell`                                                                                |
| Date:    | `Mon Nov 5 17:14:41 2012 -0600`                                                            |
| Message: | [@EDGE Issue 00453: fixed odd performance behavor when using ambient occlusion 
feature @] |

Affected Files: 

    src/plugins/dsp_speedtest3.c | 2 &plusmn;
     1 file changed, 1 insertion(+), 1 deletion(-)

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00452
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.Issues
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00454
 [4]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Brad
 [5]: /gitweb/?p=edge;a=commit;h=c9f8a05e41d8f89bc9d073208b26c8c2e321ca10
 [6]: /gitweb/?p=edge;a=commit;h=d07e57201e527cf770e47ebec9e899788462b048
 [7]: /gitweb/?p=edge;a=commit;h=dc8e200ea46dfdda9053d4a06c45c505e0924e98