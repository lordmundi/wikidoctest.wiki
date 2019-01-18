# 00289: remove dependency on paletted texturing extensions

« [00288][1] | [Issues][2] | [00290][3] » 



Summary:  remove dependency on paletted texturing extensions

Created:  2010–11–04 13:32

Status:  Released

Category:  Request

From:  [frankie][4]



Version:  2.1

Released_In:  2.2



Description:   


we don't need paletted texturing, so we shouldn't depend on certain extension symbols existing. please remove. 



* * *



### Comments

**[brad][5] November 04, 2010, at 02:26 PM:** This is done. 

* * *

« [00288][1] | [Issues][2] | [00290][3] » 

### Associated Commits

| commit   | `79d1d849327f34382d5290fa3d9150175ee859b2` [[link]][6]                 |
||
| Author:  | `Brad Bell`                                                            |
| Date:    | `Thu Nov 4 08:04:48 2010 -0500`                                        |
| Message: | [@Issue 00289: Removed the dependency on glColorTableEXT function. 
@] |

Affected Files: 

    lib_Linux_FC3/libviewer.a    | Bin 1077918 -> 1078138 bytes
     lib_Linux_FC3/libviewer_s.so | Bin 908050 -> 908260 bytes
     lib_Win32/libviewer.dll      | Bin 494592 -> 494592 bytes
     3 files changed, 0 insertions(+), 0 deletions(-)

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00288
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.Issues
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00290
 [4]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Frankie "Contact Info"
 [5]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Brad
 [6]: /gitweb/?p=edge;a=commit;h=79d1d849327f34382d5290fa3d9150175ee859b2