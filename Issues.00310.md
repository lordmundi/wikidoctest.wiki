# 00310: userdata user.cfg should be parsed after all other configs

« [00309][1] | [Issues][2] | [00311][3] » 



Summary:  userdata user.cfg should be parsed after all other configs

Created:  2011–01–05 17:10

Status:  Released

Category:  Request

From:  [frankie][4]



Version:  2.1

Released_In:  2.2



Description:   


currently the user.cfg is postloaded from the cev.cfg file, but since config files inside the LOADS block are more specific, these are done after, causing some parameters to not be overwritten when using the userdata mechanism. 

this is a request to make the userdata user.cfg file parsed after all other files from the main config file. 



* * *



### Comments

**[frankie][4] February 16, 2011, at 04:28 PM:** Ok, now we utilize the "-input" method of passing in the userdata/user.cfg file, which should ensure that the file is processed last. blank.cfg and cev.cfg have been updated and this should be transparent to the user. 



* * *

« [00309][1] | [Issues][2] | [00311][3] » 

### Associated Commits

| commit   | `d36b59925f0be80b5d98a50cb07bbb325f61cd04` [[link]][5]                                                                                                                                                                                                                            |
||
| Author:  | `Frank Graffagnino`                                                                                                                                                                                                                                                               |
| Date:    | `Wed Feb 16 16:25:23 2011 -0600`                                                                                                                                                                                                                                                  |
| Message: | [@Issue 00310: Made user.cfg parsed absolutely last 
Ok, now we utilize the "-input" method of passing in the userdata/user.cfg file, which should ensure that the file is processed last. blank.cfg and cev.cfg have been updated and this should be transparent to the user. @] |

Affected Files: 

    blank.cfg | 23 +++++++&plusmn;--------------
     cev.cfg   | 14 +&plusmn;-----------
     2 files changed, 10 insertions(+), 27 deletions(-)

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00309
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.Issues
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00311
 [4]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Frankie "Contact Info"
 [5]: /gitweb/?p=edge;a=commit;h=d36b59925f0be80b5d98a50cb07bbb325f61cd04