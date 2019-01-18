# 00381: Sometimes DOUG can segfault if an attempt to render the scene is done before initializtion

« [00380][1] | [Issues][2] | [00382][3] » 



Summary:  Sometimes DOUG can segfault if an attempt to render the scene is done before initializtion

Created:  2011–07–21 15:00

Status:  Released

Category:  Bug

From:  [brad][4]



Version:  2.2

Released_In:  2.3



Description:   




* * *



### Comments

* * *

[brad][4] This has been fixed 
* * *

« [00380][1] | [Issues][2] | [00382][3] » 

### Associated Commits

| commit   | `43dc6aed0ce626aad64b4325d8532c783022add0` [[link]][5]                                                         |
||
| Author:  | `Brad Bell`                                                                                                    |
| Date:    | `Thu Jul 21 15:01:47 2011 -0500`                                                                               |
| Message: | [@Issue 00381: fixed a bug that could cause a SEG-FAULT when attempting to 
render before models are loaded @] |

Affected Files: 

    lib_Darwin/libviewer.a | Bin 1217616 -> 1217680 bytes
     1 file changed, 0 insertions(+), 0 deletions(-)

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00380
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.Issues
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00382
 [4]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Brad
 [5]: /gitweb/?p=edge;a=commit;h=43dc6aed0ce626aad64b4325d8532c783022add0