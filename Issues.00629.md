# 00629: coneatron doesn't work if sourced at runtime

« [00628][1] | [Issues][2] | [00630][3] » 



Summary:  coneatron doesn't work if sourced at runtime

Created:  2017–06–28 14:33

Status:  In Progress

Category:  Bug

From:  [frankie][4]



Version:  2.4.1

Released_In:  



Description:   


right now, if the coneatron plugin is sourced via a config file (as usual), everything works fine. But if sourced at runtime via the console, it doesn't draw correctly. 



* * *



### Comments

**[frankie][4] June 28, 2017, at 02:37 PM:** The obvious workaround is to postload the dsp_coneatron.cfg file in your $USERDATA/user.cfg as you normally would. 



* * *

« [00628][1] | [Issues][2] | [00630][3] » 

### Associated Commits

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00628
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.Issues
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00630
 [4]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Frankie "Contact Info"