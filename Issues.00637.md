# 00637: EDGE does not start in macOS 10.13 (High Sierra)

« [00636][1] | [Issues][2] | [00638][3] » 



Summary:  EDGE does not start in macOS 10.13 (High Sierra)

Created:  2017–11–28 10:24

Status:  Submitted

Category:  Bug

From:  [alin][4]



Version:  2.4.1

Released_In:  



Description:   


The DISPLAY environment variable is empty by default. This causes a core during startup. 

The workaround is to set the DISPLAY variable to :0. 

EDGE should be able to handle this internally. 



* * *



### Comments

* * *

« [00636][1] | [Issues][2] | [00638][3] » 

### Associated Commits

 [1]: Issues.00636
 [2]: Issues.Issues
 [3]: Issues.00638
 [4]: Profiles.Alin