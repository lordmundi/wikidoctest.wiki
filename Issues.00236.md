# 00236: issues when replacing or extracting files using dsp_package

« [00235][1] | [Issues][2] | [00237][3] » 



Summary:  issues when replacing or extracting files using dsp_package

Created:  2010–04–14 18:23

Status:  Released

Category:  Bug

From:  [frankie][4]



Version:  2.0

Released_In:  2.1



Description:   


When replacing files or extracting files that already exist on the filesystem, the dsp_package command can exhibit odd behavior sometimes resulting in corrupted files on the disk or in the package. 



* * *



### Comments

**[frankie][4] April 14, 2010, at 06:25 PM:** As a temporary workaround, remove files from a package and then re-add them. Also, when extracting files from a package, make sure they don't already exist on the filesystem. 



* * *

« [00235][1] | [Issues][2] | [00237][3] » 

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

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00235
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.Issues
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00237
 [4]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Frankie "Contact Info"
 [5]: /gitweb/?p=edge;a=commit;h=fc97647793eb80e0a74b02a86ba5e7d3a8294879