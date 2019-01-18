# 00515: crazy lightning may occur with some driver versions

« [00514][1] | [Issues][2] | [00516][3] » 



Summary:  crazy lightning may occur with some driver versions

Created:  2014–06–17 14:18

Status:  Released

Category:  Bug

From:  [frankie][4]



Version:  2.3

Released_In:  2.4



Description:   


Some drivers have caused the lightning on the dark side of the earth to cover almost the entire hemisphere. 



* * *



### Comments

**[frankie][4] June 17, 2014, at 02:20 PM:** This has been fixed. 



* * *

« [00514][1] | [Issues][2] | [00516][3] » 

### Associated Commits

| commit   | `6fca1c870293b65a0f0551ef81b39760f98e3c3c` [[link]][5]                                                                                                                                                                                                                                                                                                         |
||
| Author:  | `Frank Graffagnino`                                                                                                                                                                                                                                                                                                                                            |
| Date:    | `Tue Jun 17 14:21:16 2014 -0500`                                                                                                                                                                                                                                                                                                                               |
| Message: | [@Issue 00515: fixed problem with lightning on some driver versions 
The strike_center vector was unintialized and it looks like we were depending on the compiler to default it to zeroes for us which was unintentional. Fixed by initializing it and also adding a bool to cause the lighting calculations to not be done if we are not within a strike. @] |

Affected Files: 

    shaders/earth_cloud.fs     | 9 +++++++&plusmn;
     shaders/earth_cloud_bmp.fs | 9 +++++++&plusmn;
     2 files changed, 16 insertions(+), 2 deletions(-)

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00514
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.Issues
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00516
 [4]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Frankie "Contact Info"
 [5]: /gitweb/?p=edge;a=commit;h=6fca1c870293b65a0f0551ef81b39760f98e3c3c