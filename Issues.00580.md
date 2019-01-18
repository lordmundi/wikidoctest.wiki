# 00580: jpegsave filenames should default to jpg instead of jpeg

« [00579][1] | [Issues][2] | [00581][3] » 



Summary:  jpegsave filenames should default to jpg instead of jpeg

Created:  2016–08–11 16:39

Status:  Released

Category:  Request

From:  [frankie][4]



Version:  2.3

Released_In:  2.4



Description:   


Right now when you right click and save a jpeg, the tk GUI that pops up defaults to filtering on *.jpeg files and it will default to that extension. Since many OSes prefer a 3 character extension, and since .jpg is really the most common file extension for JPEG images, it would be nice if the default was .jpg rather than .jpeg. If a user really wants it, they can type .jpeg into the file save dialog. 



* * *



### Comments

* * *

« [00579][1] | [Issues][2] | [00581][3] » 

### Associated Commits

| commit   | `06a137322f762f21c9f270540615c6be8b955bc7` [[link]][5]                      |
||
| Author:  | `Frank Graffagnino`                                                         |
| Date:    | `Wed Nov 2 16:52:26 2016 -0500`                                             |
| Message: | [@Issue 00580: Changed doug.tcl to save images to jpg 
Instead of .jpeg. @] |

Affected Files: 

    eng_graph.pkg | Bin 613211 -> 613208 bytes
     1 file changed, 0 insertions(+), 0 deletions(-)

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00579
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.Issues
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00581
 [4]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Frankie "Contact Info"
 [5]: /gitweb/?p=edge;a=commit;h=06a137322f762f21c9f270540615c6be8b955bc7