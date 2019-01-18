# 00011: CEV boresight camera positioned incorrectly

« [00010][1] | [Issues][2] | [00012][3] » 



Summary:  CEV boresight camera positioned incorrectly

Created:  2007–03–27 10:34

Status:  Released

Category:  Bug

From:  [frankie][4]



Version:  1.0

Released_In:  1.1



Description:   
In the base state that was delivered, the boresight camera is not on the centerline.



* * *



### Comments

Possible workaround: To fix manually, try positioning the CEV_boresight camera to the following (position updated 6/27/07!): 



NODE CEV_boresight 

    TYPE      CAMERA
         XYZ       90     0      0
         PYR       0      0      0
         ORDER     TPYR
         TPS       0.00    0.00    0.00   
         ZOOM      1.00
         PARENT    CEV_COMMAND_MODULE
    

Note that this is just a eyeballed position. If you are concerned about exact positions of the camera or the APAS mechanism, you need to do your homework… that's the case for all of the models :) — [frankie][4] June 27, 2007, at 10:59 AM 

Also note that the APAS_CEV node in version 1.0 needs to be rolled 180 degrees. See [Issue 00045][5] for details. — [frankie][4] June 27, 2007, at 11:08 AM 



* * *

« [00010][1] | [Issues][2] | [00012][3] » 

### Associated Commits

| commit   | `bbbe064c40a6e35ef7cc51c70f132f4d391eb44c` [[link]][6]                                                                                                                                                                                                                                                                                                                                                |
||
| Author:  | `Frank Graffagnino`                                                                                                                                                                                                                                                                                                                                                                                   |
| Date:    | `Wed Jun 27 10:57:25 2007 -0500`                                                                                                                                                                                                                                                                                                                                                                      |
| Message: | [@00045 / 00011: Updated APAS_CEV to roll 180 degrees / adjusted boresight cam 
Fixed the position of the APAS\_CEV. Also made a slight adjustment to the default pos of the CEV\_boresight camera in X and Zoom. This is addressed in Issue 00011. For more info: <https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00045> <https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00011> @] |

Affected Files: 

    states/BASE_CEV | 6 ++&plusmn;--
     1 file changed, 3 insertions(+), 3 deletions(-)

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00010
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.Issues
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00012
 [4]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Frankie "Contact Info"
 [5]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00045
 [6]: /gitweb/?p=edge;a=commit;h=bbbe064c40a6e35ef7cc51c70f132f4d391eb44c