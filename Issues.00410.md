# 00410: Support setting simdata data file via the environment

« [00409][1] | [Issues][2] | [00411][3] » 



Summary:  Support setting simdata data file via the environment

Created:  2012–01–24 18:27

Status:  Released

Category:  Request

From:  [mark][4]



Version:  2.2

Released_In:  2.3



Description:   


Simdata supports an environment variable for setting the API filename. Supporting the data file name would be useful to users who wish to have simdata set up from a shell script rather than using the simdata API. 



* * *



### Comments

[mark][4] 2012–02–26: Added support using environment variable DOUG\_DATA\_FILE (parallel to DOUG\_API\_FILE). Added a callback that will automatically attempt to load the file data after Doug starts if DOUG\_DATA\_FILE is specified. 

* * *

« [00409][1] | [Issues][2] | [00411][3] » 

### Associated Commits

| commit   | `9e751043763ef0da0bf039e0512b0fa50c2f7740` [[link]][5]                       |
||
| Author:  | `Mark Paterson`                                                              |
| Date:    | `Sun Feb 26 15:41:24 2012 -0600`                                             |
| Message: | [@Issue 00410: Add support for setting simdata data file via environment 
@] |

Affected Files: 

    gui/simdatadlg.tcl | 37 ++++++++++++++++++++++++++&plusmn;---------
     1 file changed, 27 insertions(+), 10 deletions(-)

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00409
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.Issues
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00411
 [4]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Mark
 [5]: /gitweb/?p=edge;a=commit;h=9e751043763ef0da0bf039e0512b0fa50c2f7740