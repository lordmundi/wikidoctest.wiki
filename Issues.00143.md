# 00143: obvious warning when running without direct rendering

« [00142][1] | [Issues][2] | [00144][3] » 



Summary:  obvious warning when running without direct rendering

Created:  2009–04–10 14:24

Status:  Released

Category:  Request

From:  [frankie][4]



Version:  2.0

Released_In:  2.1



Description:   


there have been a couple of case where users were running without direct rendering (different reasons, ssh'ing into another machine being one of the most common). 

it would be good if it was immediately obvious that a user was running without direct rendering (maybe a tk window popup at init that explains to them that they are running without direct rendering). I'm thinking a warning printout on the command line might not be sufficient for certain users. 



* * *



### Comments

* * *

« [00142][1] | [Issues][2] | [00144][3] » 

### Associated Commits

| commit   | `0a6e44d77c3db7016fbf1401f2fccfd22262aff1` [[link]][5]                                                                                                                              |
||
| Author:  | `Frankie Graffagnino`                                                                                                                                                               |
| Date:    | `Tue Apr 20 12:48:29 2010 -0500`                                                                                                                                                    |
| Message: | [@Issue 00228 and 00143: Fixed doug.cmd get_fps 
Changes in libviewer were needed to fix the new command "doug.cmd get_fps". Also, extra printouts for issue 00143 were removed. @] |

Affected Files: 

    bin_Linux_FC3/doug           | Bin 444530 -> 444194 bytes
     lib_Linux_FC3/libdsp.a       | Bin 748856 -> 753606 bytes
     lib_Linux_FC3/libdsp_s.so    | Bin 615442 -> 618597 bytes
     lib_Linux_FC3/libviewer.a    | Bin 1011302 -> 1014206 bytes
     lib_Linux_FC3/libviewer_s.so | Bin 848898 -> 849657 bytes
     5 files changed, 0 insertions(+), 0 deletions(-)
    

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

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00142
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.Issues
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00144
 [4]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Frankie "Contact Info"
 [5]: /gitweb/?p=edge;a=commit;h=0a6e44d77c3db7016fbf1401f2fccfd22262aff1
 [6]: /gitweb/?p=edge;a=commit;h=fc97647793eb80e0a74b02a86ba5e7d3a8294879