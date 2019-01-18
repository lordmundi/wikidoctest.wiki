# 00299: allow usage acceptance file to be written to home dir

« [00298][1] | [Issues][2] | [00300][3] » 



Summary:  allow usage acceptance file to be written to home dir

Created:  2010–11–18 16:22

Status:  Released

Category:  Request

From:  [frankie][4]



Version:  2.1

Released_In:  2.2



Description:   


some users don't have write permission in the EDGE home directory. this upgrade would allow the files written out once the usage agreement is accepted to be placed in the home directory if there is no write permission in DOUG_HOME. 



* * *



### Comments

* * *

« [00298][1] | [Issues][2] | [00300][3] » 

### Associated Commits

| commit   | `b51e25bedcd817c5a2aff2e70b3d1d9fc20f5b93` [[link]][5]                                                                                                                                  |
||
| Author:  | `Frank Graffagnino`                                                                                                                                                                     |
| Date:    | `Thu Nov 18 16:58:43 2010 -0600`                                                                                                                                                        |
| Message: | [@Issue 00299: Allow usage acceptance to come from home dir 
In cases where a user doesn't have write permissions on DOUG_HOME, this allows the writing of the file to the home dir. @] |

Affected Files: 

    eng_graph.pkg | Bin 608148 -> 608416 bytes
     1 file changed, 0 insertions(+), 0 deletions(-)

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00298
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.Issues
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00300
 [4]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Frankie "Contact Info"
 [5]: /gitweb/?p=edge;a=commit;h=b51e25bedcd817c5a2aff2e70b3d1d9fc20f5b93