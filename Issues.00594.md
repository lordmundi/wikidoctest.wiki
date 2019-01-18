# 00594: Increase initial window size

« [00593][1] | [Issues][2] | [00595][3] » 



Summary:  Increase initial window size

Created:  2017–03–15 12:59

Status:  Released

Category:  Request

From:  [alin][4]



Version:  2.3

Released_In:  2.4



Description:   


The initial window starts at 640×480. This is tiny on newer monitors. Almost all monitors should be able to handle double the window size, 1280×960. 



* * *



### Comments

* * *

« [00593][1] | [Issues][2] | [00595][3] » 

### Associated Commits

| commit   | `70f5358c67d1188c49ba5fb086594d4f2ad39936` [[link]][5]                                 |
||
| Author:  | `Alex Lin`                                                                             |
| Date:    | `Thu Apr 6 11:17:25 2017 -0500`                                                        |
| Message: | [@Issue 00594: Increase initial window size 
Changing the default size to 1024×768. @] |

Affected Files: 

    edge_settings.cfg | 8 +++&plusmn;---
     1 file changed, 4 insertions(+), 4 deletions(-)
    

| commit   | `594721dc07e98fcb3d239fe47bcfdda6e6d0d35b` [[link]][6]                                         |
||
| Author:  | `Alex Lin`                                                                                     |
| Date:    | `Wed Mar 15 13:02:10 2017 -0500`                                                               |
| Message: | [@Issue 00594: Increase initial window size 
Increased the initial window size to 1280×960. @] |

Affected Files: 

    blank.cfg |  2 &plusmn;
     cev.cfg   | 12 +++++&plusmn;-----
     2 files changed, 7 insertions(+), 7 deletions(-)

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00593
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.Issues
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00595
 [4]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Alin
 [5]: /gitweb/?p=edge;a=commit;h=70f5358c67d1188c49ba5fb086594d4f2ad39936
 [6]: /gitweb/?p=edge;a=commit;h=594721dc07e98fcb3d239fe47bcfdda6e6d0d35b