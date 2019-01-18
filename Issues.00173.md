# 00173: Fix DCF_GetRelPosAtt for double precision

« [00172][1] | [Issues][2] | [00174][3] » 



Summary:  Fix DCF_GetRelPosAtt for double precision

Created:  2009–09–02 16:40

Status:  In Progress

Category:  Bug

From:  [jeff][4]



Version:  1.1

Released_In:  



Description:   


Comm functino DCF\_GetRelPosAtt bases its calculations on the single precision matrices in DOUG. When running in double precision this can cause the function to return faultly results. Update DCF\_GetRelPosAtt to use the double precision DOUG internal matrices when an application is running double precision. 



* * *



### Comments

* * *

« [00172][1] | [Issues][2] | [00174][3] » 

### Associated Commits

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00172
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.Issues
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00174
 [4]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Jeff