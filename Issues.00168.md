# 00168: remove initial server drop out warnings

« [00167][1] | [Issues][2] | [00169][3] » 



Summary:  remove initial server drop out warnings

Created:  2009–08–13 17:18

Status:  Released

Category:  Request

From:  [frankie][4]



Version:  2.0

Released_In:  2.2



Description:   


the DOUG comm reports server drop outs right when DOUG starts up. This usually results in a couple of warnings such as: 

Warning: Server drop out of 1250201898.063752 seconds!!! Warning: Server drop out of 5.642547 seconds!!! 

which get repeated again when doug exits. 

Could we make it so that these initial erroneous warning messages don't get reported until DOUG is up and running? 



* * *



### Comments

**[jeff][5]**: Any server drop out in the first 15 seconds of the server's operation are not reported. This is to allow the server time to initialize and avoid the display of a known and expected dropout during initialization as an error condition. 



* * *

« [00167][1] | [Issues][2] | [00169][3] » 

### Associated Commits

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00167
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.Issues
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00169
 [4]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Frankie "Contact Info"
 [5]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Jeff