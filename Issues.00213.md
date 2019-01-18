# 00213: Allow stars sensitivity to scene light to be configured

« [00212][1] | [Issues][2] | [00214][3] » 



Summary:  Allow stars sensitivity to scene light to be configured

Created:  2009–12–10 17:27

Status:  Released

Category:  Request

From:  [frankie][4]



Version:  2.0

Released_In:  2.1



Description:   


This is a request to make a configuration option that controls how much the stars are affected by light in the scene. 



* * *



### Comments

**[brad][5] December 14, 2009, at 09:50 AM:** Well, I've added a command line option '-viewdata\_exp <num>" and tcl option to "dsp\_drawstar set" command "-viewdata_exp <num>" that allows the specification of the falloff exponent of star brightness relative to rendered scene brightness. 



* * *

« [00212][1] | [Issues][2] | [00214][3] » 

### Associated Commits

| commit   | `28c2f8d76d33a7172a44d89c5682ff48c0418d94` [[link]][6]                                                                                                                                           |
||
| Author:  | `Frankie Graffagnino`                                                                                                                                                                            |
| Date:    | `Thu Dec 17 18:34:21 2009 -0600`                                                                                                                                                                 |
| Message: | [@Issue 00213: Added capability to adjust stars sensitivity to light 
Now stars can be configured as to how sensitive to the scene brightness they are. Usage is explained on the issue page. @] |

Affected Files: 

    configs/stars.cfg                |   2 &plusmn;
     plugin_Linux_FC3/dsp_drawstar.so | Bin 51030 -> 51851 bytes
     2 files changed, 1 insertion(+), 1 deletion(-)

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00212
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.Issues
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00214
 [4]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Frankie "Contact Info"
 [5]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Brad
 [6]: /gitweb/?p=edge;a=commit;h=28c2f8d76d33a7172a44d89c5682ff48c0418d94