# 00538: update simdata to support Trick 15 sims

« [00537][1] | [Issues][2] | [00539][3] » 



Summary:  update simdata to support Trick 15 sims

Created:  2015–05–02 00:14

Status:  Released

Category:  Request

From:  [frankie][4]



Version:  2.3

Released_In:  2.4



Description:   


The simdata plugin doesn't properly auto-detect Trick 15 sims, which makes connecting to them difficult, even manually. 

This is a request to make simdata playback compatible with Trick 15. 



* * *



### Comments

**[frankie][4] May 02, 2015, at 12:15 AM:** This has been done. In anticipation of a Trick 17 release, those strings have been added also. 



* * *

« [00537][1] | [Issues][2] | [00539][3] » 

### Associated Commits

| commit   | `f68a81c25c1d99c64df5376e0ea86255f17f4b01` [[link]][5]         |
||
| Author:  | `Frank Graffagnino`                                            |
| Date:    | `Sat May 2 00:13:35 2015 -0500`                                |
| Message: | [@Issue 00538: Trick 15 compatible simdata playback plugin 
@] |

Affected Files: 

    lib_Darwin/libtc.a                         | Bin 597800 -> 375112 bytes
     lib_Linux_FC3/libtc.a                      | Bin 533586 -> 530888 bytes
     lib_Win32/libtc.a                          | Bin 599026 -> 4570234 bytes
     plugin_Darwin/dsp_simdata.so               | Bin 4005660 -> 4309732 bytes
     plugin_Linux_FC3/dsp_simdata.so            | Bin 10322871 -> 10584007 bytes
     plugin_Win32/dsp_simdata.dll               | Bin 20470729 -> 15441539 bytes
     src.dist/plugins/common/libtc/hostspec.cpp |   2 ++
     7 files changed, 2 insertions(+)

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00537
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.Issues
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00539
 [4]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Frankie "Contact Info"
 [5]: /gitweb/?p=edge;a=commit;h=f68a81c25c1d99c64df5376e0ea86255f17f4b01