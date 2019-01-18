# 00275: changed -fixed to sleep rather than spin

« [00274][1] | [Issues][2] | [00276][3] » 



Summary:  changed -fixed to sleep rather than spin

Created:  2010–09–10 15:16

Status:  Released

Category:  Request

From:  [frankie][4]



Version:  2.1

Released_In:  2.2



Description:   


Right now, if someone specifies a fixed frame rate, the CPU spins to wait until the next frame. This is a request to change the behavior so that is sleeps and frees the CPU. 



* * *



### Comments

* * *

« [00274][1] | [Issues][2] | [00276][3] » 

### Associated Commits

| commit   | `7664601dae536402265246792d9d8ddae7377e8e` [[link]][5]                |
||
| Author:  | `Brad Bell`                                                           |
| Date:    | `Wed Sep 15 03:24:34 2010 -0500`                                      |
| Message: | [@Issue 00275: Reworked to use "usleep" when running under linux. 
@] |

Affected Files: 

    lib_Linux_FC3/libviewer.a    | Bin 1014206 -> 1068538 bytes
     lib_Linux_FC3/libviewer_s.so | Bin 849657 -> 899462 bytes
     2 files changed, 0 insertions(+), 0 deletions(-)

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00274
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.Issues
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00276
 [4]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Frankie "Contact Info"
 [5]: /gitweb/?p=edge;a=commit;h=7664601dae536402265246792d9d8ddae7377e8e