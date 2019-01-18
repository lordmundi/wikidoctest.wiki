# 00498: add in RCS function examine env variables

« [00497][1] | [Issues][2] | [00499][3] » 



Summary:  add in RCS function examine env variables

Created:  2013–12–04 17:18

Status:  Released

Category:  Request

From:  [frankie][4]



Version:  2.3

Released_In:  2.4



Description:   


sometimes it is useful to inspect environment variables (which would include DOUG/EDGE defines in the config file) remotely. 

This is a request for a function that is allowed over RCS to get a value of an environment variable. 



* * *



### Comments

**[frankie][4] December 04, 2013, at 05:20 PM:** This has been done. The new function name is "get\_env\_var" and the argument is the variable you want to retrieve the value for. For example "get\_env\_var USER" would return the USER environment variable for the process. 



* * *

« [00497][1] | [Issues][2] | [00499][3] » 

### Associated Commits

| commit   | `fbe1e5982ceb569167836c4b7e976de83e91c06a` [[link]][5]                                  |
||
| Author:  | `Frank Graffagnino`                                                                     |
| Date:    | `Wed Dec 4 17:10:54 2013 -0600`                                                         |
| Message: | [@Issue 00498: Added new RCS procedure to get environment variables 
(get\_env\_var) @] |

Affected Files: 

    gui/remote_commanding_server.tcl | 8 ++++++&plusmn;
     1 file changed, 7 insertions(+), 1 deletion(-)

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00497
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.Issues
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00499
 [4]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Frankie "Contact Info"
 [5]: /gitweb/?p=edge;a=commit;h=fbe1e5982ceb569167836c4b7e976de83e91c06a