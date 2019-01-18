# 00281: defines can overflow

« [00280][1] | [Issues][2] | [00282][3] » 



Summary:  defines can overflow

Created:  2010–10–19 13:35

Status:  Released

Category:  Request

From:  [frankie][4]



Version:  2.1

Released_In:  2.2



Description:   


if users have long defines being used within other defines, sometimes a variable can go beyond 5k causing a seg fault. This is a request to make the max length of defines longer after expansion. 



* * *



### Comments

**[frankie][4] October 19, 2010, at 01:37 PM:** This has been increased to 50k. 



* * *

« [00280][1] | [Issues][2] | [00282][3] » 

### Associated Commits

| commit   | `728ae9f4e59c310d8933136fe60a9065a8ba4e81` [[link]][5] |
||
| Author:  | `Brad Bell`                                            |
| Date:    | `Tue Oct 19 07:58:46 2010 -0500`                       |
| Message: | [@Issue 00281: more buffers made bigger 
@]            |

Affected Files: 

    lib_Linux_FC3/libdsp.a    | Bin 953664 -> 953672 bytes
     lib_Linux_FC3/libdsp_s.so | Bin 795358 -> 795362 bytes
     lib_Win32/libdsp.dll      | Bin 292352 -> 292352 bytes
     3 files changed, 0 insertions(+), 0 deletions(-)
    

| commit   | `1f5dcdaf5453602ff541a3ab1466b601f19646b4` [[link]][6] |
||
| Author:  | `Brad Bell`                                            |
| Date:    | `Tue Oct 19 07:44:09 2010 -0500`                       |
| Message: | [@Issue 00281: More buffers 
@]                        |

Affected Files: 

    plugin_Linux_FC3/dsp_acloader.so   | Bin 86441 -> 70340 bytes
     plugin_Linux_FC3/dsp_fltloader.so  | Bin 53045 -> 52987 bytes
     plugin_Linux_FC3/dsp_mapservice.so | Bin 11287 -> 11343 bytes
     plugin_Linux_FC3/dsp_speedtest3.so | Bin 749895 -> 749911 bytes
     plugin_Linux_FC3/dsp_ssmloader.so  | Bin 72534 -> 67294 bytes
     plugin_Linux_FC3/dsp_texloader.so  | Bin 2481460 -> 2477414 bytes
     plugin_Win32/dsp_acloader.dll      | Bin 22528 -> 22528 bytes
     plugin_Win32/dsp_fltloader.dll     | Bin 23552 -> 23552 bytes
     plugin_Win32/dsp_mapservice.dll    | Bin 39424 -> 39424 bytes
     plugin_Win32/dsp_speedtest3.dll    | Bin 307712 -> 307712 bytes
     plugin_Win32/dsp_ssmloader.dll     | Bin 33280 -> 33280 bytes
     plugin_Win32/dsp_texloader.dll     | Bin 13824 -> 13824 bytes
     12 files changed, 0 insertions(+), 0 deletions(-)
    

| commit   | `9905536ecf1282d79bdfcad6f08fce3501ac1eaf` [[link]][7]    |
||
| Author:  | `Brad Bell`                                               |
| Date:    | `Tue Oct 19 07:20:21 2010 -0500`                          |
| Message: | [@Issue 00281: Increased defines buffer size to 50000 
@] |

Affected Files: 

    lib_Linux_FC3/libdsp.a    | Bin 953656 -> 953664 bytes
     lib_Linux_FC3/libdsp_s.so | Bin 795318 -> 795358 bytes
     lib_Win32/libdsp.dll      | Bin 292352 -> 292352 bytes
     3 files changed, 0 insertions(+), 0 deletions(-)

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00280
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.Issues
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00282
 [4]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Frankie "Contact Info"
 [5]: /gitweb/?p=edge;a=commit;h=728ae9f4e59c310d8933136fe60a9065a8ba4e81
 [6]: /gitweb/?p=edge;a=commit;h=1f5dcdaf5453602ff541a3ab1466b601f19646b4
 [7]: /gitweb/?p=edge;a=commit;h=9905536ecf1282d79bdfcad6f08fce3501ac1eaf