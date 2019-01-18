# 00013: cloud position is not correct

« [00012][1] | [Issues][2] | [00014][3] » 



Summary:  cloud position is not correct

Created:  2007–03–27 10:39

Status:  Released

Category:  Bug

From:  [frankie][4]



Version:  1.0

Released_In:  1.1



Description:   
The cloud position is not correct, but this is being marked as not an issue as the position of the clouds are not important.



* * *



### Comments

alright… i fixed it. :) — [frankie][4] June 12, 2007, at 03:44 PM 



* * *

« [00012][1] | [Issues][2] | [00014][3] » 

### Associated Commits

| commit   | `7a6896ffabb1469a2373fa0022527121af95cbc0` [[link]][5]                                                                                                                                                                                                                   |
||
| Author:  | `Frank Graffagnino`                                                                                                                                                                                                                                                      |
| Date:    | `Tue Jun 12 12:08:40 2007 -0500`                                                                                                                                                                                                                                         |
| Message: | [@Issue 00013: fixed cloud position 
Cloud position doesn't really matter, but I went ahead and changed the CLOUD node to have a yaw of 180 so that the clouds are in the right spot (you can tell where they go by using africa as a reference in the cloud layout). @] |

Affected Files: 

    states/BASE_CEV | 2 &plusmn;
     1 file changed, 1 insertion(+), 1 deletion(-)

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00012
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.Issues
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00014
 [4]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Frankie "Contact Info"
 [5]: /gitweb/?p=edge;a=commit;h=7a6896ffabb1469a2373fa0022527121af95cbc0