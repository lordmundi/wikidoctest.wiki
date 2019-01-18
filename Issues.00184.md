# 00184: Canvas plugin should support more than just jpeg images as sources for the image element type

« [00183][1] | [Issues][2] | [00185][3] » 



Summary:  Canvas plugin should support more than just jpeg images as sources for the image element type

Created:  2009–09–09 09:07

Status:  Released

Category:  Request

From:  [brad][4]



Version:  2.0

Released_In:  2.1



Description:   


It would be nice if the image element type in a canvas could support multiple image source formats like gif, jpeg, png, tiff, … etc. 



* * *



### Comments

**[brad][4] Sep 09 2009, at 09:05 AM:** This has been added in the latest build! (it now makes use of the texloader plugin) 

* * *

« [00183][1] | [Issues][2] | [00185][3] » 

### Associated Commits

| commit   | `8adef0eac19c99ecc443b6e11bc50f0e5746eac1` [[link]][5]                                                                                             |
||
| Author:  | `Frank Graffagnino`                                                                                                                                |
| Date:    | `Wed Sep 9 10:36:03 2009 -0500`                                                                                                                    |
| Message: | [@Issue 00165 and 00184: Added ver info and tex support 
Added in version reporting and added in support to use the texture loading capability. @] |

Affected Files: 

    plugin_Linux_FC3/dsp_canvas.so     | Bin 148905 -> 150445 bytes
     plugin_Linux_FC3/dsp_drawcanvas.so | Bin 101650 -> 101792 bytes
     2 files changed, 0 insertions(+), 0 deletions(-)

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00183
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.Issues
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00185
 [4]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Brad
 [5]: /gitweb/?p=edge;a=commit;h=8adef0eac19c99ecc443b6e11bc50f0e5746eac1