# 00353: Incorrect rendering of earth with shadows

« [00352][1] | [Issues][2] | [00354][3] » 



Summary:  Incorrect rendering of earth with shadows

Created:  2011–05–13 09:48

Status:  Released

Category:  Bug

From:  [frankie][4]



Version:  2.2

Released_In:  2.3



Description:   


In certain circumstances the earth will be rendered incorrectly in the bottom view if shadows are enabled and you are running in the "three-view" mode. 



* * *



### Comments

**[brad][5] March 05, 2012, at 01:37 PM**: This has been fixed. 

* * *

« [00352][1] | [Issues][2] | [00354][3] » 

### Associated Commits

| commit   | `ea7a3281c235645f112baaf4b946cad9227fe552` [[link]][6]                                         |
||
| Author:  | `Brad Bell`                                                                                    |
| Date:    | `Mon Mar 5 13:33:48 2012 -0600`                                                                |
| Message: | [@Issue 00353: Fixed bug that caused incorrect rendering of Earth when shadows 
are enabled @] |

Affected Files: 

    plugin_Darwin/dsp_speedtest3.so    | Bin 696428 -> 696580 bytes
     plugin_Linux_FC3/dsp_speedtest3.so | Bin 767704 -> 769896 bytes
     plugin_Win32/dsp_speedtest3.dll    | Bin 995993 -> 997194 bytes
     3 files changed, 0 insertions(+), 0 deletions(-)
    

| commit   | `2092cd03c3da752a2a1aea05c9c75e2165ba341e` [[link]][7]                                                  |
||
| Author:  | `Brad Bell`                                                                                             |
| Date:    | `Mon Mar 5 13:39:11 2012 -0600`                                                                         |
| Message: | [@EDGE Issue 00353: Fixed bug that caused incorrect rendering of the Earth when 
shadows are enabled @] |

Affected Files: 

    src/plugins/dsp_speedtest3.c | 5 +++++
     1 file changed, 5 insertions(+)

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00352
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.Issues
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00354
 [4]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Frankie "Contact Info"
 [5]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Brad
 [6]: /gitweb/?p=edge;a=commit;h=ea7a3281c235645f112baaf4b946cad9227fe552
 [7]: /gitweb/?p=edge;a=commit;h=2092cd03c3da752a2a1aea05c9c75e2165ba341e