# 00165: add plugin version information to canvas plugins

« [00164][1] | [Issues][2] | [00166][3] » 



Summary:  add plugin version information to canvas plugins

Created:  2009–08–13 16:26

Status:  Released

Category:  Request

From:  [frankie][4]



Version:  2.0

Released_In:  2.1



Description:   


it would be nice if all plugins showed their compile date, but specifically, the dsp\_canvas and dsp\_drawcanvas should register a version number. 



* * *



### Comments

**[brad][5] Sep 09 2009, at 09:05 AM:** This has been added in the latest build! 

* * *

« [00164][1] | [Issues][2] | [00166][3] » 

### Associated Commits

| commit   | `8adef0eac19c99ecc443b6e11bc50f0e5746eac1` [[link]][6]                                                                                             |
||
| Author:  | `Frank Graffagnino`                                                                                                                                |
| Date:    | `Wed Sep 9 10:36:03 2009 -0500`                                                                                                                    |
| Message: | [@Issue 00165 and 00184: Added ver info and tex support 
Added in version reporting and added in support to use the texture loading capability. @] |

Affected Files: 

    plugin_Linux_FC3/dsp_canvas.so     | Bin 148905 -> 150445 bytes
     plugin_Linux_FC3/dsp_drawcanvas.so | Bin 101650 -> 101792 bytes
     2 files changed, 0 insertions(+), 0 deletions(-)

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00164
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.Issues
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00166
 [4]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Frankie "Contact Info"
 [5]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Brad
 [6]: /gitweb/?p=edge;a=commit;h=8adef0eac19c99ecc443b6e11bc50f0e5746eac1