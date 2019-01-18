# 00127: break up cev_models.cfg

« [00126][1] | [Issues][2] | [00128][3] » 



Summary:  break up cev_models.cfg

Created:  2009–01–21 15:21

Status:  Released

Category:  Request

From:  [frankie][4]



Version:  2.0

Released_In:  2.1



Description:   


THe config file cev_models.cfg has grown to include pieces outside of the CEV. This file should be broken up into pieces for things station, lsam, CLV, etc. 



* * *



### Comments

**[frankie][4] May 18, 2009, at 04:00 PM:** Broke up cev_models.cfg into the following files: 

*   configs/first_stage.cfg 
*   configs/second_stage.cfg 
*   configs/service_module.cfg 
*   configs/command_module.cfg 
*   configs/las.cfg 
*   configs/lsam.cfg 
*   configs/calv.cfg 
*   configs/iss.cfg 
*   configs/misc.cfg 

Made links for the following to maintain backward compatible with older config files: 

*   configs/lod.cfg → iss.cfg 
*   configs/cev\_models.cfg → cev\_models_compat.cfg 



* * *

« [00126][1] | [Issues][2] | [00128][3] » 

### Associated Commits

| commit   | `40f425260d9f772d5b79194a83a59d35798f3b40` [[link]][5]                                                                                                                            |
||
| Author:  | `Frank Graffagnino`                                                                                                                                                               |
| Date:    | `Mon May 18 16:55:28 2009 -0500`                                                                                                                                                  |
| Message: | [@Issue 00127: changed default config to use new layout 
Changed .doug\_cshrc and cev.cfg to use the new split files from cev\_models.cfg instead of the one large jumbo file. @] |

Affected Files: 

    .doug_cshrc | 14 ++++++++++++&plusmn;
     cev.cfg     | 12 +++++++++&plusmn;-
     2 files changed, 23 insertions(+), 3 deletions(-)
    

| commit   | `84e62bc43c130047ad5073da3b8776e175e83db6` [[link]][6]                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                            |
||
| Author:  | `Frank Graffagnino`                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                               |
| Date:    | `Mon May 18 15:55:49 2009 -0500`                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                  |
| Message: | [@Issue 00127: Broke up cev_models.cfg into files for each element 
Broke up cev_models.cfg into the following files: 

    * configs/first_stage.cfg
       * configs/second_stage.cfg
       * configs/service_module.cfg
       * configs/command_module.cfg
       * configs/las.cfg
       * configs/lsam.cfg
       * configs/calv.cfg
       * configs/iss.cfg
       * configs/misc.cfg
    

Made links for the following to maintain backward compatible with older config files: 

    * configs/lod.cfg → iss.cfg
       * configs/cev_models.cfg → cev_models_compat.cfg
    

FG @] |

Affected Files: 

    configs/calv.cfg              |  50 ++++
     configs/cev_models.cfg        | 546 &plusmn;----------------------------------------
     configs/cev_models_compat.cfg |  20 ++
     configs/command_module.cfg    | 214 +++++++++++++++++
     configs/first_stage.cfg       |  56 +++++
     configs/iss.cfg               | 277 +++++++++++++++++++++
     configs/las.cfg               |  69 ++++++
     configs/lod.cfg               | 271 &plusmn;-------------------
     configs/lsam.cfg              |  52 ++++
     configs/misc.cfg              |  61 +++++
     configs/second_stage.cfg      |  56 +++++
     configs/service_module.cfg    | 228 ++++++++++++++++++
     12 files changed, 1085 insertions(+), 815 deletions(-)

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00126
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.Issues
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00128
 [4]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Frankie "Contact Info"
 [5]: /gitweb/?p=edge;a=commit;h=40f425260d9f772d5b79194a83a59d35798f3b40
 [6]: /gitweb/?p=edge;a=commit;h=84e62bc43c130047ad5073da3b8776e175e83db6