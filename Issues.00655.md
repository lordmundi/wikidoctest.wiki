# 00655: zeroconf discovery breaks when LD\_LIBRARY\_PATH has multiple paths

« [00654][1] | [Issues][2] | [00656][3] » 



Summary:  zeroconf discovery breaks when LD\_LIBRARY\_PATH has multiple paths

Created:  2018–08–23 21:44

Status:  Submitted

Category:  Bug

From:  [dbankie][4]



Version:  2.4.1

Released_In:  



Description:   


Setting LD\_LIBRARY\_PATH to a colon-separated path results in the following error: 

couldn't load file "/users/dbankier/NExSyS\_Home/LLT/sims/SIM\_LLT/externals/userdata\_common/lib\_Linux\_x86\_64:./lib\_Linux\_x86\_64/libbonjour1.1.so": /users/dbankier/NExSyS\_Home/LLT/sims/SIM\_LLT/externals/userdata\_common/lib\_Linux\_x86\_64:./lib\_Linux\_x86\_64/libbonjour1.1.so: cannot open shared object file: No such file or directory 

Which occurs in EDGE\_v2.4.1/tcltk\_local/tcl8.6/bonjour1.1/pkgIndex.tcl due to this line: 

[list load [file join $env(LD\_LIBRARY\_PATH) libbonjour1.1.so]] 

which assumes that LD\_LIBRARY\_PATH is a single path. 



* * *



### Comments

* * *

« [00654][1] | [Issues][2] | [00656][3] » 

### Associated Commits

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00654
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.Issues
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00656
 [4]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Dbankie