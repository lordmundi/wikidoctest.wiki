# 00083: Earth textures sometimes look crawly

« [00082][1] | [Issues][2] | [00084][3] » 



Summary:  Earth textures sometimes look crawly

Created:  2008–05–21 21:11

Status:  Released

Category:  Bug

From:  [frankie][4]



Version:  1.1

Released_In:  2.0



Description:   
Sometimes, when viewing earth textures off in the distance, they can't look "crawly",



* * *



### Comments

**[frankie][4] May 21, 2008, at 10:28 PM:** Most of this (probably not all) can be removed by [enabling anisotropic filtering in the NVIDIA driver][5]. 

**[frankie][4] May 22, 2008, at 10:34 AM:** Changed the default in v1.2 to be 16x anisotropic filtering. User can lower or disable this setting in their user_env.csh as described above. 



* * *

« [00082][1] | [Issues][2] | [00084][3] » 

### Associated Commits

| commit   | `29f039157ec52f288ec2d62f5bdf4a0d2a496aba` [[link]][6]                                                                                                                                                |
||
| Author:  | `Frank Graffagnino`                                                                                                                                                                                   |
| Date:    | `Thu May 22 10:34:03 2008 -0500`                                                                                                                                                                      |
| Message: | [@Issue 00083: Turned on anisotropic filtering as default 
Changed the setting to 4 which is 16x anisotropic filtering. This should clear up most of the texture "crawlies" in the planet imagery. @] |

Affected Files: 

    .doug_cshrc | 2 &plusmn;
     1 file changed, 1 insertion(+), 1 deletion(-)

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00082
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.Issues
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00084
 [4]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Frankie "Contact Info"
 [5]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.EarthImageryLooksCrawly
 [6]: /gitweb/?p=edge;a=commit;h=29f039157ec52f288ec2d62f5bdf4a0d2a496aba