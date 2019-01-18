# 00034: add usage agreement to delivered files

« [00033][1] | [Issues][2] | [00035][3] » 



Summary:  add usage agreement to delivered files

Created:  2007–04–11 11:06

Status:  Released

Category:  Request

From:  [frankie][4]



Version:  1.0

Released_In:  1.1



Description:   
It is requested that the usage agreement be available as a local file in the release in addition to being available on the website.



* * *



### Comments

* * *

« [00033][1] | [Issues][2] | [00035][3] » 

### Associated Commits

| commit   | `dc416fd75169072581cdb7a5e7d54ab513850a18` [[link]][5]                                                                                                                                                                                                                                                                                                                                                   |
||
| Author:  | `Frank Graffagnino`                                                                                                                                                                                                                                                                                                                                                                                      |
| Date:    | `Fri Apr 13 00:09:30 2007 -0500`                                                                                                                                                                                                                                                                                                                                                                         |
| Message: | [@00034: added dialog to force users to accept usage agreement 
Added a script to pop up the usage agreement if that user has not already accepted it. Also has a fake "registering" progress bar that is kind of funny. Added the key files (that keep track of what users have accepted the agreement) to the gitignore. Issue info: <http://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00034> @] |

Affected Files: 

    .gitignore      |   1 +
     cev.cfg         |   1 +
     gui/welcome.tcl | 121 ++++++++++++++++++++++++++++++++++++++++++++++++++++++++
     3 files changed, 123 insertions(+)
    

| commit   | `3a5cf8ecb84c1e18f83ec692c365737a1971f352` [[link]][6]                                                                       |
||
| Author:  | `Frank Graffagnino`                                                                                                          |
| Date:    | `Wed Apr 11 12:33:23 2007 -0500`                                                                                             |
| Message: | [@00034: added usage agreement to README file 
Issue info: <http://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00034> @] |

Affected Files: 

    README | 109 +++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++&plusmn;
     1 file changed, 108 insertions(+), 1 deletion(-)

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00033
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.Issues
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00035
 [4]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Frankie "Contact Info"
 [5]: /gitweb/?p=edge;a=commit;h=dc416fd75169072581cdb7a5e7d54ab513850a18
 [6]: /gitweb/?p=edge;a=commit;h=3a5cf8ecb84c1e18f83ec692c365737a1971f352