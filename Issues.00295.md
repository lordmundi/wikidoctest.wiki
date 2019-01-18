# 00295: stars config may not be honored when running with -viewdata

« [00294][1] | [Issues][2] | [00296][3] » 



Summary:  stars config may not be honored when running with -viewdata

Created:  2010–11–11 14:42

Status:  Released

Category:  Bug

From:  [frankie][4]



Version:  2.1

Released_In:  2.2



Description:   


if speedtest is set to use -viewdata to automatically share brightness levels with plugins (for example, to dim the stars when the scene is very bright), then the STARS_CONFIG node may not be honored. 



* * *



### Comments

**[brad][5] November 15, 2010, at 09:39 PM:** This has been fixed. 

* * *

« [00294][1] | [Issues][2] | [00296][3] » 

### Associated Commits

| commit   | `6f7d9bb8f1b75d9f64458953c8117b7a43834f89` [[link]][6] |
||
| Author:  | `Brad Bell`                                            |
| Date:    | `Mon Nov 15 03:17:37 2010 -0600`                       |
| Message: | [@Issue 00295: Fixed 
@]                               |

Affected Files: 

    plugin_Linux_FC3/dsp_drawstar.so | Bin 52699 -> 53926 bytes
     plugin_Win32/dsp_drawstar.dll    | Bin 19456 -> 19456 bytes
     2 files changed, 0 insertions(+), 0 deletions(-)

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00294
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.Issues
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00296
 [4]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Frankie "Contact Info"
 [5]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Brad
 [6]: /gitweb/?p=edge;a=commit;h=6f7d9bb8f1b75d9f64458953c8117b7a43834f89