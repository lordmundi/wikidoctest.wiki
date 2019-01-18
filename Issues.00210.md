# 00210: modify some plugins to autoload other required plugins

« [00209][1] | [Issues][2] | [00211][3] » 



Summary:  modify some plugins to autoload other required plugins

Created:  2009–12–09 11:53

Status:  Released

Category:  Request

From:  [frankie][4]



Version:  2.0

Released_In:  2.1



Description:   


some plugins such as planet2 and speedtest3 have dependencies on other plugins… it would be nice if they autoload any that are required. 



* * *



### Comments

* * *

« [00209][1] | [Issues][2] | [00211][3] » 

### Associated Commits

| commit   | `96d6f2cbeb01cff68cee2cee584dbb6a8e24b869` [[link]][5]                                                                                                                                                 |
||
| Author:  | `Frankie Graffagnino`                                                                                                                                                                                  |
| Date:    | `Wed Dec 9 11:48:00 2009 -0600`                                                                                                                                                                        |
| Message: | [@Issue 00210: Update plugins to autoload dependant plugins 
If a plugin requires another to operate properly, it should automatically load it rather than depend on the config file to specify it. @] |

Affected Files: 

    configs/planet2.cfg                |   1 -
     lib_Linux_FC3/libmapservice.so     | Bin 2546007 -> 2546032 bytes
     plugin_Linux_FC3/dsp_acloader.so   | Bin 83918 -> 86351 bytes
     plugin_Linux_FC3/dsp_mapservice.so | Bin 6145 -> 10315 bytes
     plugin_Linux_FC3/dsp_planet2.so    | Bin 423514 -> 429081 bytes
     plugin_Linux_FC3/dsp_speedtest3.so | Bin 483966 -> 484542 bytes
     plugin_Linux_FC3/dsp_ssmloader.so  | Bin 72470 -> 72534 bytes
     plugin_Linux_FC3/dsp_texloader.so  | Bin 2461891 -> 2479085 bytes
     8 files changed, 1 deletion(-)

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00209
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.Issues
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00211
 [4]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Frankie "Contact Info"
 [5]: /gitweb/?p=edge;a=commit;h=96d6f2cbeb01cff68cee2cee584dbb6a8e24b869