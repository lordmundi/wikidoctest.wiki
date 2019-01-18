# 00479: EDGE version reported incorrectly as 2.2 when running in windows

« [00478][1] | [Issues][2] | [00480][3] » 



Summary:  EDGE version reported incorrectly as 2.2 when running in windows

Created:  2013–02–25 11:52

Status:  Released

Category:  Bug

From:  [frankie][4]



Version:  2.3

Released_In:  2.4



Description:   


The version on the splash screen should be 2.3, not 2.2. 



* * *



### Comments

**[frankie][4] March 01, 2013, at 03:10 PM:** If you do not want to wait until the next release to get this fixed, a patch for EDGE v2.3 has been released which fixes this issue. You can read about it here: [Planet WCS Patch 130228 Release Notes][5] 



* * *

« [00478][1] | [Issues][2] | [00480][3] » 

### Associated Commits

| commit   | `7fb4bece212cfdbcc6cedce54559730d08e2f0a9` [[link]][6]               |
||
| Author:  | `Frank Graffagnino`                                                  |
| Date:    | `Mon Feb 25 17:51:58 2013 -0600`                                     |
| Message: | [@Issue 00479: Fixed wrong version number in windows batch files 
@] |

Affected Files: 

    run_blank_graphics.bat | 2 &plusmn;
     run_client.bat         | 2 &plusmn;
     run_graphics.bat       | 2 &plusmn;
     run_manager.bat        | 2 &plusmn;
     run_standalone.bat     | 2 &plusmn;
     5 files changed, 5 insertions(+), 5 deletions(-)

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00478
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.Issues
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00480
 [4]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Frankie "Contact Info"
 [5]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.PlanetWCSPatch130228ReleaseNotes
 [6]: /gitweb/?p=edge;a=commit;h=7fb4bece212cfdbcc6cedce54559730d08e2f0a9