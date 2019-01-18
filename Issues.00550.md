# 00550: ability to mirror a node position and attitude into another

« [00549][1] | [Issues][2] | [00551][3] » 



Summary:  ability to mirror a node position and attitude into another

Created:  2015–10–06 15:05

Status:  Released

Category:  Request

From:  [frankie][4]



Version:  2.3

Released_In:  2.4



Description:   


It would be nice to have the capability to force one node to be a mirror or copy of the xyz and PYR of another node. Sometimes this can be useful if you need the xyzPYR information but against a different parent node. 



* * *



### Comments

**[frankie][4] October 06, 2015, at 03:16 PM:** This has been added via the "mirror_nodes.tcl" script. To use it, you can either source it in your tcl script, or add it to a GUI block. It has protection at the top against being sourced multiple times, so you can source it inside any of your tcl scripts which rely on it and not worry about if it has been properly loaded before hand. To use, you can utilize the following tcl commands: 



    add_node_mirror_pair <src_node> <dest_node>
    del_node_mirror_pair <src_node>
    get_node_mirror_dest <src_node>
    



* * *

« [00549][1] | [Issues][2] | [00551][3] » 

### Associated Commits

| commit   | `6786516717d7f907a9b0767052c141dd342e6277` [[link]][5] |
||
| Author:  | `Frank Graffagnino`                                    |
| Date:    | `Tue Oct 6 15:21:18 2015 -0500`                        |
| Message: | [@Issue 00550: Added mirror_nodes.tcl script 
@]       |

Affected Files: 

    gui/mirror_nodes.tcl | 62 ++++++++++++++++++++++++++++++++++++++++++++++++++++
     1 file changed, 62 insertions(+)

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00549
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.Issues
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00551
 [4]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Frankie "Contact Info"
 [5]: /gitweb/?p=edge;a=commit;h=6786516717d7f907a9b0767052c141dd342e6277