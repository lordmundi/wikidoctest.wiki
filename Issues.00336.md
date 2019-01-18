# 00336: cev\_plume\_drive.tcl should not run on DOUG running as client

« [00335][1] | [Issues][2] | [00337][3] » 



Summary:  cev\_plume\_drive.tcl should not run on DOUG running as client

Created:  2011–03–28 15:47

Status:  Released

Category:  Request

From:  [frankie][4]



Version:  2.1

Released_In:  2.2



Description:   


It would be nice if the plume\_drive script did not run when DOUG is running as a client since it should be the manager modifying the nodes. Now that newer features should allow the manager to run tcl scripts, the plume\_drive should be moved to the manager in a multi-client setup and doug clients should not load the script. 



* * *



### Comments

* * *

« [00335][1] | [Issues][2] | [00337][3] » 

### Associated Commits

| commit   | `9d43467a3afbcca07f08e309fff45f478e9adb4f` [[link]][5]                                                                                                                                                                                                                    |
||
| Author:  | `Frank Graffagnino`                                                                                                                                                                                                                                                       |
| Date:    | `Tue Mar 29 14:13:16 2011 -0500`                                                                                                                                                                                                                                          |
| Message: | [@Issue 00336: cev\_plume\_drive removed from clients 
Now, if runnign either as a client or mc\_client, the cev\_plume\_drive script gets aliased out. Also, there is a safegaurd at the top of the script to keep it from getting run on client or mc\_client modes. @] |

Affected Files: 

    cev.cfg                 | 28 +++++++++++++++++++++++++&plusmn;-
     gui/cev_plume_drive.tcl |  9 +++++++++
     2 files changed, 35 insertions(+), 2 deletions(-)

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00335
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.Issues
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00337
 [4]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Frankie "Contact Info"
 [5]: /gitweb/?p=edge;a=commit;h=9d43467a3afbcca07f08e309fff45f478e9adb4f