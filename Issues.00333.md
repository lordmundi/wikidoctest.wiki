# 00333: The STL loader fails on some binary files

« [00332][1] | [Issues][2] | [00334][3] » 



Summary:  The STL loader fails on some binary files

Created:  2011–03–24 13:18

Status:  Released

Category:  Bug

From:  [brad][4]



Version:  2.1

Released_In:  2.2



Description:   


The loader fails to properly load a binary STL file if the header string contains the "solid" string. 



* * *



### Comments

**[brad][4] March 24, 2011, at 01:22 PM** This has been fixed. 

* * *

« [00332][1] | [Issues][2] | [00334][3] » 

### Associated Commits

| commit   | `10daead9740cf95739587b2202451b790b9e4257` [[link]][5]                |
||
| Author:  | `Brad Bell`                                                           |
| Date:    | `Thu Mar 24 13:21:51 2011 -0500`                                      |
| Message: | [@Issue 00333: fixed so it properly detects binary formated files 
@] |

Affected Files: 

    plugin_Darwin/dsp_stlloader.so    | Bin 19856 -> 19856 bytes
     plugin_Linux_FC3/dsp_stlloader.so | Bin 17316 -> 17528 bytes
     plugin_Win32/dsp_stlloader.dll    | Bin 437638 -> 438150 bytes
     3 files changed, 0 insertions(+), 0 deletions(-)

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00332
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.Issues
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00334
 [4]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Brad
 [5]: /gitweb/?p=edge;a=commit;h=10daead9740cf95739587b2202451b790b9e4257