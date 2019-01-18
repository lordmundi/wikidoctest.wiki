# 00403: poster2 images don't work well with ambient occlusion and blooming

« [00402][1] | [Issues][2] | [00404][3] » 



Summary:  poster2 images don't work well with ambient occlusion and blooming

Created:  2011–11–08 14:55

Status:  Submitted

Category:  Bug

From:  [frankie][4]



Version:  2.2

Released_In:  



Description:   


if using poster2 to save images larger than the viewport size, the ambient occlusion can cause segmentation faults. Also, blooming is being recalculated in each rendered tile which causes discontinuities in the overall final image. 



* * *



### Comments

* * *

« [00402][1] | [Issues][2] | [00404][3] » 

### Associated Commits

| commit   | `0a52fedbaf985cfafa5b9660a247be85a04516ff` [[link]][5]                                                                                |
||
| Author:  | `Brad Bell`                                                                                                                           |
| Date:    | `Thu May 9 17:20:15 2013 -0500`                                                                                                       |
| Message: | [@EDGE Issue 00403: fixed bugs in dsp\_poster2 and dsp\_speedtest3 that was not 
rendering ambient occlusion or blooming correctly @] |

Affected Files: 

    src/plugins/dsp_poster2.c    |  66 +++++++&plusmn;
     src/plugins/dsp_speedtest3.c | 345 ++++++++++++++++++++++++++++++&plusmn;-----------
     2 files changed, 307 insertions(+), 104 deletions(-)

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00402
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.Issues
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00404
 [4]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Frankie "Contact Info"
 [5]: /gitweb/?p=edge;a=commit;h=0a52fedbaf985cfafa5b9660a247be85a04516ff