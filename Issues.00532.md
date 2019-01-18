# 00532: src.dist transforms makefile needs mac and windows support

« [00531][1] | [Issues][2] | [00533][3] » 



Summary:  src.dist transforms makefile needs mac and windows support

Created:  2015–04–21 11:23

Status:  Released

Category:  Request

From:  [frankie][4]



Version:  2.3

Released_In:  2.4



Description:   


The makefile in the src.dist/plugins/playback/libapi/transforms folder should have support for building on mac and windows (through mingw cross compile on linux) also. 



* * *



### Comments

* * *

« [00531][1] | [Issues][2] | [00533][3] » 

### Associated Commits

| commit   | `2574fc6092c537317ce0495d4632be1f2dee647e` [[link]][5]          |
||
| Author:  | `Frank Graffagnino`                                             |
| Date:    | `Tue Apr 21 11:28:15 2015 -0500`                                |
| Message: | [@Issue 00532: Updated transform makefile for mac and win32 
@] |

Affected Files: 

    src.dist/plugins/playback/libapi/transforms/makefile | 16 ++++++++++++++&plusmn;
     1 file changed, 15 insertions(+), 1 deletion(-)

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00531
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.Issues
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00533
 [4]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Frankie "Contact Info"
 [5]: /gitweb/?p=edge;a=commit;h=2574fc6092c537317ce0495d4632be1f2dee647e