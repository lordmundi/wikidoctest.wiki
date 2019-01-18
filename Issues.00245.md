# 00245: planet2 may have memory leak

« [00244][1] | [Issues][2] | [00246][3] » 



Summary:  planet2 may have memory leak

Created:  2010–05–24 16:30

Status:  Released

Category:  Bug

From:  [frankie][4]



Version:  2.1

Released_In:  2.2



Description:   


performance seems to degrade over time :( 



* * *



### Comments

**[frankie][4] May 26, 2010, at 12:36 PM:** This may be due to a new capability added in planet2. To disable, put "-nomapbuffer" in the command\_line block of the DSP\_PLANET2 block of the config file. It is likely that the next version will have "-nomapbuffer" as the default. 



* * *

« [00244][1] | [Issues][2] | [00246][3] » 

### Associated Commits

| commit   | `30c1f351ed2eadda5a440c948704f8d3b6de3590` [[link]][5]                                        |
||
| Author:  | `Brad Bell`                                                                                   |
| Date:    | `Wed May 26 17:23:25 2010 -0500`                                                              |
| Message: | [@Issue 00245: Change -nomapbuffer to the default in the plugin 
To enable, use -mapbuffer @] |

Affected Files: 

    plugin_Linux_FC3/dsp_planet2.so | Bin 430671 -> 430849 bytes
     1 file changed, 0 insertions(+), 0 deletions(-)
    

| commit   | `466fcc8aaa2d3d0175d8fed4abb35b0c9ce89f8d` [[link]][6]                                                                                                                                                                                 |
||
| Author:  | `Frank Graffagnino`                                                                                                                                                                                                                    |
| Date:    | `Wed May 26 12:39:24 2010 -0500`                                                                                                                                                                                                       |
| Message: | [@Issue 00245: Switch to -nomapbuffer as default in planet2 
It looks like the map buffering brad added is potentially causing some issues in a few places, so since we don't see huge improvements from it, we are reverting back. @] |

Affected Files: 

    configs/planet2.cfg | 1 +
     1 file changed, 1 insertion(+)

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00244
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.Issues
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00246
 [4]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Frankie "Contact Info"
 [5]: /gitweb/?p=edge;a=commit;h=30c1f351ed2eadda5a440c948704f8d3b6de3590
 [6]: /gitweb/?p=edge;a=commit;h=466fcc8aaa2d3d0175d8fed4abb35b0c9ce89f8d