# 00103: weird planet2 shading issues

« [00102][1] | [Issues][2] | [00104][3] » 



Summary:  weird planet2 shading issues

Created:  2008–09–09 16:31

Status:  Submitted

Category:  Bug

From:  [frankie][4]



Version:  2.0

Released_In:  



Description:   
with the new mapplugin capability, there can be some really weird problems with shading after defining multiple mapplugins.



* * *



### Comments

**[frankie][4] October 30, 2008, at 06:23 PM:** I think the problem can be worsened if .ovl files are being used. Also, it seems like some of the issue has to do with getting all elevation data for the planet in memory. For example, if I add a mapplugin to load a small piece of elevation data on the earth, when I first startup, the earth can do very weird things in imagery and shading. Until I fly around the entire earth and get all of the imagery loaded up into memory, it acts funny. Then, things seem to pop into place. This was happening when the mapplugin was removed and I was running only on cached data. 



* * *

« [00102][1] | [Issues][2] | [00104][3] » 

### Associated Commits

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00102
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.Issues
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00104
 [4]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Frankie "Contact Info"