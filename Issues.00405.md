# 00405: trackcam plugin doesn't work inside manager

« [00404][1] | [Issues][2] | [00406][3] » 



Summary:  trackcam plugin doesn't work inside manager

Created:  2011–12–06 19:36

Status:  Released

Category:  Bug

From:  [frankie][4]



Version:  2.2

Released_In:  2.3



Description:   


it looks like the trackcam plugin depends on an UpdateDisplay callback, which doesn't occur when running in a manager or any element without a display. 

This needed to get changed to use pure scene update callbacks. 



* * *



### Comments

* * *

« [00404][1] | [Issues][2] | [00406][3] » 

### Associated Commits

| commit   | `9fe3b30cddc4efa0c599ddc9515c8c741dfec5ea` [[link]][5]                                            |
||
| Author:  | `Frank Graffagnino`                                                                               |
| Date:    | `Tue Oct 30 15:28:56 2012 -0600`                                                                  |
| Message: | [@Issue 00405: Updated trackcam so it can be used in non-visual instances such 
as the manager @] |

Affected Files: 

    plugin_Darwin/dsp_trackcam.so            | Bin 63012 -> 63072 bytes
     plugin_Linux_FC3/dsp_trackcam.so         | Bin 65745 -> 67146 bytes
     plugin_Win32/dsp_trackcam.dll            | Bin 466032 -> 466562 bytes
     src.dist/plugins/examples/dsp_trackcam.c |  54 +++++++++++++++++++++++++++++&plusmn;
     4 files changed, 53 insertions(+), 1 deletion(-)

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00404
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.Issues
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00406
 [4]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Frankie "Contact Info"
 [5]: /gitweb/?p=edge;a=commit;h=9fe3b30cddc4efa0c599ddc9515c8c741dfec5ea