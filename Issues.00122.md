# 00122: investigate possible new FSAA_MODE default

« [00121][1] | [Issues][2] | [00123][3] » 



Summary:  investigate possible new FSAA_MODE default

Created:  2008–11–12 23:41

Status:  Released

Category:  Request

From:  [frankie][4]



Version:  2.0

Released_In:  2.1



Description:   


it appears that NVIDIA may have changed the way they define AA modes via environment variables. This needs to be investigated to see if the default value of "4" is still a good choice, or if the value should be changed, or dynamically set. 



* * *



### Comments

**[frankie][4] November 18, 2008, at 11:35 AM:** Going to change the default to 7 for now and see how that works. We may need to make this dynamic based off of available resources and/or driver version. Updated in .doug_cshrc and benchmark runs. 



* * *

« [00121][1] | [Issues][2] | [00123][3] » 

### Associated Commits

| commit   | `fc4e4d86f21d332e79be589dc5cf272de762c73c` [[link]][5]    |
||
| Author:  | `Frank Graffagnino`                                       |
| Date:    | `Tue Nov 18 11:36:10 2008 -0600`                          |
| Message: | [@Issue 00122: Updated FSAA default to 7 instead of 4 
@] |

Affected Files: 

    .doug_cshrc                   | 2 &plusmn;
     benchmarks/test3/user_env.csh | 2 &plusmn;
     benchmarks/test4/user_env.csh | 2 &plusmn;
     benchmarks/test5/user_env.csh | 2 &plusmn;
     benchmarks/test6/user_env.csh | 2 &plusmn;
     5 files changed, 5 insertions(+), 5 deletions(-)

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00121
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.Issues
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00123
 [4]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Frankie "Contact Info"
 [5]: /gitweb/?p=edge;a=commit;h=fc4e4d86f21d332e79be589dc5cf272de762c73c