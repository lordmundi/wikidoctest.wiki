# 00617: dsp_jpeggrab crashes during startup on the Mac

« [00616][1] | [Issues][2] | [00618][3] » 



Summary:  dsp_jpeggrab crashes during startup on the Mac

Created:  2017–05–26 10:47

Status:  Released

Category:  Bug

From:  [alin][4]



Version:  2.4

Released_In:  2.4.1



Description:   


dsp_jpeggrab crashes during startup on the Mac 



* * *



### Comments

* * *

« [00616][1] | [Issues][2] | [00618][3] » 

### Associated Commits

| commit   | `5f57b99f3e54a95bf841f0a5f55856eaaf983e12` [[link]][5]                                                                                                                                                            |
||
| Author:  | `Alex Lin`                                                                                                                                                                                                        |
| Date:    | `Fri May 26 10:49:30 2017 -0500`                                                                                                                                                                                  |
| Message: | [@Issue 00617: dsp_jpeggrab crashes during startup on the Mac 
The call to get GL\_MAX\_VIEWPORT_DIMS is too early. Moved the call from the initialization routine to the first pass block of the cyclic loop. @] |

Affected Files: 

    src/plugins/dsp_jpeggrab.c | 13 +++++&plusmn;------
     1 file changed, 6 insertions(+), 7 deletions(-)
    

| commit   | `bffea69a4a218a762690458f54f521485f4fb460` [[link]][6]                                                                                                                                                            |
||
| Author:  | `Alex Lin`                                                                                                                                                                                                        |
| Date:    | `Fri May 26 10:48:01 2017 -0500`                                                                                                                                                                                  |
| Message: | [@Issue 00617: dsp_jpeggrab crashes during startup on the Mac 
The call to get GL\_MAX\_VIEWPORT_DIMS is too early. Moved the call from the initialization routine to the first pass block of the cyclic loop. @] |

Affected Files: 

    src/plugins/dsp_jpeggrab.c | 13 +++++&plusmn;------
     1 file changed, 6 insertions(+), 7 deletions(-)

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00616
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.Issues
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00618
 [4]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Alin
 [5]: /gitweb/?p=edge;a=commit;h=5f57b99f3e54a95bf841f0a5f55856eaaf983e12
 [6]: /gitweb/?p=edge;a=commit;h=bffea69a4a218a762690458f54f521485f4fb460