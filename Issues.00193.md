# 00193: ac3d doesn't appear to handle spaces in material name

« [00192][1] | [Issues][2] | [00194][3] » 



Summary:  ac3d doesn't appear to handle spaces in material name

Created:  2009–10–14 13:57

Status:  Released

Category:  Bug

From:  [frankie][4]



Version:  2.0

Released_In:  2.1



Description:   


I exported an AC3D model out of blender and the material colors showed up as a bright blue. Looks like one of the fields is a material name and is enclosed in double quotes. It is possible that the ac3d loader plugin is just splitting o whitespace and not including the possibility of quoted strings for the name. 



* * *



### Comments

* * *

« [00192][1] | [Issues][2] | [00194][3] » 

### Associated Commits

| commit   | `2f07781be50efbdc90d5f69e5ebb5f6b532a191c` [[link]][5]                                                                                      |
||
| Author:  | `evelyn`                                                                                                                                    |
| Date:    | `Mon Oct 26 14:07:06 2009 -0500`                                                                                                            |
| Message: | [@Fixed TEXTURE\_MAP\_PATH -> Bug # 00164 Fixed texture file spaces -> Bug # 00193 
Include support of more image formats -> Enhancement @] |

Affected Files: 

    plugin_Linux_FC3/dsp_acloader.so  | Bin 78559 -> 83918 bytes
     plugin_Linux_FC3/dsp_texloader.so | Bin 2461236 -> 2479463 bytes
     2 files changed, 0 insertions(+), 0 deletions(-)

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00192
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.Issues
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00194
 [4]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Frankie "Contact Info"
 [5]: /gitweb/?p=edge;a=commit;h=2f07781be50efbdc90d5f69e5ebb5f6b532a191c