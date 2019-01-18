# 00238: add dynamic scaling to flycam

« [00237][1] | [Issues][2] | [00239][3] » 



Summary:  add dynamic scaling to flycam

Created:  2010–04–21 17:31

Status:  Released

Category:  Request

From:  [frankie][4]



Version:  2.0

Released_In:  2.1



Description:   


For users of flycam flying large distances, it would be nice if flycam would automatically adjust the translation scale based off of the distance to the node of interest. The node of interest would presumably be determined by the parent of the flycam node being driven. 



* * *



### Comments

* * *

« [00237][1] | [Issues][2] | [00239][3] » 

### Associated Commits

| commit   | `17faf9c19a2d4873ac6d6adfee33f7bc01fb3bec` [[link]][5]                                              |
||
| Author:  | `Frankie Graffagnino`                                                                               |
| Date:    | `Thu Apr 22 13:23:25 2010 -0500`                                                                    |
| Message: | [@Issue 00238: Removed speedfly scaling when using DS 
Also committed the compiled plugin on FC3 @] |

Affected Files: 

    plugin_Linux_FC3/dsp_flycam.so | Bin 55161 -> 71818 bytes
     src.dist/plugins/dsp_flycam.c  |   6 +++&plusmn;-
     2 files changed, 4 insertions(+), 2 deletions(-)
    

| commit   | `babe19054f7a85800b7168eb7c1501f59c0810a3` [[link]][6]                                                                                                                                 |
||
| Author:  | `Frank Graffagnino`                                                                                                                                                                    |
| Date:    | `Thu Apr 22 11:34:40 2010 -0500`                                                                                                                                                       |
| Message: | [@Issue 00238: Moved flycam src to src.dist and added dynamic scaling 
Implemented dynamic scaling that jeff had in our version. Still need to get brad's double precision updates. @] |

Affected Files: 

    src.dist/plugins/dsp_flycam.c | 1705 +++++++++++++++++++++++++++++++++++++++++
     1 file changed, 1705 insertions(+)

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00237
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.Issues
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00239
 [4]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Frankie "Contact Info"
 [5]: /gitweb/?p=edge;a=commit;h=17faf9c19a2d4873ac6d6adfee33f7bc01fb3bec
 [6]: /gitweb/?p=edge;a=commit;h=babe19054f7a85800b7168eb7c1501f59c0810a3