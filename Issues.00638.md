# 00638: API files #including other files in a subdirectory must use OS-specific path separators

« [00637][1] | [Issues][2] | [00639][3] » 



Summary:  API files #including other files in a subdirectory must use OS-specific path separators

Created:  2018–02–01 10:48

Status:  Submitted

Category:  Bug

From:  [dbankie][4]



Version:  2.4.1

Released_In:  



Description:   


An example root API file. I'm not sure how to format this as a code block, so it's a bit wonky. Edit this page to see the actual code. 

/* 

1.  include "modules/SolarSystemBarycenter.api" 
2.  include "modules/EarthMoonBarycenter.api" 
3.  include "modules/Earth.api" 
4.  include "modules/Moon.api" 
5.  include "modules/Sun.api" 
6.  include "modules/Seeker.api" 
7.  include "modules/Cygnus.api" 

*   / 

Linux separators don't work on Windows, and Windows separators don't work on Linux. 



* * *



### Comments

* * *

« [00637][1] | [Issues][2] | [00639][3] » 

### Associated Commits

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00637
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.Issues
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00639
 [4]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Dbankie