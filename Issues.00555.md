# 00555: Update benchmarks to work with latest NVIDIA drivers

« [00554][1] | [Issues][2] | [00556][3] » 



Summary:  Update benchmarks to work with latest NVIDIA drivers

Created:  2015–11–06 13:28

Status:  Released

Category:  Bug

From:  [frankie][4]



Version:  2.3

Released_In:  2.4



Description:   


With many of the latest NVIDIA drivers the benchmarks script will report the video card as "Unknown". 



* * *



### Comments

* * *

« [00554][1] | [Issues][2] | [00556][3] » 

### Associated Commits

| commit   | `81c254839964d0a9a396a36c7ee902f27f004f4b` [[link]][5]                      |
||
| Author:  | `Frank Graffagnino`                                                         |
| Date:    | `Mon Nov 9 14:31:11 2015 -0600`                                             |
| Message: | [@Issue 00555: Fixed benchmark script for newer NVIDIA drivers on linux 
@] |

Affected Files: 

    benchmarks/benchmarks_results.pl | 12 ++++++++++++
     1 file changed, 12 insertions(+)

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00554
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.Issues
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00556
 [4]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Frankie "Contact Info"
 [5]: /gitweb/?p=edge;a=commit;h=81c254839964d0a9a396a36c7ee902f27f004f4b