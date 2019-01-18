# 00308: Modifying a camera using the doug.camera command does not update the view

« [00307][1] | [Issues][2] | [00309][3] » 



Summary:  Modifying a camera using the doug.camera command does not update the view

Created:  2011–01–03 14:07

Status:  Released

Category:  Bug

From:  [brad][4]



Version:  2.1

Released_In:  2.2



Description:   


If using any of the doug.camera commands like 

doug.camera camA set -tilt 30.0 

does not change what is rendered from that camera to reflect the change unless some other field like x,y,z or pitch,yaw,roll are changed. 



* * *



### Comments

**[brad][4] January 3, 2010, at 2:14 PM:** This has been fixed. 

* * *

« [00307][1] | [Issues][2] | [00309][3] » 

### Associated Commits

| commit   | `ce0c595e63a8bc12202dc8b08ed61239900f18cd` [[link]][5]                                                |
||
| Author:  | `Brad Bell`                                                                                           |
| Date:    | `Mon Jan 3 07:49:29 2011 -0600`                                                                       |
| Message: | [@Issue 00308: Fixed a bug with camera fields not properly being reflected in 
the rendered scene. @] |

Affected Files: 

    lib_Linux_FC3/libdsp.a    | Bin 967548 -> 967548 bytes
     lib_Linux_FC3/libdsp_s.so | Bin 807684 -> 807684 bytes
     lib_Win32/libdsp.dll      | Bin 2382403 -> 2382403 bytes
     3 files changed, 0 insertions(+), 0 deletions(-)

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00307
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.Issues
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00309
 [4]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Brad
 [5]: /gitweb/?p=edge;a=commit;h=ce0c595e63a8bc12202dc8b08ed61239900f18cd