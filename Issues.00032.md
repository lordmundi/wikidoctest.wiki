# 00032: need way to override default state dir with userdata mechanism

« [00031][1] | [Issues][2] | [00033][3] » 



Summary:  need way to override default state dir with userdata mechanism

Created:  2007–04–09 14:07

Status:  Released

Category:  Request

From:  [frankie][4]



Version:  1.0

Released_In:  1.1



Description:   
it would be good if the states dir passed into the state plugin in the config file was set to an environment variable so that users could overwrite the dir to point to the userdata area if desired via user_env.csh



* * *



### Comments

**Note:** Actually, there is a way to do this in version 1.0, but I would like for it to be via environment variable as suggested since this is more straightforward. —[frankie][4] 



* * *

« [00031][1] | [Issues][2] | [00033][3] » 

### Associated Commits

| commit   | `d57fde40acf2566562882dcc69d1bd36e8f2f27c` [[link]][5]                                                                                                                                                                                                                                                            |
||
| Author:  | `Frank Graffagnino`                                                                                                                                                                                                                                                                                               |
| Date:    | `Mon Apr 9 13:59:57 2007 -0500`                                                                                                                                                                                                                                                                                   |
| Message: | [@00032: allow override of default state dir with userdata mechanism 
Added a new environment variable in .doug\_cshrc to specific states dir. Also set it up an override in the user\_env.csh to point to the userdata/states dir. Issue info: <http://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00032> @] |

Affected Files: 

    .doug_cshrc           | 3 +&plusmn;
     cev.cfg               | 2 &plusmn;
     userdata/user_env.csh | 6 ++++&plusmn;
     3 files changed, 8 insertions(+), 3 deletions(-)

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00031
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.Issues
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00033
 [4]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Frankie "Contact Info"
 [5]: /gitweb/?p=edge;a=commit;h=d57fde40acf2566562882dcc69d1bd36e8f2f27c