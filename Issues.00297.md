# 00297: state file loading does not honor light type

« [00296][1] | [Issues][2] | [00298][3] » 



Summary:  state file loading does not honor light type

Created:  2010–11–16 16:18

Status:  Released

Category:  Bug

From:  [frankie][4]



Version:  2.1

Released_In:  2.2



Description:   


when loading a state, if a light has a type or "kind" of spot, point, etc., this is not always honored. 



* * *



### Comments

**[brad][5] November 16, 2010, at 4:23 PM:** This has been fixed 

* * *

« [00296][1] | [Issues][2] | [00298][3] » 

### Associated Commits

| commit   | `b6c98a2a2a78506800ddd4b9e6e409582d4e248f` [[link]][6] |
||
| Author:  | `Brad Bell`                                            |
| Date:    | `Tue Nov 16 10:10:00 2010 -0600`                       |
| Message: | [@Issue 00297:Fixed even beter 
@]                     |

Affected Files: 

    plugin_Linux_FC3/dsp_state.so | Bin 100794 -> 100794 bytes
     plugin_Win32/dsp_state.dll    | Bin 44544 -> 44544 bytes
     2 files changed, 0 insertions(+), 0 deletions(-)
    

| commit   | `064604facf42445c10f9f6c1e0d58d8c7582499d` [[link]][7] |
||
| Author:  | `Brad Bell`                                            |
| Date:    | `Tue Nov 16 10:01:32 2010 -0600`                       |
| Message: | [@Issue 00297: Fixed 
@]                               |

Affected Files: 

    plugin_Linux_FC3/dsp_state.so | Bin 110166 -> 100794 bytes
     plugin_Win32/dsp_state.dll    | Bin 44544 -> 44544 bytes
     2 files changed, 0 insertions(+), 0 deletions(-)

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00296
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.Issues
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00298
 [4]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Frankie "Contact Info"
 [5]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Brad
 [6]: /gitweb/?p=edge;a=commit;h=b6c98a2a2a78506800ddd4b9e6e409582d4e248f
 [7]: /gitweb/?p=edge;a=commit;h=064604facf42445c10f9f6c1e0d58d8c7582499d