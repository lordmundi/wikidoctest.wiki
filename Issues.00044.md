# 00044: data file selection in simdata does not honor SIM\_DATA\_DIR env var

« [00043][1] | [Issues][2] | [00045][3] » 



Summary:  data file selection in simdata does not honor SIM\_DATA\_DIR env var

Created:  2007–06–01 11:38

Status:  Released

Category:  Request

From:  [frankie][4]



Version:  1.0

Released_In:  1.1



Description:   
The headerfile selection and apifile selection in the simdata gui both use the SIM\_DATA\_DIR env variable as the initial dir, but for some reason, the datafile selection does not (and hence defaults to DOUG_HOME).

It is requested that the data file selection act the same as the other two. 

(NOTE: You would only see this if you tried to choose the datafile first since the script remembers the dir after any of the files are chosen.) 



* * *



### Comments

* * *

« [00043][1] | [Issues][2] | [00045][3] » 

### Associated Commits

| commit   | `aa9dcc87b43225ed8830cddc45002bb124ec763f` [[link]][5]                                                             |
||
| Author:  | `Frank Graffagnino`                                                                                                |
| Date:    | `Fri Jun 1 11:30:21 2007 -0500`                                                                                    |
| Message: | [@Issue 00044: udpated simdatadlg.tcl to use SIM\_DATA\_DIR for datafile selection 
Very minor one-line update. @] |

Affected Files: 

    gui/simdatadlg.tcl | 1 +
     1 file changed, 1 insertion(+)

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00043
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.Issues
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00045
 [4]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Frankie "Contact Info"
 [5]: /gitweb/?p=edge;a=commit;h=aa9dcc87b43225ed8830cddc45002bb124ec763f