# 00511: Simdata timebar does not update progress during image capture to disk

« [00510][1] | [Issues][2] | [00512][3] » 



Summary:  Simdata timebar does not update progress during image capture to disk

Created:  2014–06–05 12:52

Status:  Released

Category:  Bug

From:  [stoy][4]



Version:  2.3

Released_In:  2.4



Description:   


Present Behaviour: When performing PNG image capturing using the simdata dialogue, the timebar does not move as the simulation progresses. The simulation is definitely running, as you can see the main window updating with every new step and the captured images show how the scenario is changing over each time step. 

Expected Behaviour: Pressing the "Record Frames" button should cause the timebar to jump between image capture frames as the simulation progresses. 



* * *



### Comments

**[frankie][5] July 11, 2016, at 04:04 PM:** This has been fixed. 



* * *

« [00510][1] | [Issues][2] | [00512][3] » 

### Associated Commits

| commit   | `e0e8ca227fe855edf18307b99d1d972688a22e7c` [[link]][6]                       |
||
| Author:  | `Frank Graffagnino`                                                          |
| Date:    | `Mon Jul 11 16:05:03 2016 -0500`                                             |
| Message: | [@Issue 00511: Fixed simdata timebar not updating when capturing to disk 
@] |

Affected Files: 

    gui/simdatadlg.tcl | 1 +
     1 file changed, 1 insertion(+)

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00510
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.Issues
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00512
 [4]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Stoy
 [5]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Frankie "Contact Info"
 [6]: /gitweb/?p=edge;a=commit;h=e0e8ca227fe855edf18307b99d1d972688a22e7c