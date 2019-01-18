# 00391: include tclsh as part of EDGE release

« [00390][1] | [Issues][2] | [00392][3] » 



Summary:  include tclsh as part of EDGE release

Created:  2011–09–19 17:11

Status:  Released

Category:  Request

From:  [frankie][4]



Version:  2.2

Released_In:  2.3



Description:   


currently, libtcl8.5.so/dll is included in the library directory so that there is no external dependency on the build. As part of libtcl being built, tclsh can also be built for each platform. If this is distributed in the bin\_${VR\_HOST_CPU} directory, then external scripts like benchmarks or other utilities could rely on tcl being available. 



* * *



### Comments

**[brad][5] September 26, 2011, at 09:51 AM** This has been done. 

* * *

« [00390][1] | [Issues][2] | [00392][3] » 

### Associated Commits

| commit   | `f70bfc4e94eafe89b39eea2f5cf27714adb42516` [[link]][6]              |
||
| Author:  | `Brad Bell`                                                         |
| Date:    | `Mon Sep 26 09:50:00 2011 -0500`                                    |
| Message: | [@Issue 00391: added tclsh to the bin folders for each platform 
@] |

Affected Files: 

    bin_Darwin/tclsh    | Bin 0 -> 9008 bytes
     bin_Linux_FC3/tclsh | Bin 0 -> 7959 bytes
     bin_Win32/tclsh.exe | Bin 0 -> 473683 bytes
     3 files changed, 0 insertions(+), 0 deletions(-)

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00390
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.Issues
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00392
 [4]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Frankie "Contact Info"
 [5]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Brad
 [6]: /gitweb/?p=edge;a=commit;h=f70bfc4e94eafe89b39eea2f5cf27714adb42516