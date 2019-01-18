# 00293: Allow command line defines to override defines in config files.

« [00292][1] | [Issues][2] | [00294][3] » 



Summary:  Allow command line defines to override defines in config files.

Created:  2010–11–05 14:28

Status:  Released

Category:  Request

From:  [brad][4]



Version:  2.1

Released_In:  2.2



Description:   


Allow defines specified on the command line to take priority over any define for a variable that may be in a config file. This would allow a user to override a variable at start up while allowing the config file to provide a default value. 



* * *



### Comments

**[brad][4] November 05, 2010, at 03:05 PM:** This is done. 

* * *

« [00292][1] | [Issues][2] | [00294][3] » 

### Associated Commits

| commit   | `544ad187e3af80fde5e29776221d0ee792f873e8` [[link]][5] |
||
| Author:  | `Brad Bell`                                            |
| Date:    | `Fri Nov 5 08:42:50 2010 -0500`                        |
| Message: | [@Issue 00293: Done Issue 00292: Done 
@]              |

Affected Files: 

    lib_Linux_FC3/libdsp.a    | Bin 958450 -> 959982 bytes
     lib_Linux_FC3/libdsp_s.so | Bin 799821 -> 800605 bytes
     lib_Win32/libdsp.dll      | Bin 295424 -> 295424 bytes
     lib_Win32/libviewer.dll   | Bin 494592 -> 494592 bytes
     4 files changed, 0 insertions(+), 0 deletions(-)

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00292
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.Issues
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00294
 [4]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Brad
 [5]: /gitweb/?p=edge;a=commit;h=544ad187e3af80fde5e29776221d0ee792f873e8