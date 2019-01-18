# 00427: ac3d loader may be loading some texture coordinates incorrectly

« [00426][1] | [Issues][2] | [00428][3] » 



Summary:  ac3d loader may be loading some texture coordinates incorrectly

Created:  2012–07–27 11:58

Status:  Submitted

Category:  Bug

From:  [frankie][4]



Version:  2.2

Released_In:  



Description:   


It appears that some texture coordinates may not be being computed correctly when going through the ac3d loader. It's hard to say at this point, but it may be more of an issue on double sided surfaces. 



![][5]



* * *



### Comments

* * *

« [00426][1] | [Issues][2] | [00428][3] » 

### Associated Commits

| commit   | `2d50546cf9fd0509c687c701a7df590eefe6716d` [[link]][6]                                                                    |
||
| Author:  | `Brad Bell`                                                                                                               |
| Date:    | `Fri Jul 27 14:06:07 2012 -0500`                                                                                          |
| Message: | [@EDGE Issue 00427: fixed a bug that would sometimes mess up texture coordinates 
on polygons having more than 3 sides @] |

Affected Files: 

    src/dsp/dsp_geom.c | 31 ++++++++++++++++++++++++++++&plusmn;-
     1 file changed, 29 insertions(+), 2 deletions(-)

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00426
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.Issues
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00428
 [4]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Frankie "Contact Info"
 [5]: https://graphics.jsc.nasa.gov/pmwiki/uploads/Issues/ac3d_texture_issue.jpg ""
 [6]: /gitweb/?p=edge;a=commit;h=2d50546cf9fd0509c687c701a7df590eefe6716d