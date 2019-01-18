# 00112: lens flare sometimes shows up when sun is occluded

« [00111][1] | [Issues][2] | [00113][3] » 



Summary:  lens flare sometimes shows up when sun is occluded

Created:  2008–10–01 13:23

Status:  Released

Category:  Bug

From:  [frankie][4]



Version:  2.0

Released_In:  2.1



Description:   


sometimes when the sun is behind the earth, the lens flare still shows up. It tends to go on and off if the camera is rotated. 



* * *



### Comments

**[brad][5] October 20, 2008, at 4:40 PM:** Fixed this. The new sun lighting model implemented in dsp\_planet2 and dsp\_speedtest2 fixed the problem. 

* * *

« [00111][1] | [Issues][2] | [00113][3] » 

### Associated Commits

| commit   | `665a43ca809be958f96b2484726c8913a2662a13` [[link]][6]                                                                                                                                                                             |
||
| Author:  | `Frank Graffagnino`                                                                                                                                                                                                                |
| Date:    | `Thu Dec 11 16:37:43 2008 -0600`                                                                                                                                                                                                   |
| Message: | [@Issue 00104 00105 and 00112: Fixed lens flare stuff and lighting upgrades 
This includes the planet2 lighting upgrade, the lens flare bug fix, and the missing textures that were missing from the original lens flare stuff. @] |

Affected Files: 

    configs/speedy.cfg                      | 274 ++++++++++++++++++++++++++++&plusmn;--
     plugin_Linux_FC3/dsp_planet2.so         | Bin 305482 -> 314507 bytes
     plugin_Linux_FC3/dsp_session.so         | Bin 0 -> 163232 bytes
     plugin_Linux_FC3/dsp_speedtest2.so      | Bin 361482 -> 392991 bytes
     shaders/bmpmap.fs                       |  15 &plusmn;
     shaders/bmpmap.vs                       |   3 &plusmn;
     shaders/earth_cloud.fs                  |  45 ++&plusmn;--
     shaders/earth_cloud_bmp.fs              |  57 +++++++
     shaders/earth_cloud_shadow.fs           |  28 +&plusmn;-
     shaders/earth_ground.fs                 |  46 ++&plusmn;--
     shaders/earth_ground2.fs                |  59 +++++++
     shaders/earth_ground_city_cloud.fs      |  89 +++++++++++
     shaders/earth_ground_cloud.fs           |  77 ++++&plusmn;---
     shaders/lighting.fs                     |  12 &plusmn;
     shaders/moon_alhat_bmp_safety.fs        |  66 ++++++++
     shaders/moon_alhat_bmp_safety_before.fs |  66 ++++++++
     shaders/solid.fs                        |   6 &plusmn;
     shaders/texbmpmap.fs                    |  16 &plusmn;
     shaders/texmap.fs                       |   8 &plusmn;
     19 files changed, 731 insertions(+), 136 deletions(-)

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00111
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.Issues
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00113
 [4]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Frankie "Contact Info"
 [5]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Brad
 [6]: /gitweb/?p=edge;a=commit;h=665a43ca809be958f96b2484726c8913a2662a13