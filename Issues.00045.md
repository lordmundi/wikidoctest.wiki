# 00045: APAS on CEV needs to roll 180 degrees

« [00044][1] | [Issues][2] | [00046][3] » 



Summary:  APAS on CEV needs to roll 180 degrees

Created:  2007–06–27 10:59

Status:  Released

Category:  Bug

From:  [frankie][4]



Version:  1.0

Released_In:  1.1



Description:   
The APAS on the CEV need to roll 180 degrees to put the petals in the right position.



* * *



### Comments

This has been fixed. To fix manually, edit the base state and change the APAS_CEV to have a 180 degree in yaw: 



    NODE APAS_CEV
         TYPE      MODEL
         FILE
         XYZ       50     0      0
         PYR       -90   180     0
         ORDER     TPYR
         PARENT    CEV_COMMAND_MODULE
    

— [frankie][4] June 27, 2007, at 11:06 AM 



* * *

« [00044][1] | [Issues][2] | [00046][3] » 

### Associated Commits

| commit   | `bbbe064c40a6e35ef7cc51c70f132f4d391eb44c` [[link]][5]                                                                                                                                                                                                                                                                                                                                                |
||
| Author:  | `Frank Graffagnino`                                                                                                                                                                                                                                                                                                                                                                                   |
| Date:    | `Wed Jun 27 10:57:25 2007 -0500`                                                                                                                                                                                                                                                                                                                                                                      |
| Message: | [@00045 / 00011: Updated APAS_CEV to roll 180 degrees / adjusted boresight cam 
Fixed the position of the APAS\_CEV. Also made a slight adjustment to the default pos of the CEV\_boresight camera in X and Zoom. This is addressed in Issue 00011. For more info: <https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00045> <https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00011> @] |

Affected Files: 

    states/BASE_CEV | 6 ++&plusmn;--
     1 file changed, 3 insertions(+), 3 deletions(-)

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00044
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.Issues
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00046
 [4]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Frankie "Contact Info"
 [5]: /gitweb/?p=edge;a=commit;h=bbbe064c40a6e35ef7cc51c70f132f4d391eb44c