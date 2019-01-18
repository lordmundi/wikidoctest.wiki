# 00311: Add the option to auto load a plugin when using a plugin's Tcl/Tk interface

« [00310][1] | [Issues][2] | [00312][3] » 



Summary:  Add the option to auto load a plugin when using a plugin's Tcl/Tk interface

Created:  2011–01–06 08:44

Status:  Released

Category:  Request

From:  [brad][4]



Version:  2.1

Released_In:  2.2



Description:   


It would be nice if a Tcl script could request a plugin be loaded if it is not already when attempting to execute a plugin based Tcl/Tk command, like the following: 

doug.plugin -autoload dsp_state state.load mystatefile 



* * *



### Comments

**[brad][4] January 6, 2010, at 8:48 AM:** This has been implemented as described. 

* * *

« [00310][1] | [Issues][2] | [00312][3] » 

### Associated Commits

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00310
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.Issues
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00312
 [4]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Brad