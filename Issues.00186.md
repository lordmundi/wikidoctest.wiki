# 00186: Add version information to some plugins

« [00185][1] | [Issues][2] | [00187][3] » 



Summary:  Add version information to some plugins

Created:  2009–09–09 09:12

Status:  Released

Category:  Request

From:  [frankie][4]



Version:  2.0

Released_In:  2.1



Description:   


It is important that the plugins that tend to receive more updates than others have version information associated with them. This is a request to add in the version information for these plugins, particularly: 



*   dsp_canvas 
*   dsp_drawcanvas 
*   dsp_acloader 
*   dsp_ssmloader 
*   dsp_texloader 
*   dsp_state 

For version format, most of the plugins are already consistent (except for planet2). I recommend sticking with this format of (Mon day Year - HH:MM:SS) which is used by most of them currently. 



* * *



### Comments

**[brad][5] Sep 09 2009, at 10:00 AM:** This has been added in the latest build! 

* * *

« [00185][1] | [Issues][2] | [00187][3] » 

### Associated Commits

| commit   | `f71fe4a5a17537e01153611c6fb64e3f2085c0fb` [[link]][6]                                                        |
||
| Author:  | `Frank Graffagnino`                                                                                           |
| Date:    | `Wed Sep 9 10:38:38 2009 -0500`                                                                               |
| Message: | [@Issue 00186: Added in version information for plugins 
Many plugins were update to report a compile date @] |

Affected Files: 

    plugin_Linux_FC3/dsp_cctv.so      | Bin 76350 -> 81541 bytes
     plugin_Linux_FC3/dsp_drawstar.so  | Bin 35527 -> 35669 bytes
     plugin_Linux_FC3/dsp_hslloader.so | Bin 60972 -> 62435 bytes
     plugin_Linux_FC3/dsp_ideal.so     | Bin 27430 -> 27576 bytes
     plugin_Linux_FC3/dsp_jpegsave.so  | Bin 179650 -> 208799 bytes
     plugin_Linux_FC3/dsp_overlays.so  | Bin 40799 -> 40905 bytes
     plugin_Linux_FC3/dsp_planet2.so   | Bin 423514 -> 423514 bytes
     plugin_Linux_FC3/dsp_script.so    | Bin 108020 -> 127739 bytes
     plugin_Linux_FC3/dsp_ssmloader.so | Bin 72428 -> 72470 bytes
     plugin_Linux_FC3/dsp_state.so     | Bin 93005 -> 113318 bytes
     plugin_Linux_FC3/dsp_texloader.so | Bin 2461098 -> 2461236 bytes
     11 files changed, 0 insertions(+), 0 deletions(-)

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00185
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.Issues
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00187
 [4]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Frankie "Contact Info"
 [5]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Brad
 [6]: /gitweb/?p=edge;a=commit;h=f71fe4a5a17537e01153611c6fb64e3f2085c0fb