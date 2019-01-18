# 00073: add camera noise capability

« [00072][1] | [Issues][2] | [00074][3] » 



Summary:  add camera noise capability

Created:  2008–03–21 18:17

Status:  Released

Category:  Request

From:  [frankie][4]



Version:  1.1

Released_In:  2.0



Description:   
a capability to make the image noisy is requested, or to show snow if no camera is routed.



* * *



### Comments

**[frankie][4] August 20, 2008, at 10:37 AM:** The noise plugin will be included in the next release. I have commented out the plugin and an example camera called "Noisy_Cam" since most people will not use it, but it shows the usage. 



* * *

« [00072][1] | [Issues][2] | [00074][3] » 

### Associated Commits

| commit   | `28df743a5942d8f490cf0ea391e9b3210e039023` [[link]][5]                                                                                                                                                                                                                    |
||
| Author:  | `Frankie Graffagnino`                                                                                                                                                                                                                                                     |
| Date:    | `Fri Mar 21 18:31:59 2008 -0600`                                                                                                                                                                                                                                          |
| Message: | [@Issue 00073: Add in noise plugin 
The noise plugin was added in, but I commented it out in cev.cfg. Also, I added a camera in cev\_models.cfg called "Noisy\_Cam" that shows how to add a camera that would show a noisy image. It is also commented out by default. @] |

Affected Files: 

    cev.cfg                       |   1 +
     configs/cev_models.cfg        |   4 ++++
     plugin_Linux_FC3/dsp_noise.so | Bin 0 -> 27346 bytes
     3 files changed, 5 insertions(+)

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00072
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.Issues
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00074
 [4]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Frankie "Contact Info"
 [5]: /gitweb/?p=edge;a=commit;h=28df743a5942d8f490cf0ea391e9b3210e039023