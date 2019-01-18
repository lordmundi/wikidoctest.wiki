# 00467: dsp_flycam sometimes has sudden motion at init

« [00466][1] | [Issues][2] | [00468][3] » 



Summary:  dsp_flycam sometimes has sudden motion at init

Created:  2013–01–02 13:34

Status:  Released

Category:  Bug

From:  [frankie][4]



Version:  2.2

Released_In:  2.3



Description:   


When loading the dsp_flycam plugin, sometimes there is a sudden motion and then the scene settles and tracks the hand controller appropriately. 



* * *



### Comments

**[frankie][4] January 02, 2013, at 01:35 PM:** This has been fixed. 



* * *

« [00466][1] | [Issues][2] | [00468][3] » 

### Associated Commits

| commit   | `0d9517a9910a9c5d552958cd5d41f6a0ee04be29` [[link]][5]                                                                                                                                                                                       |
||
| Author:  | `Frank Graffagnino`                                                                                                                                                                                                                          |
| Date:    | `Wed Jan 2 14:41:08 2013 -0600`                                                                                                                                                                                                              |
| Message: | [@Issue 00467, 00466, 00465: Fixed multiple dsp_flycam bugs. 
Fixed ability to unload plugin when using a node as the hc\_type. Fixed unexpected sudden motion at init. Fixed data\_node message saying it has been found when it hasn't. @] |

Affected Files: 

    plugin_Darwin/dsp_flycam.so    | Bin 61616 -> 61636 bytes
     plugin_Linux_FC3/dsp_flycam.so | Bin 81399 -> 77774 bytes
     2 files changed, 0 insertions(+), 0 deletions(-)
    

| commit   | `2faadce568a0aa55495178b1b87a224cecf850a1` [[link]][6]                                                                                                                                                                                                                                                                |
||
| Author:  | `Frank Graffagnino`                                                                                                                                                                                                                                                                                                   |
| Date:    | `Wed Jan 2 13:34:14 2013 -0600`                                                                                                                                                                                                                                                                                       |
| Message: | [@Issue 00467: Fixed issue where first two hand controller readings were sending 
trash The POR rates for translation require 3 passes to start sending output to the integrate eyepoint routine. The first 2 readings where not setting the output to zero, so the trash values from memory were getting through. @] |

Affected Files: 

    src/plugins/dsp_flycam.c | 9 +++++++++
     1 file changed, 9 insertions(+)

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00466
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.Issues
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00468
 [4]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Frankie "Contact Info"
 [5]: /gitweb/?p=edge;a=commit;h=0d9517a9910a9c5d552958cd5d41f6a0ee04be29
 [6]: /gitweb/?p=edge;a=commit;h=2faadce568a0aa55495178b1b87a224cecf850a1