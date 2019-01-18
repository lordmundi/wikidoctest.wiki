# 00147: adjustments to atmosphere

« [00146][1] | [Issues][2] | [00148][3] » 



Summary:  adjustments to atmosphere

Created:  2009–05–11 11:22

Status:  Released

Category:  Request

From:  [frankie][4]



Version:  2.0

Released_In:  2.1



Description:   


may users are looking for a way to let more light in at night (so the ground isn't so dark in the afternoon). It may be possible to do this with the existing controls, so a new set of defaults might be sufficient. 



* * *



### Comments

**[frankie][4] April 05, 2010, at 09:17 AM:** For now, solving this by adding more ambient light to the earth. This is done in earth\_ground\_city\_cloud.fs in version 2.1 (look for the line that calculated "ambient\_col". This also seems to help the issue of the night side being too dark. 



* * *

« [00146][1] | [Issues][2] | [00148][3] » 

### Associated Commits

| commit   | `3540b9e8a9a288cd8dc48b71716a72ab112600ec` [[link]][5]                                                                                                                                                                                          |
||
| Author:  | `Frank Graffagnino`                                                                                                                                                                                                                             |
| Date:    | `Mon Apr 5 09:17:17 2010 -0500`                                                                                                                                                                                                                 |
| Message: | [@Issue 00147 and Issue 00145: Added ambient light to earth 
Added some ambient light to the earth in the earth ground shader to help with lighting during sunrise/sunset and also make the night side of the earth more visible from orbit. @] |

Affected Files: 

    shaders/earth_ground_city_cloud.fs | 2 &plusmn;
     1 file changed, 1 insertion(+), 1 deletion(-)

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00146
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.Issues
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00148
 [4]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Frankie "Contact Info"
 [5]: /gitweb/?p=edge;a=commit;h=3540b9e8a9a288cd8dc48b71716a72ab112600ec