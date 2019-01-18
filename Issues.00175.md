# 00175: change default COMM port 

« [00174][1] | [Issues][2] | [00176][3] » 



Summary:  change default COMM port 

Created:  2009–09–08 11:20

Status:  Released

Category:  Request

From:  [frankie][4]



Version:  2.0

Released_In:  2.1



Description:   


The default comm port of 7010 is also used by some simulations as the port for the variable server, which can cause issues. 

Suggest making a new default for the comm port, such as 8000. 



* * *



### Comments

* * *

« [00174][1] | [Issues][2] | [00176][3] » 

### Associated Commits

| commit   | `c3bf20ab7b42427a21bece8da98e229839e80913` [[link]][5]                                                                                                                        |
||
| Author:  | `Frank Graffagnino`                                                                                                                                                           |
| Date:    | `Wed Sep 9 08:12:30 2009 -0500`                                                                                                                                               |
| Message: | [@Issue 00175: Changed default comm ports to 8000 
Since 7010 is being used by some sims as the var server port, we have elected to change our default to avoid conflicts. @] |

Affected Files: 

    .doug_blank_cshrc | 2 &plusmn;
     .doug_cshrc       | 2 &plusmn;
     2 files changed, 2 insertions(+), 2 deletions(-)

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00174
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.Issues
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00176
 [4]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Frankie "Contact Info"
 [5]: /gitweb/?p=edge;a=commit;h=c3bf20ab7b42427a21bece8da98e229839e80913