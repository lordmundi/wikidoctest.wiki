# 00181: run_manager should specify double precision

« [00180][1] | [Issues][2] | [00182][3] » 



Summary:  run_manager should specify double precision

Created:  2009–09–08 15:38

Status:  Released

Category:  Bug

From:  [frankie][4]



Version:  2.0

Released_In:  2.1



Description:   


The run_manager is running the manager in single precision mode. Most users would never notice, but it should run in double precision to be consistent. 



* * *



### Comments

* * *

« [00180][1] | [Issues][2] | [00182][3] » 

### Associated Commits

| commit   | `32cd1eef37089c309dbb30e7db45e1c284c526c5` [[link]][5]                                                   |
||
| Author:  | `Frankie Graffagnino`                                                                                    |
| Date:    | `Tue Sep 8 16:36:07 2009 -0500`                                                                          |
| Message: | [@Issue 00181: Convert run_manager to use double precision 
run_manager now uses the -double argument @] |

Affected Files: 

    run_manager | 2 &plusmn;
     1 file changed, 1 insertion(+), 1 deletion(-)

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00180
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.Issues
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00182
 [4]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Frankie "Contact Info"
 [5]: /gitweb/?p=edge;a=commit;h=32cd1eef37089c309dbb30e7db45e1c284c526c5