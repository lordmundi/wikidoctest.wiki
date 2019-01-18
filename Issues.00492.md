# 00492: add comments to material definitions in speedy.cfg

« [00491][1] | [Issues][2] | [00493][3] » 



Summary:  add comments to material definitions in speedy.cfg

Created:  2013–04–17 10:01

Status:  Released

Category:  Request

From:  [dshores][4]



Version:  2.3

Released_In:  2.4



Description:   


There are ways to define materials in DOUG in the speedtest block. Examples of this can be seen in "configs/speedy.cfg". Users can add their own speedtest block to their userdata config files to change properties and textures on their models, but there are no comments to explain all the fields being used. 



* * *



### Comments

**[frankie][5] April 17, 2013, at 10:51 AM:** This has been done. Also, I've created a wiki page on [Defining Materials in EDGE][6] which has similar documentation explaining the usage. 



* * *

« [00491][1] | [Issues][2] | [00493][3] » 

### Associated Commits

| commit   | `065fcd4b4d3f5e94fe85174f5791c8c1411a9206` [[link]][7]                                                                                                                                                                           |
||
| Author:  | `Frank Graffagnino`                                                                                                                                                                                                              |
| Date:    | `Wed Apr 17 11:09:39 2013 -0500`                                                                                                                                                                                                 |
| Message: | [@Issue 00492: Adding comments in speedy.cfg to explain material definitions 
There is also a wiki page explaining it with an example at: <https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.DefiningMaterialsInEDGE> @] |

Affected Files: 

    configs/speedy.cfg | 67 +++++++++++++++++++++++++++++++++++++++++&plusmn;-----------
     1 file changed, 52 insertions(+), 15 deletions(-)

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00491
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.Issues
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00493
 [4]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Dshores
 [5]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Frankie "Contact Info"
 [6]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.DefiningMaterialsInEDGE
 [7]: /gitweb/?p=edge;a=commit;h=065fcd4b4d3f5e94fe85174f5791c8c1411a9206