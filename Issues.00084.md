# 00084: Models flickering or bleeding through when far away

« [00083][1] | [Issues][2] | [00085][3] » 



Summary:  Models flickering or bleeding through when far away

Created:  2008–05–21 22:32

Status:  Released

Category:  Bug

From:  [frankie][4]



Version:  1.1

Released_In:  2.0



Description:   
When far away from a model, sometimes you might notice pieces of the geometry flickering or bleeding through other models.



* * *



### Comments

**[frankie][4] May 21, 2008, at 10:34 PM:** This can be caused if there is not enough z-buffer resolution at the distances you are viewing. See [this article][5] for a workaround for versions <= 1.1. 

**[frankie][4] May 22, 2008, at 10:29 AM:** Increased the default ztile_cnt from 3 to 4 which will clear up most of this for most people. 



* * *

« [00083][1] | [Issues][2] | [00085][3] » 

### Associated Commits

| commit   | `ae591e1340fd610f5b08ac48819ad602f8917b01` [[link]][6]                                                                                                                                                                              |
||
| Author:  | `Frank Graffagnino`                                                                                                                                                                                                                 |
| Date:    | `Thu May 22 10:29:16 2008 -0500`                                                                                                                                                                                                    |
| Message: | [@Issue 00084: Add ztile_cnt to speedy args to increase cnt to 4 
Increasing the ztile count from 3 to 4 will help clear up most ztile issues. For some users who are zooming in really far, an increase to 5 might be required. @] |

Affected Files: 

    .doug_cshrc | 2 &plusmn;
     1 file changed, 1 insertion(+), 1 deletion(-)

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00083
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.Issues
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00085
 [4]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Frankie "Contact Info"
 [5]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.PiecesOfModelsFlickeringWhenFarAway
 [6]: /gitweb/?p=edge;a=commit;h=ae591e1340fd610f5b08ac48819ad602f8917b01