# 00350: figure out why anti-aliasing looks poor on newer nvidia drivers

« [00349][1] | [Issues][2] | [00351][3] » 



Summary:  figure out why anti-aliasing looks poor on newer nvidia drivers

Created:  2011–05–13 09:40

Status:  Submitted

Category:  Bug

From:  [frankie][4]



Version:  2.2

Released_In:  



Description:   


on newer nvidia drivers, we are getting significant aliasing even when running in 8x. 



* * *



### Comments

**[frankie][4] April 28, 2011, at 11:32 AM:** I'm still investigating this. This version of the README has some interesting notes about the "Appcontrolled" stuff. May need to detect if we have an nvidia card and then run the nvidia-settings command as they suggest. Will look more into it later. <http://us.download.nvidia.com/XFree86/Linux-x86_64/260.19.44/README/openglenvvariables.html> 



* * *

« [00349][1] | [Issues][2] | [00351][3] » 

### Associated Commits

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00349
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.Issues
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00351
 [4]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Frankie "Contact Info"