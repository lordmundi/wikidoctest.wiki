# 00145: adding light to the dark side of the earth

« [00144][1] | [Issues][2] | [00146][3] » 



Summary:  adding light to the dark side of the earth

Created:  2009–04–23 23:55

Status:  Released

Category:  Request

From:  [frankie][4]



Version:  2.0

Released_In:  2.1



Description:   


some of the engineering sims require that they can see the earth a bit (so that they can see the background motion) but still have a night side to see the transitions. 

This is a request for some documentation showing the appropriate way to add some light to the dark side of the planet, or a set of defaults that lighten up the dark side. 

Adding an emission property to the earth layers will do this, but it seems to affect the day time colors as well, which is undesirable. 



* * *



### Comments

**[frankie][4] April 05, 2010, at 09:04 AM:** This is lessened in the 2.1 release since we now have the city lights map, but since this wasn't what the issue actually requests, I'm going to leave it open. 

**[frankie][4] April 05, 2010, at 09:18 AM:** Issue 00147 was requesting more ambient light anyway, so modifying the shader to increase the ambient term seems to help here, so I am going to close this. See [Issues.00147][5] for more info. 



* * *

« [00144][1] | [Issues][2] | [00146][3] » 

### Associated Commits

| commit   | `3540b9e8a9a288cd8dc48b71716a72ab112600ec` [[link]][6]                                                                                                                                                                                          |
||
| Author:  | `Frank Graffagnino`                                                                                                                                                                                                                             |
| Date:    | `Mon Apr 5 09:17:17 2010 -0500`                                                                                                                                                                                                                 |
| Message: | [@Issue 00147 and Issue 00145: Added ambient light to earth 
Added some ambient light to the earth in the earth ground shader to help with lighting during sunrise/sunset and also make the night side of the earth more visible from orbit. @] |

Affected Files: 

    shaders/earth_ground_city_cloud.fs | 2 &plusmn;
     1 file changed, 1 insertion(+), 1 deletion(-)

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00144
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.Issues
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00146
 [4]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Frankie "Contact Info"
 [5]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00147
 [6]: /gitweb/?p=edge;a=commit;h=3540b9e8a9a288cd8dc48b71716a72ab112600ec