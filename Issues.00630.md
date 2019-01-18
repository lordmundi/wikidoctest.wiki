# 00630: Right click popup does not work in Windows.

« [00629][1] | [Issues][2] | [00631][3] » 



Summary:  Right click popup does not work in Windows.

Created:  2017–06–28 14:57

Status:  Closed

Category:  Bug

From:  [alin][4]



Version:  2.4.1

Released_In:  



Description:   


Menu does not show up in Windows. 

The fix should change the popup from a mouse release event to a mouse press event. 



* * *



### Comments

The workaround is to press down on the mouse, move the mouse a bit, then release. Slowly and deliberate. 

* * *

« [00629][1] | [Issues][2] | [00631][3] » 

### Associated Commits

| commit   | `5a0d9ba9e4ca4ed3cfa889c000259862dc5fb42f` [[link]][5]                                                              |
||
| Author:  | `Alex Lin`                                                                                                          |
| Date:    | `Thu Jul 6 17:30:19 2017 -0500`                                                                                     |
| Message: | [@Issue 00630: Right click popup does not work in Windows. 
Changed ButtonRelease to ButtonPress for popup menu. @] |

Affected Files: 

    gui/doug.tcl  | 4 +&plusmn;-
     gui/doug2.tcl | 4 +&plusmn;-
     gui/popup.tcl | 4 +&plusmn;-
     3 files changed, 6 insertions(+), 6 deletions(-)

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00629
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.Issues
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00631
 [4]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Alin
 [5]: /gitweb/?p=edge;a=commit;h=5a0d9ba9e4ca4ed3cfa889c000259862dc5fb42f