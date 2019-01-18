# 00040: request for simdata gui repeat and step functionality

« [00039][1] | [Issues][2] | [00041][3] » 



Summary:  request for simdata gui repeat and step functionality

Created:  2007–05–17 16:41

Status:  Released

Category:  Request

From:  [frankie][4]



Version:  1.0

Released_In:  1.1



Description:   
It is requested that the simdata gui also feature a repeat button that honors the begin and end marks and also a step capability.



* * *



### Comments

* * *

« [00039][1] | [Issues][2] | [00041][3] » 

### Associated Commits

| commit   | `a00045b8f308e840d7edc5dc2a9e292d5d8c4767` [[link]][5]                                                                                                                                                                                                                                                                                                                                                                                         |
||
| Author:  | `Frank Graffagnino`                                                                                                                                                                                                                                                                                                                                                                                                                            |
| Date:    | `Thu May 17 16:31:39 2007 -0500`                                                                                                                                                                                                                                                                                                                                                                                                               |
| Message: | [@00040: Added repeat and step capability for simdata gui 
Added in a repeat button and also step forward/step backward buttons. The repeat button honors the marking capability. The step buttons do as well. Also, I updated the slider value to use 3 decimal places rather than 2 since i figured people may be stepping through at small intervals. For issue details: <https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00040> @] |

Affected Files: 

    gui/images/play-repeat.gif       | Bin 0 -> 93 bytes
     gui/images/play-step.gif         | Bin 0 -> 119 bytes
     gui/images/play-step_reverse.gif | Bin 0 -> 121 bytes
     gui/simdatadlg.tcl               | 118 +++++++++++++++++++++++++++++++++++&plusmn;--
     4 files changed, 111 insertions(+), 7 deletions(-)

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00039
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.Issues
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00041
 [4]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Frankie "Contact Info"
 [5]: /gitweb/?p=edge;a=commit;h=a00045b8f308e840d7edc5dc2a9e292d5d8c4767