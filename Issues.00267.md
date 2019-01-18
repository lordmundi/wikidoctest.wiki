# 00267: add lighting effects/source on the moon terrain

« [00266][1] | [Issues][2] | [00268][3] » 



Summary:  add lighting effects/source on the moon terrain

Created:  2010–08–11 17:04

Status:  Released

Category:  Request

From:  [meghan][4]



Version:  2.1

Released_In:  2.2



Description:   


Currently the EDGE lighting effects/source do not show up on the lunar terrain such as Hadley. The request is for the lighting effects to be added to EDGE 2.1/2.0 so they can be seen on terrain, ie moon. 



* * *



### Comments

**[frankie][5] May 02, 2011, at 01:09 PM:** This is done. This should make some interesting possibilites for things like night launches or the dark areas on the moon. 



![][6]



* * *

« [00266][1] | [Issues][2] | [00268][3] » 

### Associated Commits

| commit   | `2c70314d6c0124f3f7a0b6add65f58805c2b4365` [[link]][7]                                                                                                                |
||
| Author:  | `Brad Bell`                                                                                                                                                           |
| Date:    | `Tue Nov 2 08:39:19 2010 -0500`                                                                                                                                       |
| Message: | [@Issue 00267: added local lighting support for planets, now regular scene 
lights will also illuminate the planetary surface when they are close enouph to do so. @] |

Affected Files: 

    plugin_Linux_FC3/dsp_planet2.so    | Bin 435897 -> 495787 bytes
     plugin_Linux_FC3/dsp_speedtest3.so | Bin 749943 -> 749964 bytes
     plugin_Win32/dsp_planet2.dll       | Bin 256000 -> 266240 bytes
     plugin_Win32/dsp_speedtest3.dll    | Bin 307712 -> 307712 bytes
     4 files changed, 0 insertions(+), 0 deletions(-)

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00266
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.Issues
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00268
 [4]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Meghan
 [5]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Frankie "Contact Info"
 [6]: https://graphics.jsc.nasa.gov/pmwiki/uploads/Issues/night_pad4.jpg ""
 [7]: /gitweb/?p=edge;a=commit;h=2c70314d6c0124f3f7a0b6add65f58805c2b4365