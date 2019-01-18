# 00501: change dcomm so always_enqueue is default

« [00500][1] | [Issues][2] | [00502][3] » 



Summary:  change dcomm so always_enqueue is default

Created:  2013–12–17 14:30

Status:  Not an Issue

Category:  Request

From:  [frankie][4]



Version:  2.3

Released_In:  



Description:   


in a previous release, dcomm was changed so that the default behavior was that only changes to a nodes values would be sent out (i.e., setting a node to 0.0 that was already 0.0 wouldn't send out a dcomm update). This has caused issues with some simulations. This is a request to put it back to the original method of sending out all node modifications to the manager/server. 



* * *



### Comments

**[frankie][4] March 17, 2014, at 11:22 AM:** After further investigation, this code change does not appear to be needed (always_enqueue was not the issue). This default setting will remain. Marking as not an issue. 



* * *

« [00500][1] | [Issues][2] | [00502][3] » 

### Associated Commits

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00500
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.Issues
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00502
 [4]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Frankie "Contact Info"