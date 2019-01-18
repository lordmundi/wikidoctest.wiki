# 00199: doug seg faults if doug path is too long

« [00198][1] | [Issues][2] | [00200][3] » 



Summary:  doug seg faults if doug path is too long

Created:  2009–10–28 16:51

Status:  Released

Category:  Bug

From:  [frankie][4]



Version:  2.0

Released_In:  2.1



Description:   


If the path to doug home is too long, doug may seg fault. 



* * *



### Comments

**[frankie][4] October 28, 2009, at 04:52 PM:** As a workaround, just put EDGE in a short path such as /home/<user>/EDGE 



* * *

« [00198][1] | [Issues][2] | [00200][3] » 

### Associated Commits

| commit   | `a0260aed3e3aeff04e36f5ccfafe3a5332ec114b` [[link]][5]                                                                                                            |
||
| Author:  | `vr`                                                                                                                                                              |
| Date:    | `Wed Oct 28 17:07:00 2009 -0500`                                                                                                                                  |
| Message: | [@Issue 00199: Fixed path length seg fault 
Expanded some variables allocated to hold paths that could overgrow their bounds if DOUG_HOME winds up being long. @] |

Affected Files: 

    bin_Linux_FC3/doug            | Bin 420199 -> 417077 bytes
     lib_Linux_FC3/libdsp.a        | Bin 747744 -> 747816 bytes
     lib_Linux_FC3/libdsp_s.so     | Bin 613565 -> 613609 bytes
     lib_Linux_FC3/libviewer.a     | Bin 973440 -> 1010574 bytes
     lib_Linux_FC3/libviewer_s.so  | Bin 830078 -> 848599 bytes
     plugin_Linux_FC3/dsp_state.so | Bin 109646 -> 109646 bytes
     6 files changed, 0 insertions(+), 0 deletions(-)

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00198
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.Issues
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00200
 [4]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Frankie "Contact Info"
 [5]: /gitweb/?p=edge;a=commit;h=a0260aed3e3aeff04e36f5ccfafe3a5332ec114b