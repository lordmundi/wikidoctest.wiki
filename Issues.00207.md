# 00207: src.dist makefile upgrade to only build one plugin

« [00206][1] | [Issues][2] | [00208][3] » 



Summary:  src.dist makefile upgrade to only build one plugin

Created:  2009–12–07 11:34

Status:  Submitted

Category:  Request

From:  [frankie][4]



Version:  2.0

Released_In:  



Description:   


The automated makefiles are awesome. One thing that would be nice now that the plugin source is growing is to be able to only build one plugin. Sometimes building everything overwrites some plugins that we don't want to overwrite. 

maybe something like: 

> make dsp_trackcam.c 

using the filename as the target might be nice since it would allow autocomplete with the tab key. 



* * *



### Comments

* * *

« [00206][1] | [Issues][2] | [00208][3] » 

### Associated Commits

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00206
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.Issues
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00208
 [4]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Frankie "Contact Info"