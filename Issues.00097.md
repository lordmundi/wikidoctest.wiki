# 00097: Make base cache and update cache path customizable

« [00096][1] | [Issues][2] | [00098][3] » 



Summary:  Make base cache and update cache path customizable

Created:  2008–08–27 08:51

Status:  Released

Category:  Request

From:  [frankie][4]



Version:  1.1

Released_In:  2.0



Description:   
It would be nice if the locations for the cache files could be customized via userdata.



* * *



### Comments

* * *

« [00096][1] | [Issues][2] | [00098][3] » 

### Associated Commits

| commit   | `b696b6bd180b0b2bed8809d8892057cf89e1fe79` [[link]][5]                                                                                         |
||
| Author:  | `Frank Graffagnino`                                                                                                                            |
| Date:    | `Wed Aug 27 08:53:14 2008 -0500`                                                                                                               |
| Message: | [@Issue 00097: Update to make cache files customizable 
Made the base cache and update cache defined by env variable rather than hard-coded @] |

Affected Files: 

    .doug_blank_cshrc | 2 ++
     .doug_cshrc       | 2 ++
     blank.cfg         | 4 +&plusmn;-
     cev.cfg           | 4 +&plusmn;-
     4 files changed, 8 insertions(+), 4 deletions(-)

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00096
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.Issues
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00098
 [4]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Frankie "Contact Info"
 [5]: /gitweb/?p=edge;a=commit;h=b696b6bd180b0b2bed8809d8892057cf89e1fe79