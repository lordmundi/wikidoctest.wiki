# 00475: manual host entry on simdata dialog broken

« [00474][1] | [Issues][2] | [00476][3] » 



Summary:  manual host entry on simdata dialog broken

Created:  2013–02–11 15:23

Status:  Released

Category:  Bug

From:  [vetter][4]



Version:  2.2

Released_In:  2.3



Description:   


If you manually enter the ip address/port and click "go" simdata fails to connect. The live sims which are auto picked by the "sim sniffer" work. 



* * *



### Comments

* * *

« [00474][1] | [Issues][2] | [00476][3] » 

### Associated Commits

| commit   | `4e4ea36a06ed4a01f67f3700c08c45167d40d32c` [[link]][5]                           |
||
| Author:  | `Keith Vetter`                                                                   |
| Date:    | `Thu Feb 14 11:18:57 2013 -0600`                                                 |
| Message: | [@Issue 00475: after connect simdatadlg version didn't match entered version 
@] |

Affected Files: 

    gui/simdatadlg.tcl | 2 &plusmn;
     1 file changed, 1 insertion(+), 1 deletion(-)
    

| commit   | `0c048a37e1d9f04c6230afec3683fbfe0dc37a6e` [[link]][6]                                                                                                                               |
||
| Author:  | `Keith Vetter`                                                                                                                                                                       |
| Date:    | `Wed Feb 13 15:51:42 2013 -0600`                                                                                                                                                     |
| Message: | [@Issue 00475: simdata: manual host entry on simdata dialog broken 
Simple fix. The dropdown had 1X as an option rather than 1x. Not even a character change, just a case change. @] |

Affected Files: 

    gui/simdatadlg.tcl | 2 &plusmn;
     1 file changed, 1 insertion(+), 1 deletion(-)

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00474
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.Issues
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00476
 [4]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Vetter
 [5]: /gitweb/?p=edge;a=commit;h=4e4ea36a06ed4a01f67f3700c08c45167d40d32c
 [6]: /gitweb/?p=edge;a=commit;h=0c048a37e1d9f04c6230afec3683fbfe0dc37a6e