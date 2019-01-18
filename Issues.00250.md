# 00250: update platform plugin to report version and nodes

« [00249][1] | [Issues][2] | [00251][3] » 



Summary:  update platform plugin to report version and nodes

Created:  2010–06–23 15:22

Status:  Released

Category:  Request

From:  [frankie][4]



Version:  2.1

Released_In:  2.2



Description:   


the platform plugin doesn't show the compile date to report its version. Also, it would be nice to see a confirmation in the logs about which nodes it is tracking. 



* * *



### Comments

* * *

« [00249][1] | [Issues][2] | [00251][3] » 

### Associated Commits

| commit   | `b5458589381d02412a7d1acdf1ba182156a74b67` [[link]][5]     |
||
| Author:  | `Frankie Graffagnino`                                      |
| Date:    | `Wed Jun 23 15:56:16 2010 -0500`                           |
| Message: | [@Issue 00250: Binary to match updated platform source 
@] |

Affected Files: 

    plugin_Linux_FC3/dsp_platform.so | Bin 32353 -> 32126 bytes
     1 file changed, 0 insertions(+), 0 deletions(-)
    

| commit   | `32c5ff1a00de491537281ad23848c5cc4a119466` [[link]][6]                      |
||
| Author:  | `Frank Graffagnino`                                                         |
| Date:    | `Wed Jun 23 15:23:24 2010 -0500`                                            |
| Message: | [@Issue 00250: Update platform source to add version and node printouts 
@] |

Affected Files: 

    src.dist/plugins/dsp_platform.c | 21 +++++++++++++++++++++
     1 file changed, 21 insertions(+)

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00249
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.Issues
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00251
 [4]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Frankie "Contact Info"
 [5]: /gitweb/?p=edge;a=commit;h=b5458589381d02412a7d1acdf1ba182156a74b67
 [6]: /gitweb/?p=edge;a=commit;h=32c5ff1a00de491537281ad23848c5cc4a119466