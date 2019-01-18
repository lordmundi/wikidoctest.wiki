# 00363: ISS\_LVLH\_ATT node missing

« [00362][1] | [Issues][2] | [00364][3] » 



Summary:  ISS\_LVLH\_ATT node missing

Created:  2011–06–02 15:10

Status:  Released

Category:  Bug

From:  [ddeno][4]



Version:  2.2

Released_In:  2.3



Description:   


The ISS\_LVLH\_ATT node is missing from EDGE v2.2 within the configuration files. This has been present in previous versions. This causes simulations to stop at init due to a "node\_not\_found" in dcomm. 



* * *



### Comments

* * *

« [00362][1] | [Issues][2] | [00364][3] » 

### Associated Commits

| commit   | `7d725d27d6b8fb346546cf09b113f95a9d6b2f1e` [[link]][5]                              |
||
| Author:  | `Frank Graffagnino`                                                                 |
| Date:    | `Fri Jun 3 15:05:52 2011 -0500`                                                     |
| Message: | [@Issue 00363: Added ISS\_LVLH\_ATT node back in 
Not sure how this got removed. @] |

Affected Files: 

    configs/iss.cfg | 1 +
     1 file changed, 1 insertion(+)

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00362
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.Issues
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00364
 [4]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Ddeno
 [5]: /gitweb/?p=edge;a=commit;h=7d725d27d6b8fb346546cf09b113f95a9d6b2f1e