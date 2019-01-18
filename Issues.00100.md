# 00100: script plugin doesn't handle toggles with flags other than HIDE flags

« [00099][1] | [Issues][2] | [00101][3] » 



Summary:  script plugin doesn't handle toggles with flags other than HIDE flags

Created:  2008–09–09 10:48

Status:  Submitted

Category:  Bug

From:  [frankie][4]



Version:  1.1

Released_In:  



Description:   
When defining toggles in the reconfig file, there is a third parameter for the flag you wish to toggle.

Currently, the plugin only supports toggling VRD\_HIDE\_NODE and VRD\_HIDE\_TREE. Trying to toggle another flag such as FLASH or HIGHLIGHT will cause the script to die. 

The script should probably be updated to either not attempt the toggle if an incompatible flag is specified, or updated to support all flags. 

In the meantime, only use the HIDE flags in the toggle block. 



* * *



### Comments

* * *

« [00099][1] | [Issues][2] | [00101][3] » 

### Associated Commits

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00099
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.Issues
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00101
 [4]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Frankie "Contact Info"