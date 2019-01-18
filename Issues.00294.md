# 00294: Config file parsing does not properly handle late defines when used as block headers

« [00293][1] | [Issues][2] | [00295][3] » 



Summary:  Config file parsing does not properly handle late defines when used as block headers

Created:  2010–11–05 16:13

Status:  Released

Category:  Bug

From:  [brad][4]



Version:  2.1

Released_In:  2.2



Description:   


When using a macro to define a block header sometimes it does not parse the contents of the block correctly. 



* * *



### Comments

**[brad][4] November 05, 2010, at 04:17 PM:** This has been fixed. 

* * *

« [00293][1] | [Issues][2] | [00295][3] » 

### Associated Commits

| commit   | `ab59bff4cd669fc33b9de555cbd911f3725a965c` [[link]][5]                                                                                                                                                                |
||
| Author:  | `Brad Bell`                                                                                                                                                                                                           |
| Date:    | `Fri Nov 5 09:57:06 2010 -0500`                                                                                                                                                                                       |
| Message: | [@Issue 00294: Fixed by flushing preparsed blocked files before processing 
DEFINES block which forces late defines for environment variables to be taken into account when future parsing is done by plugins etc. @] |

Affected Files: 

    lib_Linux_FC3/libdsp.a    | Bin 959982 -> 961958 bytes
     lib_Linux_FC3/libdsp_s.so | Bin 800605 -> 802301 bytes
     lib_Win32/libdsp.dll      | Bin 295424 -> 295936 bytes
     3 files changed, 0 insertions(+), 0 deletions(-)

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00293
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.Issues
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00295
 [4]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Brad
 [5]: /gitweb/?p=edge;a=commit;h=ab59bff4cd669fc33b9de555cbd911f3725a965c