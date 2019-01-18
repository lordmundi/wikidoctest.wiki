# 00164: ac3d loader may have bug with TEXTURE\_MAP\_PATH

« [00163][1] | [Issues][2] | [00165][3] » 



Summary:  ac3d loader may have bug with TEXTURE\_MAP\_PATH

Created:  2009–08–03 18:08

Status:  Released

Category:  Bug

From:  [aefting][4]



Version:  2.0

Released_In:  2.1



Description:   


a user recently tried to set the TEXTURE\_MAP\_PATH to a single directory (rather than multiple separated by a ":"). This caused none of the textures to be found. Changing the TEXTURE\_MAP\_PATH variable to point to multiple paths allowed the textures to be found. 

This might be caused by the loader assuming at least one separator in the path (such as a strtok function returning NULL). 



* * *



### Comments

**[frankie][5] August 03, 2009, at 06:13 PM:** As a workaround, just set your TEXTURE\_MAP\_PATH to append on what is defaulted in the .doug_cshrc file. This will workaround this bug and also will make sure EDGE can find bumpmaps and textures it is expecting. 



* * *

« [00163][1] | [Issues][2] | [00165][3] » 

### Associated Commits

| commit   | `2f07781be50efbdc90d5f69e5ebb5f6b532a191c` [[link]][6]                                                                                      |
||
| Author:  | `evelyn`                                                                                                                                    |
| Date:    | `Mon Oct 26 14:07:06 2009 -0500`                                                                                                            |
| Message: | [@Fixed TEXTURE\_MAP\_PATH -> Bug # 00164 Fixed texture file spaces -> Bug # 00193 
Include support of more image formats -> Enhancement @] |

Affected Files: 

    plugin_Linux_FC3/dsp_acloader.so  | Bin 78559 -> 83918 bytes
     plugin_Linux_FC3/dsp_texloader.so | Bin 2461236 -> 2479463 bytes
     2 files changed, 0 insertions(+), 0 deletions(-)

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00163
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.Issues
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00165
 [4]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Aefting
 [5]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Frankie "Contact Info"
 [6]: /gitweb/?p=edge;a=commit;h=2f07781be50efbdc90d5f69e5ebb5f6b532a191c