# 00215: camera target selction with toggle for centering

« [00214][1] | [Issues][2] | [00216][3] » 



Summary:  camera target selction with toggle for centering

Created:  2009–12–15 11:46

Status:  Released

Category:  Request

From:  [frankie][4]



Version:  2.0

Released_In:  2.1



Description:   


one of the difficulties with flying around an object or using the mouse to fly is that a node of interest has to be selected to fly around. 

this is a request to allow a camera to select a node of interest by using it's parent to designate which node it is interested in. 

target selection could be done using function keys (F1 - F12). 

also, being able to to lock that node into the center of the view using a hotkey, such as the scroll lock key, would be nice. 



* * *



### Comments

**[frankie][4] April 15, 2010, at 04:18 PM:** While we didn't fix this exactly as prescribed above, we did implement a generic tcl command to have a camera track a node. More info on this capability is on the [Graphics.Trackcam][5] page. This gives any script the capability to track on any criteria, whether it be a function key or a hand controller button press. Feel free to make the capability work the best way for your setup. —FG 



* * *

« [00214][1] | [Issues][2] | [00216][3] » 

### Associated Commits

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00214
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.Issues
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00216
 [4]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Frankie "Contact Info"
 [5]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.Trackcam