# 00379: tcl command listing in the plugin details dialog not always working

« [00378][1] | [Issues][2] | [00380][3] » 



Summary:  tcl command listing in the plugin details dialog not always working

Created:  2011–07–05 15:18

Status:  Not an Issue

Category:  Bug

From:  [frankie][4]



Version:  2.2

Released_In:  



Description:   


it looks like some plugins have their tcl commands listed, and some don't. The dsp_texloader plugin, for example, doesn't seem to have any listed and I believe there should be. 



* * *



### Comments

* * *

[brad][5] July 22, 2011: Well the dsp\_texloader plugin only has "dsp\_texloader" as a Tcl command and I did notice that it does show it. Unfortunatly the current method used to publish the installed commands does not relay any information about command arguments or any subcommands that might be hidding behind the "registered" Tcl command. The only commands that get listed are ones that the plugin installs via the "doug→InstallPluginCmd" mechinism. 
* * *

« [00378][1] | [Issues][2] | [00380][3] » 

### Associated Commits

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00378
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.Issues
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00380
 [4]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Frankie "Contact Info"
 [5]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Brad