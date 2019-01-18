# 00349: Record plugin cannot handle command arguments with spaces

« [00348][1] | [Issues][2] | [00350][3] » 



Summary:  Record plugin cannot handle command arguments with spaces

Created:  2011–05–13 09:38

Status:  Submitted

Category:  Bug

From:  [frankie][4]



Version:  2.2

Released_In:  



Description:   


Record performs an sscanf for most string arguments to its plugin commands. This picks up only the first word of the argument, which can lead to errors when dealing with, e.g. a filename containing spaces. 



* * *



### Comments

* * *

« [00348][1] | [Issues][2] | [00350][3] » 

### Associated Commits

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00348
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.Issues
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00350
 [4]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Frankie "Contact Info"