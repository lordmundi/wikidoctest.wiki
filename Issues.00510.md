# 00510: bug when selecting user defined playback speed in simdata during dov playback

« [00509][1] | [Issues][2] | [00511][3] » 



Summary:  bug when selecting user defined playback speed in simdata during dov playback

Created:  2014–05–22 15:44

Status:  Released

Category:  Bug

From:  [frankie][4]



Version:  2.3

Released_In:  2.4



Description:   


While playing a dov file back using the simdata gui, when switching to a User Defined playback speed, the playback time jumps to a new playback time. 



* * *



### Comments

* * *

« [00509][1] | [Issues][2] | [00511][3] » 

### Associated Commits

| commit   | `9a2381806afe8dbbad81f89976f01d892d413e7c` [[link]][5]                      |
||
| Author:  | `Frank Graffagnino`                                                         |
| Date:    | `Thu Jul 14 14:56:30 2016 -0500`                                            |
| Message: | [@Issue 00510: Fixed bug when using custom playback speeds on dov files 
@] |

Affected Files: 

    plugin_Darwin/dsp_record.so    | Bin 83360 -> 92940 bytes
     plugin_Linux_FC3/dsp_record.so | Bin 122937 -> 119668 bytes
     plugin_Win32/dsp_record.dll    | Bin 484745 -> 493284 bytes
     3 files changed, 0 insertions(+), 0 deletions(-)
    

| commit   | `0ff30a3923d7c246ba56e2b639a304abb556c574` [[link]][6]                 |
||
| Author:  | `Frank Graffagnino`                                                    |
| Date:    | `Fri May 30 12:11:52 2014 -0500`                                       |
| Message: | [@Issue 00510: Fixed problem where movie speeds < 1 cause problems 
@] |

Affected Files: 

    src/plugins/dsp_record.cpp | 2 &plusmn;
     1 file changed, 1 insertion(+), 1 deletion(-)

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00509
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.Issues
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00511
 [4]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Frankie "Contact Info"
 [5]: /gitweb/?p=edge;a=commit;h=9a2381806afe8dbbad81f89976f01d892d413e7c
 [6]: /gitweb/?p=edge;a=commit;h=0ff30a3923d7c246ba56e2b639a304abb556c574