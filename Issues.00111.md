# 00111: separate lod swap sizes for different sized models

« [00110][1] | [Issues][2] | [00112][3] » 



Summary:  separate lod swap sizes for different sized models

Created:  2008–09–26 17:17

Status:  Released

Category:  Request

From:  [frankie][4]



Version:  2.0

Released_In:  2.1



Description:   


currently, the lod.cfg file configures EDGE to automatically swap between low and high res versions of models based off of the pixel space they occupy on the screen (which allows it to also work when zooming cameras rather than moving in closer). 

It would be nice if this were set up by default to have some settings for large models (such as solar arrays), medium models (such as lab modules), and small models. 



* * *



### Comments

* * *

« [00110][1] | [Issues][2] | [00112][3] » 

### Associated Commits

| commit   | `b646e3f830de18c785cedfe2c1e9d32f3c964ea3` [[link]][5]    |
||
| Author:  | `Frank Graffagnino`                                       |
| Date:    | `Wed Oct 22 18:58:13 2008 -0500`                          |
| Message: | [@Issue 00111: Added model size categories in lod.cfg 
@] |

Affected Files: 

    configs/lod.cfg | 142 +++++++++++++++++++++++++++&plusmn;---------------------------
     1 file changed, 72 insertions(+), 70 deletions(-)

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00110
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.Issues
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00112
 [4]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Frankie "Contact Info"
 [5]: /gitweb/?p=edge;a=commit;h=b646e3f830de18c785cedfe2c1e9d32f3c964ea3