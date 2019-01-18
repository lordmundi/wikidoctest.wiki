# 00540: deleting a canvas deletes more than intended

« [00539][1] | [Issues][2] | [00541][3] » 



Summary:  deleting a canvas deletes more than intended

Created:  2015–05–14 15:22

Status:  Released

Category:  Bug

From:  [frankie][4]



Version:  2.3

Released_In:  2.4



Description:   


Using the "dsp_canvas delete" command seems to delete the specified canvas and any canvases created after it. 



* * *



### Comments

* * *

« [00539][1] | [Issues][2] | [00541][3] » 

### Associated Commits

| commit   | `52d466455d89fe308f382970a22f64d2f349fca1` [[link]][5] |
||
| Author:  | `Frank Graffagnino`                                    |
| Date:    | `Fri May 15 10:42:09 2015 -0500`                       |
| Message: | [@Issue 00540: Fixed canvas delete bug 
@]             |

Affected Files: 

    plugin_Darwin/dsp_canvas.so    | Bin 123984 -> 128324 bytes
     plugin_Linux_FC3/dsp_canvas.so | Bin 138489 -> 134291 bytes
     plugin_Win32/dsp_canvas.dll    | Bin 520933 -> 520933 bytes
     3 files changed, 0 insertions(+), 0 deletions(-)

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00539
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.Issues
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00541
 [4]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Frankie "Contact Info"
 [5]: /gitweb/?p=edge;a=commit;h=52d466455d89fe308f382970a22f64d2f349fca1