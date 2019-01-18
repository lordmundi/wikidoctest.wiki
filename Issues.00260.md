# 00260: change UDDB printout from dcomm to LogStatus

« [00259][1] | [Issues][2] | [00261][3] » 



Summary:  change UDDB printout from dcomm to LogStatus

Created:  2010–07–28 16:58

Status:  Released

Category:  Request

From:  [frankie][4]



Version:  2.1

Released_In:  2.2



Description:   


clients have a printout saying: 

"Informing Server of UDDB SSTF_CONTROL" 

please update to LogStatus so those only show when -noquiet is being run. 



* * *



### Comments

* * *

« [00259][1] | [Issues][2] | [00261][3] » 

### Associated Commits

| commit   | `08e2485df7d968c6414a7c376185b7488b7daac5` [[link]][5]                                                                                                                                            |
||
| Author:  | `Jeff Hoblit`                                                                                                                                                                                     |
| Date:    | `Thu Nov 18 16:22:35 2010 -0600`                                                                                                                                                                  |
| Message: | [@EDGE Issue 00260 - Clean up UDDB printout 
This includes a fix to fprintf based status message in the UDDB creation process. Potential memory problem with UDDB creation was also addressed. @] |

Affected Files: 

    lib_Linux_FC3/libd_comm_tc.a    | Bin 390166 -> 424782 bytes
     lib_Linux_FC3/libd_comm_tc_s.so | Bin 343713 -> 372074 bytes
     lib_Win32/Dcomm.dll             | Bin 0 -> 208896 bytes
     3 files changed, 0 insertions(+), 0 deletions(-)

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00259
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.Issues
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00261
 [4]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Frankie "Contact Info"
 [5]: /gitweb/?p=edge;a=commit;h=08e2485df7d968c6414a7c376185b7488b7daac5