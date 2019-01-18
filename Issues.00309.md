# 00309: make planet2 layer min sizes configurable

« [00308][1] | [Issues][2] | [00310][3] » 



Summary:  make planet2 layer min sizes configurable

Created:  2011–01–05 17:09

Status:  Released

Category:  Request

From:  [frankie][4]



Version:  2.1

Released_In:  2.2



Description:   


currently, some of the layer arguments such as min size are not configurable via the userdata mechanism. 



* * *



### Comments

* * *

« [00308][1] | [Issues][2] | [00310][3] » 

### Associated Commits

| commit   | `ba31769dcd6bbf118f975147bc5f61bd653d2869` [[link]][5]                                                                                                                                                                                                                                                       |
||
| Author:  | `Frank Graffagnino`                                                                                                                                                                                                                                                                                          |
| Date:    | `Wed Jan 19 15:43:42 2011 -0600`                                                                                                                                                                                                                                                                             |
| Message: | [@Issue 00309: Made more planet2 vars configurable 
There were some variables that still had firm values that couldn't be changed via environment variables. This fixes that by making the min pixel size, elevation offsets, and the mars atmosphere configurable with defaults in the edge_settings.cfg @] |

Affected Files: 

    configs/planet2.cfg | 9 ++++&plusmn;---
     edge_settings.cfg   | 9 ++++++&plusmn;-
     2 files changed, 12 insertions(+), 6 deletions(-)

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00308
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.Issues
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00310
 [4]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Frankie "Contact Info"
 [5]: /gitweb/?p=edge;a=commit;h=ba31769dcd6bbf118f975147bc5f61bd653d2869