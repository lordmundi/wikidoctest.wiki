# 00062: gde.csh doesn't report driver versions > 100

« [00061][1] | [Issues][2] | [00063][3] » 



Summary:  gde.csh doesn't report driver versions > 100

Created:  2007–09–21 14:49

Status:  Released

Category:  Bug

From:  [frankie][4]



Version:  1.1

Released_In:  2.0



Description:   
the gde.csh script reports an empty string for NVIDIA driver version when the new (> 100.x.x) NVIDIA linux driver versions are used.



* * *



### Comments

* * *

« [00061][1] | [Issues][2] | [00063][3] » 

### Associated Commits

| commit   | `8689b31ca752a87c4b2887d02f38205bd3e29974` [[link]][5]                                                                                |
||
| Author:  | `Frank Graffagnino`                                                                                                                   |
| Date:    | `Tue Feb 26 11:31:53 2008 -0600`                                                                                                      |
| Message: | [@Issue 00062: Another update for drivers > 169 
Some drivers don't have a "-" in the version number. This update allows for that. @] |

Affected Files: 

    gde.csh | 2 &plusmn;
     1 file changed, 1 insertion(+), 1 deletion(-)
    

| commit   | `ab713982312d932562115e0986863d5b0bb4676a` [[link]][6]                                              |
||
| Author:  | `Frank Graffagnino`                                                                                 |
| Date:    | `Wed Oct 31 12:35:51 2007 -0500`                                                                    |
| Message: | [@Issue 00062 and 00063: Update to support newer driver versions and detect 
correct memory size @] |

Affected Files: 

    gde.csh | 36 +++++++++++++++++++++++&plusmn;-----------
     1 file changed, 24 insertions(+), 12 deletions(-)
    

| commit   | `71d7db286e2c80f6bdd1d26cbc6107bd2f9e6beb` [[link]][7]                 |
||
| Author:  | `Frank Graffagnino`                                                    |
| Date:    | `Fri Sep 21 14:45:55 2007 -0500`                                       |
| Message: | [@Issue 00062: Fixed gde.csh to support new NVIDIA driver versions 
@] |

Affected Files: 

    gde.csh | 2 &plusmn;
     1 file changed, 1 insertion(+), 1 deletion(-)

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00061
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.Issues
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00063
 [4]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Frankie "Contact Info"
 [5]: /gitweb/?p=edge;a=commit;h=8689b31ca752a87c4b2887d02f38205bd3e29974
 [6]: /gitweb/?p=edge;a=commit;h=ab713982312d932562115e0986863d5b0bb4676a
 [7]: /gitweb/?p=edge;a=commit;h=71d7db286e2c80f6bdd1d26cbc6107bd2f9e6beb