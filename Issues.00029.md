# 00029: fix slight orientation error for RocketCam camera

« [00028][1] | [Issues][2] | [00030][3] » 



Summary:  fix slight orientation error for RocketCam camera

Created:  2007–04–09 09:17

Status:  Released

Category:  Bug

From:  [frankie][4]



Version:  1.0

Released_In:  1.1



Description:   
this camera was probably intended to be perpendicular to the stack, but has a slight offset to it. Suggested position is PYR of 0.0, 180.0, 0.0.



* * *



### Comments

Workaround: To fix manually, edit your base state file (and any others that have been saved off) with new PYR values for RocketCam. PYR can be changed to "0.0, 180.0, 0.0". If you need to easily edit multiple state files from the command line, you can try [this batch editor script][5] (backup your stuff first!). —[frankie][4] 



* * *

« [00028][1] | [Issues][2] | [00030][3] » 

### Associated Commits

| commit   | `1da531902eb24657f85c2bc6e54a84c71c2504b1` [[link]][6]                                                                                                                                               |
||
| Author:  | `Frank Graffagnino`                                                                                                                                                                                  |
| Date:    | `Mon Apr 9 09:19:57 2007 -0500`                                                                                                                                                                      |
| Message: | [@00029: fix slight orientation error for RocketCam camera 
Changed BASE_CEV base state to fix PYR values to 0, 180, 0 Issue info: <http://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00029> @] |

Affected Files: 

    states/BASE_CEV | 2 &plusmn;
     1 file changed, 1 insertion(+), 1 deletion(-)

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00028
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.Issues
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00030
 [4]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Frankie "Contact Info"
 [5]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.DOUGStateFileBatchEditor
 [6]: /gitweb/?p=edge;a=commit;h=1da531902eb24657f85c2bc6e54a84c71c2504b1