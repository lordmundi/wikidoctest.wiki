# 00216: nodes in matrix mode not propagated when in double precision

« [00215][1] | [Issues][2] | [00217][3] » 



Summary:  nodes in matrix mode not propagated when in double precision

Created:  2009–12–15 16:52

Status:  Released

Category:  Bug

From:  [frankie][4]



Version:  2.0

Released_In:  2.1



Description:   


when running in double precision, the double version of the matrix for a node is not being with it's single precision counterpart, which some plugins may read from. 



* * *



### Comments

* * *

« [00215][1] | [Issues][2] | [00217][3] » 

### Associated Commits

| commit   | `aa5d408784f339d485ff556df5c760f0629d98ff` [[link]][5]                                                                                                                                                                                                  |
||
| Author:  | `Frankie Graffagnino`                                                                                                                                                                                                                                   |
| Date:    | `Thu Dec 17 18:40:41 2009 -0600`                                                                                                                                                                                                                        |
| Message: | [@Issue 00216: Fix to sync single and double precision matrices 
Previously, when running in double precision, the double precision version of a nodes matrices was not always getting copied back down to the nodes local single precision version. @] |

Affected Files: 

    lib_Linux_FC3/libdsp.a    | Bin 748336 -> 748856 bytes
     lib_Linux_FC3/libdsp_s.so | Bin 615330 -> 615442 bytes
     2 files changed, 0 insertions(+), 0 deletions(-)

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00215
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.Issues
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00217
 [4]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Frankie "Contact Info"
 [5]: /gitweb/?p=edge;a=commit;h=aa5d408784f339d485ff556df5c760f0629d98ff