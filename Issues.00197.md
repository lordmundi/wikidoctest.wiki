# 00197: dsp_state plugin fails to load in manager

« [00196][1] | [Issues][2] | [00198][3] » 



Summary:  dsp_state plugin fails to load in manager

Created:  2009–10–22 12:06

Status:  Released

Category:  Bug

From:  [frankie][4]



Version:  2.0

Released_In:  2.1



Description:   


the state plugin was updated to include some routines that eed openGL functionality which doesn't load when running a non-visual manager. 



* * *



### Comments

* * *

« [00196][1] | [Issues][2] | [00198][3] » 

### Associated Commits

| commit   | `b665b740ae1f767176d864b54416c78b00720866` [[link]][5]                                                                                    |
||
| Author:  | `Frank Graffagnino`                                                                                                                       |
| Date:    | `Thu Oct 22 13:32:39 2009 -0500`                                                                                                          |
| Message: | [@Issue 00197: Fixed dependency on GL in dsp_state 
This fixes the error that comes up when the manager tries to use the state plugin. @] |

Affected Files: 

    plugin_Linux_FC3/dsp_state.so | Bin 113318 -> 109646 bytes
     1 file changed, 0 insertions(+), 0 deletions(-)

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00196
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.Issues
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00198
 [4]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Frankie "Contact Info"
 [5]: /gitweb/?p=edge;a=commit;h=b665b740ae1f767176d864b54416c78b00720866