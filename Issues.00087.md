# 00087: reconfigs don't seem to work after applying AC3D 080609 patch

« [00086][1] | [Issues][2] | [00088][3] » 



Summary:  reconfigs don't seem to work after applying AC3D 080609 patch

Created:  2008–06–24 15:07

Status:  Released

Category:  Bug

From:  [frankie][4]



Version:  1.1

Released_In:  2.0



Description:   
after applying the AC3D 080609 patch to EDGE v1.1, the reconfigs no longer seem to work.



* * *



### Comments

**[brad][5] July 2, 2008, at 10:25 AM:** Corrected once dsp\_script was recompiled against the new DSF\_GetHashID function that now returns (long long) instead of (double). 

**[frankie][4] July 14, 2008, at 02:28 PM:** There is a hotfix for this. The release notes are [here][6] 

* * *

« [00086][1] | [Issues][2] | [00088][3] » 

### Associated Commits

| commit   | `a6094e8d3ffe006a46214d4dc80318a9aeef77a3` [[link]][7] |
||
| Author:  | `Frank Graffagnino`                                    |
| Date:    | `Wed Jun 25 10:56:18 2008 -0500`                       |
| Message: | [@Issue 00087: Proposed fix for reconfig break 
@]     |

Affected Files: 

    plugin_Linux_FC3/dsp_hslloader.so | Bin 58640 -> 60972 bytes
     plugin_Linux_FC3/dsp_script.so    | Bin 107940 -> 108020 bytes
     2 files changed, 0 insertions(+), 0 deletions(-)

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00086
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.Issues
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00088
 [4]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Frankie "Contact Info"
 [5]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Brad
 [6]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.ReconfigHotfixForAC3DPatch
 [7]: /gitweb/?p=edge;a=commit;h=a6094e8d3ffe006a46214d4dc80318a9aeef77a3