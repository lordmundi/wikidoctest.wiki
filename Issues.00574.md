# 00574: earth imagery looks a bit bleached out

« [00573][1] | [Issues][2] | [00575][3] » 



Summary:  earth imagery looks a bit bleached out

Created:  2016–06–24 10:58

Status:  Released

Category:  Bug

From:  [frankie][4]



Version:  2.3

Released_In:  2.4



Description:   


The ground imagery can look bleached out a bit. 



* * *



### Comments

* * *

« [00573][1] | [Issues][2] | [00575][3] » 

### Associated Commits

| commit   | `7346fac55a59a4f2596fcf4f75fad60771b72c45` [[link]][5]                                                                                                                                                                                              |
||
| Author:  | `Frank Graffagnino`                                                                                                                                                                                                                                 |
| Date:    | `Fri Jun 24 11:01:27 2016 -0500`                                                                                                                                                                                                                    |
| Message: | [@Issue 00574: Lowering ambient gain on land imagery 
The gain was too high making the imagery looked bleached out. This was a change we had put in a long time ago, but during the updates that were made to support ATI, this change got lost. @] |

Affected Files: 

    shaders/earth_ground_city_cloud.fs | 4 +&plusmn;-
     1 file changed, 2 insertions(+), 2 deletions(-)

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00573
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.Issues
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00575
 [4]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Frankie "Contact Info"
 [5]: /gitweb/?p=edge;a=commit;h=7346fac55a59a4f2596fcf4f75fad60771b72c45