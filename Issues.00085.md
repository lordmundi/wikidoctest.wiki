# 00085: separation of ISS docking target and hatch models 

« [00084][1] | [Issues][2] | [00086][3] » 



Summary:  separation of ISS docking target and hatch models 

Created:  2008–05–27 08:41

Status:  Released

Category:  Request

From:  [cgreve][4]



Version:  1.1

Released_In:  2.0



Description:   
The ISS docking target model needs to be separated from the hatch model for the PMA so that different docking target models can be tested.



* * *



### Comments

**[brad][5] June 2, 2008, at 02:05 PM:** Implemented this by creating a new base model cache with the station model having an additional break/substitute point at each of the PMA targets. 

* * *

« [00084][1] | [Issues][2] | [00086][3] » 

### Associated Commits

| commit   | `1e0b7d0b2f35d27a8d3308ad13ac9d791a802d31` [[link]][6]                             |
||
| Author:  | `Brad Bell`                                                                        |
| Date:    | `Wed Aug 20 15:25:37 2008 -0500`                                                   |
| Message: | [@Issue 50101 and Issue 00085 : Updated assembly complete models and structure 
@] |

Affected Files: 

    cache/eng_graph.base  |  Bin 70478270 -> 87239779 bytes
     structs/eng_graph.str | 2001 ++++++++++++++++++++++++++++++++++++++&plusmn;---------
     2 files changed, 1592 insertions(+), 409 deletions(-)

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00084
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.Issues
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00086
 [4]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Cgreve
 [5]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Brad
 [6]: /gitweb/?p=edge;a=commit;h=1e0b7d0b2f35d27a8d3308ad13ac9d791a802d31