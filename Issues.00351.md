# 00351: dsp_simdata plugin hangs when attempting to unload it on windows

« [00350][1] | [Issues][2] | [00352][3] » 



Summary:  dsp_simdata plugin hangs when attempting to unload it on windows

Created:  2011–05–13 09:44

Status:  Submitted

Category:  Bug

From:  [frankie][4]



Version:  2.2

Released_In:  



Description:   


The dsp\_simdata plugin needs a DSP\_CleanupPlugin proceedure added that does what DSP\_ExitPlugin does so that the dependent libraries will be properly cleaned up before EDGE attempts to unload the dll, this is required because the DSP\_ExitPlugin procedure is only called during program termination and not during runtime plugin unloading. 



* * *



### Comments

* * *

« [00350][1] | [Issues][2] | [00352][3] » 

### Associated Commits

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00350
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.Issues
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00352
 [4]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Frankie "Contact Info"