# 00036: ideal lighting checkbox sometimes not in sync with state

« [00035][1] | [Issues][2] | [00037][3] » 



Summary:  ideal lighting checkbox sometimes not in sync with state

Created:  2007–04–19 07:47

Status:  Released

Category:  Bug

From:  [frankie][4]



Version:  1.0

Released_In:  1.1



Description:   
The ideal lighting selection in the "Display" menu can sometimes be out of sync with the current ideal lighting state in the scene. This usually happens at init. This can mean that the ideal lighting has to be toggled on and off or vice versa so that it gets in sync and performs as expected.



* * *



### Comments

Workaround: In the meantime, just cycle ideal lighting once to get things synced up before commanding to the desired state. —[frankie][4] April 19, 2007, at 07:50 AM 

Added fixed under fix\_ideal\_light.tcl - Jun 6, 2007 - Evelyn 



* * *

« [00035][1] | [Issues][2] | [00037][3] » 

### Associated Commits

| commit   | `859c5d351ae4d9ad110345a5f64608d8eba7dd0b` [[link]][5]                                                                                                                                                                                                    |
||
| Author:  | `Frank Graffagnino`                                                                                                                                                                                                                                       |
| Date:    | `Wed Jun 13 11:03:35 2007 -0500`                                                                                                                                                                                                                          |
| Message: | [@Issue 00036: further updates to ideal lighting fix 
Changed the script to keep the checkbox variable in sync with the node rather than the node with the state. For more issue info: <https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00036> @] |

Affected Files: 

    gui/fix_ideal_light.tcl | 9 ++&plusmn;-----
     1 file changed, 3 insertions(+), 6 deletions(-)

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00035
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.Issues
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00037
 [4]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Frankie "Contact Info"
 [5]: /gitweb/?p=edge;a=commit;h=859c5d351ae4d9ad110345a5f64608d8eba7dd0b