# 00212: DOUG should give an error when a load is specified that doesn't exist

« [00211][1] | [Issues][2] | [00213][3] » 



Summary:  DOUG should give an error when a load is specified that doesn't exist

Created:  2009–12–10 09:20

Status:  Released

Category:  Request

From:  [frankie][4]



Version:  2.0

Released_In:  2.1



Description:   


If a user specifies a load that doesn't exist with the "-load" argument, DOUG doesn't print any error. If a bad load name is specified, it just returns: 

Initialized overlay package '/users/frankie/dougdev/doug/./bin\_Linux\_FC3/../eng_graph.pkg' 

and then returns to the prompt, even with the "-verbose" turned on. 



* * *



### Comments

* * *

« [00211][1] | [Issues][2] | [00213][3] » 

### Associated Commits

| commit   | `fc97647793eb80e0a74b02a86ba5e7d3a8294879` [[link]][5]                                                                                                                                                                                                                                                                                                                                                                      |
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

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00211
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.Issues
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00213
 [4]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Frankie "Contact Info"
 [5]: /gitweb/?p=edge;a=commit;h=fc97647793eb80e0a74b02a86ba5e7d3a8294879