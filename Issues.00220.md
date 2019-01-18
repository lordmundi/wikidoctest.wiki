# 00220: change default for SYNC\_TO\_VBLANK to off

« [00219][1] | [Issues][2] | [00221][3] » 



Summary:  change default for SYNC\_TO\_VBLANK to off

Created:  2010–01–08 11:19

Status:  Released

Category:  Request

From:  [frankie][4]



Version:  2.0

Released_In:  2.1



Description:   


The SYNC\_TO\_VBLANK feature of the NVIDIA driver sometimes drops too many frames in the effort to keep the sync, which leads me to believe that the cost may outweigh the benefits of a non-tearing visual. 

This is a request to default the option to off to give customers the best framerate possible. If tearing is too much of an issue, then the customer can override the feature back on in their $USERDATA/user_env.csh file 



* * *



### Comments

**[frankie][4] January 19, 2010, at 10:20 AM:** You can change this in your config via your user_env.csh file or via a custom run script that sets the appropriate environment variables. Look at our run scripts for examples. 



* * *

« [00219][1] | [Issues][2] | [00221][3] » 

### Associated Commits

| commit   | `695c09e81f656635edaa07e79b58d4c6341b1e12` [[link]][5]                                                                                                                                                              |
||
| Author:  | `Frankie`                                                                                                                                                                                                           |
| Date:    | `Fri Jan 8 11:24:28 2010 -0600`                                                                                                                                                                                     |
| Message: | [@Issue 00220: Changed default of SYNC\_TO\_VBLANK to off 
Also, I updated the speedy args to have a larger shadow map ratio which appears to help framerates with a somewhat negligible drop in shadow quality. @] |

Affected Files: 

    default_doug_variables.txt | 2 &plusmn;
     edge_settings.cfg          | 2 &plusmn;
     run_blank_graphics         | 2 &plusmn;
     run_client                 | 2 &plusmn;
     run_manager                | 2 &plusmn;
     run_standalone             | 2 &plusmn;
     6 files changed, 6 insertions(+), 6 deletions(-)

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00219
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.Issues
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00221
 [4]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Frankie "Contact Info"
 [5]: /gitweb/?p=edge;a=commit;h=695c09e81f656635edaa07e79b58d4c6341b1e12