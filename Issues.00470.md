# 00470: request for new doug.callback type for view changes

« [00469][1] | [Issues][2] | [00471][3] » 



Summary:  request for new doug.callback type for view changes

Created:  2013–01–14 10:40

Status:  Submitted

Category:  Request

From:  [frankie][4]



Version:  2.2

Released_In:  



Description:   


The "doug.callback" command has a type called "update" which is called any time the scene changes, and which can be limited to certain nodes with the -nodes argument. 

This is a request for a new callback type which will call tcl code any time a view is modified. Of particular interest would be events when a new camera is assigned to the view, and when the viewport size changes. Although, i suppose you could also notify if the flags on a viewport change. 



* * *



### Comments

* * *

« [00469][1] | [Issues][2] | [00471][3] » 

### Associated Commits

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00469
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.Issues
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00471
 [4]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Frankie "Contact Info"