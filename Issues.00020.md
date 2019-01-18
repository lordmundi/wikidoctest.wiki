# 00020: add a empty simdata dir under userdata

« [00019][1] | [Issues][2] | [00021][3] » 



Summary:  add a empty simdata dir under userdata

Created:  2007–03–27 11:29

Status:  Released

Category:  Request

From:  [frankie][4]



Version:  1.0

Released_In:  1.1



Description:   
should have an empty sim_data dir under userdata as a suggestion for where to put user generated sim data and API files.



* * *



### Comments

Workaround: make the userdata/simdata directory manually. —[frankie][4] 



* * *

« [00019][1] | [Issues][2] | [00021][3] » 

### Associated Commits

| commit   | `19e0a876bb9e8ac96d8c4b41e58abddcf0215ea9` [[link]][5]                             |
||
| Author:  | `Frank Graffagnino`                                                                |
| Date:    | `Tue Apr 3 17:11:59 2007 -0500`                                                    |
| Message: | [@00020: Renamed simdata -> sim_data 
Dir was incorrectly named simdata. Fixed. @] |

Affected Files: 

    userdata/sim_data/README | 2 ++
     userdata/simdata/README  | 2 &mdash;
     2 files changed, 2 insertions(+), 2 deletions(-)
    

| commit   | `0871d2a7dd64f1dd661854d43858a9ae88d02d0c` [[link]][6]                                                                                                                                                                                          |
||
| Author:  | `Frank Graffagnino`                                                                                                                                                                                                                             |
| Date:    | `Wed Mar 28 15:06:06 2007 -0500`                                                                                                                                                                                                                |
| Message: | [@00020: added empty simdata directory as a suggestion 
Adding the userdata/simdata directory as a suggestion for where to store the user's recorded sim data. Issue details: <http://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00020> @] |

Affected Files: 

    userdata/simdata/README | 2 ++
     1 file changed, 2 insertions(+)

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00019
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.Issues
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00021
 [4]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Frankie "Contact Info"
 [5]: /gitweb/?p=edge;a=commit;h=19e0a876bb9e8ac96d8c4b41e58abddcf0215ea9
 [6]: /gitweb/?p=edge;a=commit;h=0871d2a7dd64f1dd661854d43858a9ae88d02d0c