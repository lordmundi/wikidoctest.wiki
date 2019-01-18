# 00240: add GUI to adjust water detection

« [00239][1] | [Issues][2] | [00241][3] » 



Summary:  add GUI to adjust water detection

Created:  2010–04–26 08:13

Status:  Released

Category:  Request

From:  [frankie][4]



Version:  2.0

Released_In:  2.1



Description:   


as the planet2 shaders try to be more smart about shading water versus land, it would be nice to have a GUI that lets you enable and disable the water detection altogether and adjust the parameters used to detect water by pixel color. 

this can help when going over land and having erroneous detection of water in dark areas (such as shadows on the ground). 



* * *



### Comments

* * *

« [00239][1] | [Issues][2] | [00241][3] » 

### Associated Commits

| commit   | `e9033b93e97fcb698e1b729bcb1f9d982741a2da` [[link]][5]    |
||
| Author:  | `Frank Graffagnino`                                       |
| Date:    | `Mon May 10 16:37:49 2010 -0500`                          |
| Message: | [@Issue 00240: Added gui to customize water detection 
@] |

Affected Files: 

    configs/planet2.cfg                |   1 +
     gui/water_detection.tcl            | 154 +++++++++++++++++++++++++++++++++++++
     shaders/earth_ground_city_cloud.fs |  12 &plusmn;-
     3 files changed, 161 insertions(+), 6 deletions(-)

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00239
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.Issues
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00241
 [4]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Frankie "Contact Info"
 [5]: /gitweb/?p=edge;a=commit;h=e9033b93e97fcb698e1b729bcb1f9d982741a2da