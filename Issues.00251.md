# 00251: EDGE freezes after sim stop

« [00250][1] | [Issues][2] | [00252][3] » 



Summary:  EDGE freezes after sim stop

Created:  2010–07–06 17:33

Status:  Released

Category:  Bug

From:  [tesmith][4]



Version:  2.1

Released_In:  2.3



Description:   


The sim is hooked up with EDGE via the simdata plugin. When the sim stops the user is not able to interact with EDGE in any way. EDGE essentially freezes. But once the sim starts again, all the camera move key presses, etc were queued up and are executed rapidly. Then it continues to work fine while the sim continues to run. 



* * *



### Comments

[mark][5] I'm currently not able to recreate this beyond the issue noted below with switching between Trick versions. 

* * *

« [00250][1] | [Issues][2] | [00252][3] » 

### Associated Commits

| commit   | `94e43fbc9805c60ff5d72d0a3d87a9b83ed0fb0b` [[link]][6]                           |
||
| Author:  | `mark`                                                                           |
| Date:    | `Mon Mar 7 19:30:35 2011 -0600`                                                  |
| Message: | [@Issues 00251: Fix freeze when switching sims with different Trick versions 
@] |

Affected Files: 

    gui/simdatadlg.tcl | 23 +++++++++++++++&plusmn;------
     1 file changed, 16 insertions(+), 7 deletions(-)

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00250
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.Issues
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00252
 [4]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Tesmith
 [5]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Mark
 [6]: /gitweb/?p=edge;a=commit;h=94e43fbc9805c60ff5d72d0a3d87a9b83ed0fb0b