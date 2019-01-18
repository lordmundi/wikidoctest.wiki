# 00468: add in ability for dsp_flycam node source to control vernier/coarse selection

« [00467][1] | [Issues][2] | [00469][3] » 



Summary:  add in ability for dsp_flycam node source to control vernier/coarse selection

Created:  2013–01–02 17:49

Status:  Released

Category:  Request

From:  [frankie][4]



Version:  2.2

Released_In:  2.3



Description:   


the node source type of hand controller in flycam lets you input values to each axis via the 6 DOF of the input node. Button values are not supported. 

This is a request to add in an ability to read in button 2, which controls vernier and coarse rate selection. Using the highlight flag of the deflection node is preferred. 



* * *



### Comments

* * *

« [00467][1] | [Issues][2] | [00469][3] » 

### Associated Commits

| commit   | `74a895767e0544cf9e13bfbfd6bb8bf9a4cf45f6` [[link]][5]                                                                                                                                                                                                                                                     |
||
| Author:  | `Frank Graffagnino`                                                                                                                                                                                                                                                                                        |
| Date:    | `Wed Jan 2 17:54:10 2013 -0600`                                                                                                                                                                                                                                                                            |
| Message: | [@Issue 00468: Added in ability to input button 2 when using a node HC in flycam 
The highlight flag is now read from the HC\_Deflection\_Node as the input for button 2. This allows external programs reading a hand controller to pass on that information using the HIGHLIGHT property of the node. @] |

Affected Files: 

    plugin_Darwin/dsp_flycam.so    | Bin 61636 -> 61636 bytes
     plugin_Linux_FC3/dsp_flycam.so | Bin 77774 -> 77842 bytes
     2 files changed, 0 insertions(+), 0 deletions(-)
    

| commit   | `59eb184da3862dd8454b3cf321e7d8c29a0cc52e` [[link]][6]                                     |
||
| Author:  | `Frank Graffagnino`                                                                        |
| Date:    | `Wed Jan 2 17:52:48 2013 -0600`                                                            |
| Message: | [@Issue 00468: Added in ability to input values for button 2 when using a node 
type HC @] |

Affected Files: 

    src/plugins/dsp_flycam.c | 16 +++++++++++&plusmn;---
     1 file changed, 12 insertions(+), 4 deletions(-)

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00467
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.Issues
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00469
 [4]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Frankie "Contact Info"
 [5]: /gitweb/?p=edge;a=commit;h=74a895767e0544cf9e13bfbfd6bb8bf9a4cf45f6
 [6]: /gitweb/?p=edge;a=commit;h=59eb184da3862dd8454b3cf321e7d8c29a0cc52e