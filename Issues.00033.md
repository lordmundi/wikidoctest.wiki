# 00033: Key cue card Dialog needs to be updated. F5-F11 not in use.

« [00032][1] | [Issues][2] | [00034][3] » 



Summary:  Key cue card Dialog needs to be updated. F5-F11 not in use.

Created:  2007–04–10 15:29

Status:  Released

Category:  Bug

From:  [evelyn][4]



Version:  1.0

Released_In:  1.1



Description:   
Update F5-F11 to say: No Camera Assigned



* * *



### Comments

* * *

« [00032][1] | [Issues][2] | [00034][3] » 

### Associated Commits

| commit   | `9d5dd9221c187a27f1989dca3bbc7a92e1229ca7` [[link]][5]                                                                                                                                                                                                        |
||
| Author:  | `Frank Graffagnino`                                                                                                                                                                                                                                           |
| Date:    | `Wed May 30 14:00:15 2007 -0500`                                                                                                                                                                                                                              |
| Message: | [@Issue 00033: Updated cameras in cue card using new input mechanism 
    - Updated the cameras assigned to the function keys using evelyn's new input
    

mechanism for key assignments. - Fixed the position of the CEV_CDR node - Removed the VABCam. @] |

Affected Files: 

    configs/cev_models.cfg |  2 &mdash;
     gui/CEV_input.key      | 12 +++++&plusmn;-----
     states/BASE_CEV        | 23 ++++++&plusmn;---------------
     3 files changed, 13 insertions(+), 24 deletions(-)

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00032
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.Issues
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00034
 [4]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Evelyn
 [5]: /gitweb/?p=edge;a=commit;h=9d5dd9221c187a27f1989dca3bbc7a92e1229ca7