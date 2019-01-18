# 00352: initial focus issue on mac

« [00351][1] | [Issues][2] | [00353][3] » 



Summary:  initial focus issue on mac

Created:  2011–05–13 09:47

Status:  Released

Category:  Bug

From:  [frankie][4]



Version:  2.2

Released_In:  2.4



Description:   


when the window first comes up on mac, there isn't keyboard focus until you click away and then click in the window. 



* * *



### Comments

* * *

« [00351][1] | [Issues][2] | [00353][3] » 

### Associated Commits

| commit   | `f21fa9967467fe0f921f5f4158f91de41d9df107` [[link]][5]                               |
||
| Author:  | `Alex Lin`                                                                           |
| Date:    | `Tue Mar 14 17:47:28 2017 -0500`                                                     |
| Message: | [@Issue 00352: initial focus issue on mac 
Syncing with DOUG to get fix in doug.c @] |

Affected Files: 

    src/doug/doug.c | 13 +++++++++++&plusmn;
     1 file changed, 12 insertions(+), 1 deletion(-)
    

| commit   | `1e2f2093e5b15d1c282629228803f37b12d00522` [[link]][6]                                                    |
||
| Author:  | `Alex Lin`                                                                                                |
| Date:    | `Tue Mar 14 17:43:49 2017 -0500`                                                                          |
| Message: | [@EDGE Issue 00352: initial focus issue on mac 
Bring up the tcl windows in DOUG using an Apple Event. @] |

Affected Files: 

    src/doug/doug.c | 13 +++++++++++&plusmn;
     1 file changed, 12 insertions(+), 1 deletion(-)

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00351
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.Issues
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00353
 [4]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Frankie "Contact Info"
 [5]: /gitweb/?p=edge;a=commit;h=f21fa9967467fe0f921f5f4158f91de41d9df107
 [6]: /gitweb/?p=edge;a=commit;h=1e2f2093e5b15d1c282629228803f37b12d00522