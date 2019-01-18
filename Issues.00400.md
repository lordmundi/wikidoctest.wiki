# 00400: default\_movie\_file.dov is overwritten on EDGE startup

« [00399][1] | [Issues][2] | [00401][3] » 



Summary:  default\_movie\_file.dov is overwritten on EDGE startup

Created:  2011–10–19 12:28

Status:  Released

Category:  Bug

From:  [frankie][4]



Version:  2.2

Released_In:  2.3



Description:   


If you record a file using the one-click recording in simdata, it records to a default location (/tmp/default\_movie\_data.dov on linux). If you exit EDGE and then restart, this file is clobbered with a file size of zero. 



* * *



### Comments

**[frankie][4] October 19, 2011, at 12:31 PM:** Not sure if this was the intended behavior or not. Seems like it should only overwrite once you record a second time. In any case, as a workaround, after recording a file using the one-click method, make sure you copy over that file to somewhere permanent \_BEFORE\_ running EDGE a second time so that you don't lose your work. 



* * *

« [00399][1] | [Issues][2] | [00401][3] » 

### Associated Commits

| commit   | `082c115a972cde2f7070b3f48b878765c86060cb` [[link]][5]                                                                                                                                                                                                                                                                                                                                            |
||
| Author:  | `Frankie`                                                                                                                                                                                                                                                                                                                                                                                         |
| Date:    | `Wed Nov 28 11:17:33 2012 -0600`                                                                                                                                                                                                                                                                                                                                                                  |
| Message: | [@Issue 00400 and 00459: default dov file no longer overwritten on EDGE startup 
Now, when you start EDGE it doesn't overwrite the previous file. It now waits until you hit record to clear out the file, which avoids unintentional deletion. Also, this fixes the bug for 00459, which was when someone hit enter in the dov destination filename field rather than using the file chooser. @] |

Affected Files: 

    gui/simdatadlg.tcl | 23 ++++++++++++++&plusmn;-------
     1 file changed, 15 insertions(+), 8 deletions(-)

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00399
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.Issues
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00401
 [4]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Frankie "Contact Info"
 [5]: /gitweb/?p=edge;a=commit;h=082c115a972cde2f7070b3f48b878765c86060cb