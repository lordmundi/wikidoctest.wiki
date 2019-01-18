# 00043: remove hard-coding of API file in cev\_overlay\_comm

« [00042][1] | [Issues][2] | [00044][3] » 



Summary:  remove hard-coding of API file in cev\_overlay\_comm

Created:  2007–06–01 11:11

Status:  Released

Category:  Request

From:  [frankie][4]



Version:  1.0

Released_In:  1.1



Description:   
cev\_overlay\_comm.tcl sets a variable called "cev\_api\_file" to ${DOUG\_HOME}/sim\_data/cev_graphics.api.

This should probably be set as an environment variable to make it changeable by the userdata mechanism (user_env.csh). 



* * *



### Comments

* * *

« [00042][1] | [Issues][2] | [00044][3] » 

### Associated Commits

| commit   | `7a8f513e65ac4446f259aa430cc32e7a47080fd4` [[link]][5]                                                                                                                                                                                                                                                              |
||
| Author:  | `Frank Graffagnino`                                                                                                                                                                                                                                                                                                 |
| Date:    | `Fri Jun 1 11:23:10 2007 -0500`                                                                                                                                                                                                                                                                                     |
| Message: | [@Issue 00043: Fixed hardcoding of api file - added api file env var 
Added DOUG\_API\_FILE env variable to .doug\_cshrc and updated cev\_overlay_comm.tcl to use it. Also updated simdatadlg.tcl to initialize the apifile selection to that variable if it exists which will be one less selection for people. @] |

Affected Files: 

    .doug_cshrc              |  3 +++
     gui/cev_overlay_comm.tcl |  2 &plusmn;
     gui/simdatadlg.tcl       | 10 ++++++++&plusmn;
     3 files changed, 13 insertions(+), 2 deletions(-)

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00042
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.Issues
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00044
 [4]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Frankie "Contact Info"
 [5]: /gitweb/?p=edge;a=commit;h=7a8f513e65ac4446f259aa430cc32e7a47080fd4