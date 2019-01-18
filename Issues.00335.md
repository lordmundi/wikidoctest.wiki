# 00335: Add ability to define a DOUG block inside of a MANAGER mode block

« [00334][1] | [Issues][2] | [00336][3] » 



Summary:  Add ability to define a DOUG block inside of a MANAGER mode block

Created:  2011–03–28 15:47

Status:  Released

Category:  Request

From:  [brad][4]



Version:  2.1

Released_In:  2.2



Description:   


It would be usefull if you define scripts to load or not load depending on the mode that EDGE is running in (ie server, client). 



* * *



### Comments

**[brad][4] March 28, 2011, at 03:53 PM** This has been implemented. 

* * *

« [00334][1] | [Issues][2] | [00336][3] » 

### Associated Commits

| commit   | `aee9ffb81279694f74dd93b14fe5976dc27b77d5` [[link]][5]  |
||
| Author:  | `Brad Bell`                                             |
| Date:    | `Tue Mar 29 15:45:27 2011 -0700`                        |
| Message: | [@Issue 00335: removed debug print from MAC version 
@] |

Affected Files: 

    bin_Darwin/doug | Bin 1842432 -> 1842432 bytes
     1 file changed, 0 insertions(+), 0 deletions(-)
    

| commit   | `8b719c8c88018a1004050c419a6bbf9817170b91` [[link]][6]                                                               |
||
| Author:  | `Brad Bell`                                                                                                          |
| Date:    | `Tue Mar 29 15:42:07 2011 -0500`                                                                                     |
| Message: | [@Issue 00335: fixed a bug, it was still processing display.display_name.doug 
after manager.modes.mode_name.doug @] |

Affected Files: 

    bin_Darwin/doug    | Bin 1842432 -> 1842432 bytes
     bin_Linux_FC3/doug | Bin 675954 -> 675542 bytes
     bin_Win32/doug.exe | Bin 1815399 -> 1814887 bytes
     3 files changed, 0 insertions(+), 0 deletions(-)
    

| commit   | `722640229832e4ec4616cfa7e23f45da801f8627` [[link]][7]                                |
||
| Author:  | `Brad Bell`                                                                           |
| Date:    | `Mon Mar 28 15:52:05 2011 -0500`                                                      |
| Message: | [@Issue 00335: Added suport for DOUG blocks defined inside of MANAGER mode 
blocks @] |

Affected Files: 

    bin_Darwin/doug    | Bin 1842432 -> 1842432 bytes
     bin_Linux_FC3/doug | Bin 675754 -> 675954 bytes
     bin_Win32/doug.exe | Bin 1814887 -> 1815399 bytes
     3 files changed, 0 insertions(+), 0 deletions(-)
    

| commit   | `b9ad4204639cbbfc2be68d20e1a8a978d568904d` [[link]][8]                                      |
||
| Author:  | `Brad Bell`                                                                                 |
| Date:    | `Mon Mar 28 15:49:14 2011 -0500`                                                            |
| Message: | [@EDGE Issue 00335: added ability to define a DOUG block inside of a MANAGER 
mode block @] |

Affected Files: 

    src/doug/doug.c | 5 ++&plusmn;-
     1 file changed, 3 insertions(+), 2 deletions(-)

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00334
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.Issues
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00336
 [4]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Brad
 [5]: /gitweb/?p=edge;a=commit;h=aee9ffb81279694f74dd93b14fe5976dc27b77d5
 [6]: /gitweb/?p=edge;a=commit;h=8b719c8c88018a1004050c419a6bbf9817170b91
 [7]: /gitweb/?p=edge;a=commit;h=722640229832e4ec4616cfa7e23f45da801f8627
 [8]: /gitweb/?p=edge;a=commit;h=b9ad4204639cbbfc2be68d20e1a8a978d568904d