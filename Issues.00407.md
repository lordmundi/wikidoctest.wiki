# 00407: GUI toggle between read-write, read-only, and offline modes for comm

« [00406][1] | [Issues][2] | [00408][3] » 



Summary:  GUI toggle between read-write, read-only, and offline modes for comm

Created:  2012–01–18 14:34

Status:  Submitted

Category:  Request

From:  [frankie][4]



Version:  2.2

Released_In:  



Description:   


this is related to issue [Issues.00398][5] but asks for a gui menu somewhere on the menu bar that lets a user toggle the connection to the manager (for either DCOMM or session comm) between: 



*   read-write (the normal mode) 
*   read-only (where the DCOMM connection is live, but none of the node changes from the client go back to the manager) 
*   offline (where DCOMM traffic is suspended in both directions and all edits are local). Upon transitioning from offline mode to any other, the state from the manager would be synced over the client state. 



* * *



### Comments

* * *

« [00406][1] | [Issues][2] | [00408][3] » 

### Associated Commits

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00406
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.Issues
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00408
 [4]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Frankie "Contact Info"
 [5]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00398