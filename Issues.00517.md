# 00517: Update headers for Trick 13 compatibility

« [00516][1] | [Issues][2] | [00518][3] » 



Summary:  Update headers for Trick 13 compatibility

Created:  2014–06–20 10:30

Status:  Released

Category:  Request

From:  [frankie][4]



Version:  2.3

Released_In:  2.4



Description:   


There are a couple of headers that need to be compiled into Trick when adding DCOMM to a simulation. Trick 13 has some new requirements for the "ICG: No" directive. This is a request to add those in. 



* * *



### Comments

* * *

« [00516][1] | [Issues][2] | [00518][3] » 

### Associated Commits

| commit   | `0232f806e4a70cc909c2c1aaedd28e3126335a07` [[link]][5]                                                                                   |
||
| Author:  | `Frank Graffagnino`                                                                                                                      |
| Date:    | `Fri Jun 20 10:36:57 2014 -0500`                                                                                                         |
| Message: | [@Issue 00516 and 00517: Added definition for DCF_ClientConnectionAvailble 
Also made ICG: No directive a bit more Trick 13 friendly. @] |

Affected Files: 

    src.dist/includes/d_comm.h     | 4 ++&plusmn;
     src.dist/includes/dsp_double.h | 4 +&plusmn;-
     2 files changed, 5 insertions(+), 3 deletions(-)
    

| commit   | `383eb42366c354c24dcc38e81f88052367113fff` [[link]][6]                                                                                                      |
||
| Author:  | `Frank Graffagnino`                                                                                                                                         |
| Date:    | `Fri Jun 20 10:32:12 2014 -0500`                                                                                                                            |
| Message: | [@Issue 00516 and 00517: Added definition in d_comm.h for 
DCF_ClientConnectionAvailable Also updated the ICG: No directive to play nicer with Trick 13. @] |

Affected Files: 

    src/dcomm/include/d_comm.h | 4 ++&plusmn;
     src/dsp/dsp_double.h       | 4 +&plusmn;-
     src/includes/d_comm.h      | 4 ++&plusmn;
     src/includes/dsp_double.h  | 4 +&plusmn;-
     4 files changed, 10 insertions(+), 6 deletions(-)

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00516
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.Issues
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00518
 [4]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Frankie "Contact Info"
 [5]: /gitweb/?p=edge;a=commit;h=0232f806e4a70cc909c2c1aaedd28e3126335a07
 [6]: /gitweb/?p=edge;a=commit;h=383eb42366c354c24dcc38e81f88052367113fff