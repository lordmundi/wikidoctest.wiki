# 00169: flying FAR away eventually causes seg fault (probably in dcomm)

« [00168][1] | [Issues][2] | [00170][3] » 



Summary:  flying FAR away eventually causes seg fault (probably in dcomm)

Created:  2009–08–19 11:15

Status:  Released

Category:  Bug

From:  [frankie][4]



Version:  1.1

Released_In:  2.1



Description:   


flying SUPER far away (by holding the + key down on speedfly) eventually causes a segmentation fault… it looks like this problem does not occur when "-mode standalone" is used, which suggests it is a doug comm problem. 



* * *



### Comments

**[frankie][4] April 16, 2010, at 11:48 AM:** I think this may have gotten fixed at some point. I just tested and fly the camera out to 10^236 distances, and things seemed to be stable. Marking as closed. 



* * *

« [00168][1] | [Issues][2] | [00170][3] » 

### Associated Commits

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00168
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.Issues
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00170
 [4]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Frankie "Contact Info"