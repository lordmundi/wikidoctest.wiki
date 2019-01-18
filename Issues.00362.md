# 00362: PLANET2_SUN and a planet being collocated can screw up lighting

« [00361][1] | [Issues][2] | [00363][3] » 



Summary:  PLANET2_SUN and a planet being collocated can screw up lighting

Created:  2011–05–25 16:19

Status:  Released

Category:  Bug

From:  [frankie][4]



Version:  2.2

Released_In:  2.3



Description:   


If the PLANET2_SUN and a planet are exactly collocated, then the code to calculate atmospheric tables and lighting can get screwed up and not recover, even if the planet moves away into a valid position. 



* * *



### Comments

**[frankie][4] May 25, 2011, at 04:21 PM:** The workaround is to not let EDGE come up in the configuration initially. 

**[brad][5] June 30, 2011, at 10:38 AM** This has been fixed. 

* * *

« [00361][1] | [Issues][2] | [00363][3] » 

### Associated Commits

| commit   | `25e60575f47130eb5c41f461c363f82a655fce79` [[link]][6]                                               |
||
| Author:  | `Brad Bell`                                                                                          |
| Date:    | `Thu Jun 30 10:33:01 2011 -0500`                                                                     |
| Message: | [@Issue 00362: Fixed planet being colocated causing irreversable curruption of 
atmosphere tables @] |

Affected Files: 

    plugin_Darwin/dsp_planet2.so    | Bin 457340 -> 457516 bytes
     plugin_Linux_FC3/dsp_planet2.so | Bin 530427 -> 530898 bytes
     plugin_Win32/dsp_planet2.dll    | Bin 1304679 -> 1306448 bytes
     3 files changed, 0 insertions(+), 0 deletions(-)
    

| commit   | `7dab524bec7457b068ae0e54516c6124ed24ca2e` [[link]][7]                                                                 |
||
| Author:  | `Brad Bell`                                                                                                            |
| Date:    | `Thu Jul 21 14:26:36 2011 -0500`                                                                                       |
| Message: | [@EDGE Issue 00362: fixed a problem with the lighting on the EARTH being messed 
up if it is coicident with the Sun @] |

Affected Files: 

    src/plugins/dsp_planet2.c | 63 +++++++++++++++++++++++++++++++++++&plusmn;----------
     1 file changed, 49 insertions(+), 14 deletions(-)

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00361
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.Issues
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00363
 [4]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Frankie "Contact Info"
 [5]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Brad
 [6]: /gitweb/?p=edge;a=commit;h=25e60575f47130eb5c41f461c363f82a655fce79
 [7]: /gitweb/?p=edge;a=commit;h=7dab524bec7457b068ae0e54516c6124ed24ca2e