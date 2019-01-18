# 00404: Simdata slow to load csv files

« [00403][1] | [Issues][2] | [00405][3] » 



Summary:  Simdata slow to load csv files

Created:  2011–11–13 15:26

Status:  Released

Category:  Bug

From:  [mark][4]



Version:  2.2

Released_In:  2.3



Description:   


Simdata takes significantly longer to load csv files than equivalent trk files. This is especially noticeable on Mac. 



* * *



### Comments

[mark][4] Looks like status bar updates were taking a disproportionate amount of time. Fixed! 

* * *

« [00403][1] | [Issues][2] | [00405][3] » 

### Associated Commits

| commit   | `ae40836fb5dcac07b264884328d8043ebc6a88e2` [[link]][5]    |
||
| Author:  | `Mark`                                                    |
| Date:    | `Sat Nov 19 18:21:03 2011 -0600`                          |
| Message: | [@Issue 00404: Fix simdata slow loading of csv files. 
@] |

Affected Files: 

    lib_Darwin/libriver.a                         | Bin 3875024 -> 3875256 bytes
     lib_Linux_FC3/libriver.a                      | Bin 3742298 -> 3742570 bytes
     lib_Win32/libriver.a                          | Bin 3955362 -> 3955690 bytes
     plugin_Darwin/dsp_simdata.so                  | Bin 4251656 -> 4251656 bytes
     plugin_Linux_FC3/dsp_simdata.so               | Bin 10663475 -> 10663527 bytes
     plugin_Win32/dsp_simdata.dll                  | Bin 10799361 -> 10800385 bytes
     src.dist/plugins/common/libriver/CsvRiver.cpp |  19 ++++++++++++&plusmn;-----
     7 files changed, 13 insertions(+), 6 deletions(-)

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00403
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.Issues
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00405
 [4]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Mark
 [5]: /gitweb/?p=edge;a=commit;h=ae40836fb5dcac07b264884328d8043ebc6a88e2