# 00239: update common.mk to check /usr/lib32

« [00238][1] | [Issues][2] | [00240][3] » 



Summary:  update common.mk to check /usr/lib32

Created:  2010–04–22 11:27

Status:  Released

Category:  Request

From:  [frankie][4]



Version:  2.0

Released_In:  2.1



Description:   


on some 64 bit systems, /usr/lib32 should be included in the library search path. 



* * *



### Comments

* * *

« [00238][1] | [Issues][2] | [00240][3] » 

### Associated Commits

| commit   | `dbd1b1ef1cb78c9680a7ab96c846267d0fa5be96` [[link]][5] |
||
| Author:  | `Frank Graffagnino`                                    |
| Date:    | `Thu Apr 22 11:31:01 2010 -0500`                       |
| Message: | [@Issue 00239: Added lib32 to library search path 
@]  |

Affected Files: 

    src.dist/common.mk | 2 &plusmn;
     1 file changed, 1 insertion(+), 1 deletion(-)

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00238
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.Issues
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00240
 [4]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Frankie "Contact Info"
 [5]: /gitweb/?p=edge;a=commit;h=dbd1b1ef1cb78c9680a7ab96c846267d0fa5be96