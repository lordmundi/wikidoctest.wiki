# 00255: add tcl command to list all children of a node

« [00254][1] | [Issues][2] | [00256][3] » 



Summary:  add tcl command to list all children of a node

Created:  2010–07–26 16:07

Status:  Released

Category:  Request

From:  [frankie][4]



Version:  2.1

Released_In:  2.2



Description:   


it would be nice if there was a tcl command that could return a list of all of the children of a node 



* * *



### Comments

**[brad][5] July 26, 2010, at 4:25 PM:** The new doug command is "doug.node <node\_name> get -kids" which will return a list of nodes that are descendants of <node\_name> and will return an empty string if there are no kids 

* * *

« [00254][1] | [Issues][2] | [00256][3] » 

### Associated Commits

| commit   | `6c1c54fbf38d2cda35ba7bd366a96d6de30e396b` [[link]][6]                              |
||
| Author:  | `Brad Bell`                                                                         |
| Date:    | `Mon Jul 26 10:07:53 2010 -0500`                                                    |
| Message: | [@Issue 00255 : Added tcl command to return a list of dependent nodes of a node 
@] |

Affected Files: 

    bin_Linux_FC3/doug | Bin 456942 -> 457070 bytes
     1 file changed, 0 insertions(+), 0 deletions(-)

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00254
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.Issues
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00256
 [4]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Frankie "Contact Info"
 [5]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Brad
 [6]: /gitweb/?p=edge;a=commit;h=6c1c54fbf38d2cda35ba7bd366a96d6de30e396b