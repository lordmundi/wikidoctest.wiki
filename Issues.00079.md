# 00079: planet2 lat/lon/alt cconversions do not take into account layer rotation

« [00078][1] | [Issues][2] | [00080][3] » 



Summary:  planet2 lat/lon/alt cconversions do not take into account layer rotation

Created:  2008–04–18 08:19

Status:  Released

Category:  Bug

From:  [frankie][4]



Version:  1.1

Released_In:  2.0



Description:   
Converting xyz information to lat long alt (and vice versa) using the [tcl interface calls to the planet2 plugin conversion routine][5] does not take into account a rotation of the node a layer is attached to.



* * *



### Comments

**[brad][6] June 2, 2008, at 03:15 PM:** Added in the layer node (if any) yaw offset into the longnitude. 

* * *

« [00078][1] | [Issues][2] | [00080][3] » 

### Associated Commits

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00078
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.Issues
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00080
 [4]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Frankie "Contact Info"
 [5]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.Planet2ElevationThroughTCL
 [6]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Brad