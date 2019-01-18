# 00389: Unable to set the rotation sequence of a node from tcl/tk

« [00388][1] | [Issues][2] | [00390][3] » 



Summary:  Unable to set the rotation sequence of a node from tcl/tk

Created:  2011–09–12 13:46

Status:  Released

Category:  Bug

From:  [brad][4]



Version:  2.2

Released_In:  2.3



Description:   


Attempting to set the rotation sequence to anything other than TPYR using the doug.node command fails and sets it to TPYR. 



* * *



### Comments

**[brad][4] September 16, 2011, at 10:40 AM** This has been fixed 

* * *

« [00388][1] | [Issues][2] | [00390][3] » 

### Associated Commits

| commit   | `8a13542af52666d815525bdd40ddba54c6f27d03` [[link]][5]                                          |
||
| Author:  | `Brad Bell`                                                                                     |
| Date:    | `Fri Sep 16 10:39:54 2011 -0500`                                                                |
| Message: | [@Issue 00389: fixed a bug that prevented changing the rotation sequence on a 
node from tcl @] |

Affected Files: 

    bin_Darwin/doug    | Bin 1851360 -> 1851384 bytes
     bin_Linux_FC3/doug | Bin 681977 -> 681977 bytes
     bin_Win32/doug.exe | Bin 1823911 -> 1824953 bytes
     3 files changed, 0 insertions(+), 0 deletions(-)

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00388
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.Issues
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00390
 [4]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Brad
 [5]: /gitweb/?p=edge;a=commit;h=8a13542af52666d815525bdd40ddba54c6f27d03