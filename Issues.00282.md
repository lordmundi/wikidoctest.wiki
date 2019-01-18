# 00282: Simdata crash on invalid plot session file

« [00281][1] | [Issues][2] | [00283][3] » 



Summary:  Simdata crash on invalid plot session file

Created:  2010–10–20 12:52

Status:  Released

Category:  Bug

From:  [mark][4]



Version:  2.1

Released_In:  2.2



Description:   


Selected a session file for plotting. The session file included an invalid path to the corresponding product file. This causes simdata to crash. 



* * *



### Comments

Improved handling of invalid session files. If the underlying session logic cannot parse the file successfully, it will thrown an exception which will cause plot to abort the add. 

* * *

« [00281][1] | [Issues][2] | [00283][3] » 

### Associated Commits

| commit   | `f0f4bc64ae7554a77bea8013f7ffa24761629b1d` [[link]][5]                 |
||
| Author:  | `mark`                                                                 |
| Date:    | `Mon Feb 21 09:31:01 2011 -0600`                                       |
| Message: | [@Issue 00282: Better simdata handling of ill-formed session files 
@] |

Affected Files: 

    gui/simdatadlg.tcl                                |   4 ++++
     lib_Linux_FC3/libplot.so                          | Bin 8818648 -> 8818814 bytes
     src.dist/plugins/common/libplot/lib/libdp.a       | Bin 1559146 -> 1560456 bytes
     src.dist/plugins/common/libplot/libdp/session.cpp |   4 ++&plusmn;
     src.dist/plugins/common/libplot/plot.cpp          |  12 +++++++&plusmn;---
     5 files changed, 15 insertions(+), 5 deletions(-)

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00281
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.Issues
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00283
 [4]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Mark
 [5]: /gitweb/?p=edge;a=commit;h=f0f4bc64ae7554a77bea8013f7ffa24761629b1d