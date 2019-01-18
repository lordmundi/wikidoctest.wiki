# 00564: add undo flags button to edit models GUI

« [00563][1] | [Issues][2] | [00565][3] » 



Summary:  add undo flags button to edit models GUI

Created:  2016–01–14 15:39

Status:  Released

Category:  Request

From:  [frankie][4]



Version:  2.3

Released_In:  2.4



Description:   


The tree flags on a node (visible, highlight, flash, or transparent) can sometimes do things that are hard to undo in the scene. For example, let's say you click "Tree Visible" to turn off a node and all of its children. If you decide you don't want to do that, and you click "Tree Visible" again, you don't necessarily get back the scene you had originally since you may have had plenty of child nodes that were originally hidden but now every child node is visible. 

This is a request for undo buttons to reset the associated flag and all children back to what they were when the node edit dialog first comes up. 



* * *



### Comments

**[frankie][4] January 14, 2016, at 03:44 PM:** This has been done. See the screenshot below. Undo buttons are to the right of the tree flag buttons. Thanks Jeff! 



 ![Flag Undo Buttons][5]  
Flag Undo Buttons on the Node Edit GUI



* * *

« [00563][1] | [Issues][2] | [00565][3] » 

### Associated Commits

| commit   | `493a660d13bea5b91b825c8e1a22bebddc90f333` [[link]][6]                                                                                        |
||
| Author:  | `Frank Graffagnino`                                                                                                                           |
| Date:    | `Thu Jan 14 16:25:00 2016 -0600`                                                                                                              |
| Message: | [@Issue 00564 and 00551: Added undo buttons for flags 
Also added in the order field for nodes into the mac version of the editmodels GUI. @] |

Affected Files: 

    eng_graph.pkg          | Bin 612601 -> 613211 bytes
     gui/mac/editmodels.tcl | 673 +++++++++++++++++++++++++++++&plusmn;------------------
     gui/undo.tcl           | 136 ++++++++++
     3 files changed, 544 insertions(+), 265 deletions(-)

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00563
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.Issues
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00565
 [4]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Frankie "Contact Info"
 [5]: https://graphics.jsc.nasa.gov/pmwiki/uploads/Issues/editmodels_EDGE_160113.png "Flag Undo Buttons"
 [6]: /gitweb/?p=edge;a=commit;h=493a660d13bea5b91b825c8e1a22bebddc90f333