# 00571: Trick 16 units change breaks EDGE variable server interface

« [00570][1] | [Issues][2] | [00572][3] » 



Summary:  Trick 16 units change breaks EDGE variable server interface

Created:  2016–05–26 15:05

Status:  Released

Category:  Request

From:  [ezcrues][4]



Version:  2.3

Released_In:  2.4



Description:   


Trick 16 changed the units processing package that it uses for processing variable units to udunits. Unfortunately, this changes the specification for certain, and frequently used, units specifications. For instance, 'r' changes to 'rad' and 'd' changes to 'degree'. This breaks all the NExSyS simulation graphics interfaces. We need EDGE to support the new Trick 16 unit specifications. 



* * *



### Comments

* * *

« [00570][1] | [Issues][2] | [00572][3] » 

### Associated Commits

| commit   | `ad45a09886de62ada9a35e73bc860007a6fd6935` [[link]][5]                    |
||
| Author:  | `Frank Graffagnino`                                                       |
| Date:    | `Thu Nov 3 21:05:57 2016 -0600`                                           |
| Message: | [@Issue 00571: Just in case someone is using these libraries directly 
@] |

Affected Files: 

    lib_Darwin/libriver.a    | Bin 3903560 -> 5367784 bytes
     lib_Linux_FC3/libriver.a | Bin 3772692 -> 2801166 bytes
     lib_Win32/libriver.a     | Bin 4183356 -> 11145594 bytes
     3 files changed, 0 insertions(+), 0 deletions(-)
    

| commit   | `89570234d003416a66caa94b5f33c4e113d833a2` [[link]][6]       |
||
| Author:  | `Frank Graffagnino`                                          |
| Date:    | `Thu Nov 3 21:05:03 2016 -0600`                              |
| Message: | [@Issue 00571: Updating unit handling for Trick ver > 16 
@] |

Affected Files: 

    plugin_Darwin/dsp_simdata.so              | Bin 4309732 -> 4234376 bytes
     plugin_Linux_FC3/dsp_simdata.so           | Bin 10584007 -> 9339130 bytes
     plugin_Win32/dsp_simdata.dll              | Bin 15441539 -> 18245568 bytes
     src.dist/plugins/common/libriver/unit.cpp |  85 +++++++++++++++++++++++&plusmn;-----
     4 files changed, 70 insertions(+), 15 deletions(-)

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00570
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.Issues
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00572
 [4]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Ezcrues
 [5]: /gitweb/?p=edge;a=commit;h=ad45a09886de62ada9a35e73bc860007a6fd6935
 [6]: /gitweb/?p=edge;a=commit;h=89570234d003416a66caa94b5f33c4e113d833a2