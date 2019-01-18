# 00414: Simdata stuck while initiating connection

« [00413][1] | [Issues][2] | [00415][3] » 



Summary:  Simdata stuck while initiating connection

Created:  2012–03–22 01:12

Status:  Submitted

Category:  Bug

From:  [mark][4]



Version:  2.2

Released_In:  



Description:   


Under certain (rare) circumstances, the simdata status thread can become stuck during initialization. In this state, simdata will become unresponsive. 



* * *



### Comments

[mark][4] I'm not sure whether this has ever occurred in the wild, but I have seen it while testing with a slow box running a big sim. If the sim gets bogged down, it can fail to respond to messages. If this failure occurs after the status thread has connected, but before the status thread has received an initial shot of data, the status thread can end up in a waiting state, looking for information from the sim that it will never receive. 

* * *

« [00413][1] | [Issues][2] | [00415][3] » 

### Associated Commits

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00413
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.Issues
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00415
 [4]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Mark