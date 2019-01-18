# 00338: add timestamps to output from manager and broadcaster

« [00337][1] | [Issues][2] | [00339][3] » 



Summary:  add timestamps to output from manager and broadcaster

Created:  2011–03–29 18:56

Status:  Released

Category:  Request

From:  [frankie][4]



Version:  2.1

Released_In:  2.2



Description:   


sometimes log files from the manager or the broadcaster may show timeouts are errors, but it is impossible to see when they occurred or how often time-wise since the lines are not annotated with timestamps. 

this is a request to add timestamps to the output. 



* * *



### Comments

**[frankie][4] March 29, 2011, at 06:59 PM:** This has been done for the manager and broadcaster run scripts, but not for the clients and standalone scripts. Of course, the user can always look at how this is done in the run_manager script and add on the simple "awk" command to the suffix of their run script and achieve the same affect. 



* * *

« [00337][1] | [Issues][2] | [00339][3] » 

### Associated Commits

| commit   | `bbe8c12de67dfc17841abd8db63140890fc3c8e5` [[link]][5]                                                                                                                                                                                                                                |
||
| Author:  | `Frank Graffagnino`                                                                                                                                                                                                                                                                   |
| Date:    | `Fri Apr 1 11:11:22 2011 -0500`                                                                                                                                                                                                                                                       |
| Message: | [@Issue 00338: fixed issue where awk was buffering output 
Now, the awk script calls fflush to force the output out line by line. This could also be solved by having awk print to stderr instead of stdout since it shouldn't be buffered, but i chose to use the fflush instead. @] |

Affected Files: 

    run_broadcaster | 2 &plusmn;
     run_manager     | 2 &plusmn;
     2 files changed, 2 insertions(+), 2 deletions(-)
    

| commit   | `6eb6a7936abf0adb37a3a98c597c0bdf4bf29512` [[link]][6]                             |
||
| Author:  | `Frank Graffagnino`                                                                |
| Date:    | `Tue Mar 29 18:58:56 2011 -0500`                                                   |
| Message: | [@Issue 00338: Added timestamp annotation to run\_broadcaster and run\_manager 
@] |

Affected Files: 

    run_broadcaster | 4 ++&plusmn;
     run_manager     | 8 ++++++&plusmn;
     2 files changed, 10 insertions(+), 2 deletions(-)

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00337
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.Issues
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00339
 [4]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Frankie "Contact Info"
 [5]: /gitweb/?p=edge;a=commit;h=bbe8c12de67dfc17841abd8db63140890fc3c8e5
 [6]: /gitweb/?p=edge;a=commit;h=6eb6a7936abf0adb37a3a98c597c0bdf4bf29512