# 00600: Add config defines for window size

« [00599][1] | [Issues][2] | [00601][3] » 



Summary:  Add config defines for window size

Created:  2017–04–04 11:18

Status:  Released

Category:  Request

From:  [alin][4]



Version:  2.3

Released_In:  2.4



Description:   


Add some defines in the config files to control the size of the window. 



* * *



### Comments

* * *

« [00599][1] | [Issues][2] | [00601][3] » 

### Associated Commits

| commit   | `422bb132e31486e07b40385d989506bdf4cf1b76` [[link]][5]                                                                                                                                                                                                          |
||
| Author:  | `Alex Lin`                                                                                                                                                                                                                                                      |
| Date:    | `Tue Apr 4 11:24:02 2017 -0500`                                                                                                                                                                                                                                 |
| Message: | [@Issue 00600: Add config defines for window size 
Added 4 variables into edge\_settings.cfg VIEW\_FULL\_WIDTH 1280 VIEW\_HALF\_WIDTH 640 VIEW\_FULL\_HEIGHT 960 VIEW\_HALF_HEIGHT 480 Set the full width and height to 640×480 for backwards compatibility. @] |

Affected Files: 

    blank.cfg         |  2 &plusmn;
     cev.cfg           | 12 +++++&plusmn;-----
     edge_settings.cfg |  6 ++++++
     3 files changed, 13 insertions(+), 7 deletions(-)

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00599
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.Issues
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00601
 [4]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Alin
 [5]: /gitweb/?p=edge;a=commit;h=422bb132e31486e07b40385d989506bdf4cf1b76