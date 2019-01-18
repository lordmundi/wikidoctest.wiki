# 00588: Add manual disconnect to sim data dialog

« [00587][1] | [Issues][2] | [00589][3] » 



Summary:  Add manual disconnect to sim data dialog

Created:  2017–01–04 17:27

Status:  In Progress

Category:  Request

From:  [sharmeye][4]



Version:  2.3

Released_In:  



Description:   


There is no way to manually disconnect from a sim's variable server via the sim data dialog, forcing the user into finding "creative" workarounds. 



* * *



### Comments

* * *

« [00587][1] | [Issues][2] | [00589][3] » 

### Associated Commits

| commit   | `4e9347b60bf476917943a75a4602f94dad17c7e3` [[link]][5]                                                                                                                                                                                                                                                                                                                                                                                                                                  |
||
| Author:  | `Alex Lin`                                                                                                                                                                                                                                                                                                                                                                                                                                                                              |
| Date:    | `Tue Jul 25 17:41:11 2017 -0500`                                                                                                                                                                                                                                                                                                                                                                                                                                                        |
| Message: | [@Issue 00588: Add manual disconnect to sim data dialog 
Created a disconnect button on the sim data GUI. When pressed a new command dsp_simdata.disconnect is executed. This command disconnects the socket to the simulation. This command must be present for all data rivers. For all other rivers the command does nothing. After the socket is disconnected the simdata GUI is reset to it's initial state removing the connection information and disabling the vcr controls. @] |

Affected Files: 

    gui/simdatadlg.tcl                                |   13 &plusmn;
     src.dist/Makefile                                 |    6 &plusmn;
     src.dist/plugins/common/libriver/DataRiver.hh     |    3 +
     src.dist/plugins/common/libriver/TrickVSRiver.cpp |    4 +
     src.dist/plugins/common/libriver/TrickVSRiver.hh  |    3 +
     src.dist/plugins/dsp_simdata/api_parse.cpp        |  527 +++++++++
     src.dist/plugins/dsp_simdata/api_parse.hh         |   39 +
     src.dist/plugins/dsp_simdata/api_records.cpp      |   94 ++
     src.dist/plugins/dsp_simdata/api_records.h        |   86 ++
     src.dist/plugins/dsp_simdata/makefile             |   42 +
     src.dist/plugins/dsp_simdata/playback.cpp         | 1275 +++++++++++++++++++++
     src.dist/plugins/dsp_simdata/playback.h           |   56 +
     src.dist/plugins/dsp_simdata/test/las2.api        |   13 +
     src.dist/plugins/dsp_simdata/test/makefile        |    9 +
     src.dist/plugins/dsp_simdata/test/test_parse.cpp  |   26 +
     src.dist/plugins/playback/api_parse.cpp           |  527 ---------
     src.dist/plugins/playback/api_parse.hh            |   39 -
     src.dist/plugins/playback/api_records.cpp         |   94 &mdash;
     src.dist/plugins/playback/api_records.h           |   86 &mdash;
     src.dist/plugins/playback/makefile                |   42 -
     src.dist/plugins/playback/playback.cpp            | 1266 --------------------
     src.dist/plugins/playback/playback.h              |   56 -
     src.dist/plugins/playback/test/las2.api           |   13 -
     src.dist/plugins/playback/test/makefile           |    9 -
     src.dist/plugins/playback/test/test_parse.cpp     |   26 -
     src/plugins/dsp_coneatron.cpp                     |    9 &plusmn;
     src/plugins/linux.mk                              |    2 +
     27 files changed, 2199 insertions(+), 2166 deletions(-)

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00587
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.Issues
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00589
 [4]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Sharmeye
 [5]: /gitweb/?p=edge;a=commit;h=4e9347b60bf476917943a75a4602f94dad17c7e3