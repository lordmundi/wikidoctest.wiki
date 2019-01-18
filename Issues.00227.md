# 00227: add tcl command to get runtime seconds

« [00226][1] | [Issues][2] | [00228][3] » 



Summary:  add tcl command to get runtime seconds

Created:  2010–02–11 14:16

Status:  Released

Category:  Request

From:  [frankie][4]



Version:  2.0

Released_In:  2.1



Description:   


certain applications may want a relative time reference, such as the number of seconds doug has been running. 



* * *



### Comments

**[brad][5] April 16, 2010** Added the following two commands (doug.cmd get\_seconds, doug.cmd get\_fps) which will return the number of seconds DOUG has been runing since program start and the current average frame-per-second the display is updating at. 

* * *

« [00226][1] | [Issues][2] | [00228][3] » 

### Associated Commits

| commit   | `fc97647793eb80e0a74b02a86ba5e7d3a8294879` [[link]][6]                                                                                                                                                                                                                                                                                                                                                                      |
||
| Author:  | `Frankie Graffagnino`                                                                                                                                                                                                                                                                                                                                                                                                       |
| Date:    | `Mon Apr 19 17:47:39 2010 -0500`                                                                                                                                                                                                                                                                                                                                                                                            |
| Message: | [@Issue 00143, 00212, 00224, 00227, 00228, and 00236 
Ton of fixes from Brad. Includes: - obvious warning when running without direct rendering - DOUG should give an error when a load is specified that doesn't exist - doug background command seg faults on bad data - new tcl commands, including ones to get current framerate and heartbeat - fix for issues when replacing or extracting files using dsp_package @] |

Affected Files: 

    bin_Linux_FC3/doug         | Bin 420358 -> 444530 bytes
     bin_Linux_FC3/dsp_baseline | Bin 28580 -> 28584 bytes
     bin_Linux_FC3/dsp_cache    | Bin 17080 -> 17084 bytes
     bin_Linux_FC3/dsp_cleanup  | Bin 13702 -> 13702 bytes
     bin_Linux_FC3/dsp_cmd      | Bin 33817 -> 33817 bytes
     bin_Linux_FC3/dsp_manager  | Bin 83353 -> 83515 bytes
     bin_Linux_FC3/dsp_package  | Bin 21214 -> 21456 bytes
     bin_Linux_FC3/dsp_server   | Bin 133066 -> 133134 bytes
     bin_Linux_FC3/dsp_viewer   | Bin 68906 -> 68910 bytes
     9 files changed, 0 insertions(+), 0 deletions(-)

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00226
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.Issues
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00228
 [4]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Frankie "Contact Info"
 [5]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Brad
 [6]: /gitweb/?p=edge;a=commit;h=fc97647793eb80e0a74b02a86ba5e7d3a8294879