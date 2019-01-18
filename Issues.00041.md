# 00041: add simdata plugin support for csv and TRICK 07 data

« [00040][1] | [Issues][2] | [00042][3] » 



Summary:  add simdata plugin support for csv and TRICK 07 data

Created:  2007–05–31 13:08

Status:  Released

Category:  Request

From:  [frankie][4]



Version:  1.0

Released_In:  1.1



Description:   
It is requested that support for .csv formatted data files be added to the simdata plugin for post-visualization.

Also, since TRICK 07 can have different formatted headers and data files, it is requested that simdata be updated to be compatible. 



* * *



### Comments

**Workaround:** If you are using EDGE 1.0 and are having problems visualizing TRICK 07 recorded data (because of the change from capital "M" to lowercase "m" for meters in the header), you can simply do a search and replace in the header file to change all of the "m" unit specifiers to "M" and that should let you visualize the data. — [frankie][4] May 31, 2007, at 01:11 PM 

I fixed the 07 M→m deal. Need to add csv next. -Keith (5/31/07) 

* * *

« [00040][1] | [Issues][2] | [00042][3] » 

### Associated Commits

| commit   | `55467a81aaf453510ebcf033b15bcbc7763d42a3` [[link]][5] |
||
| Author:  | `vetter`                                               |
| Date:    | `Tue Jun 12 13:25:05 2007 -0500`                       |
| Message: | [@Issue 00041: Add CSV Support In Simdata Plugin 
@]   |

Affected Files: 

    gui/simdatadlg.tcl              |   1 +
     plugin_Linux_FC3/dsp_simdata.so | Bin 899945 -> 1119413 bytes
     2 files changed, 1 insertion(+)
    

| commit   | `10fb17079134008675eab8d89e06264fb74cddbd` [[link]][6]                  |
||
| Author:  | `vetter`                                                                |
| Date:    | `Thu May 31 17:04:33 2007 -0500`                                        |
| Message: | [@Issue 00041: add simdata plugin support for csv and TRICK 07 data 
@] |

Affected Files: 

    plugin_Linux_FC3/dsp_simdata.so | Bin 907859 -> 899945 bytes
     1 file changed, 0 insertions(+), 0 deletions(-)

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00040
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.Issues
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00042
 [4]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Frankie "Contact Info"
 [5]: /gitweb/?p=edge;a=commit;h=55467a81aaf453510ebcf033b15bcbc7763d42a3
 [6]: /gitweb/?p=edge;a=commit;h=10fb17079134008675eab8d89e06264fb74cddbd