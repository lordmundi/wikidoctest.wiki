# 00420: dcomm library on Mac gives warning

« [00419][1] | [Issues][2] | [00421][3] » 



Summary:  dcomm library on Mac gives warning

Created:  2012–05–23 10:28

Status:  In Progress

Category:  Bug

From:  [frankie][4]



Version:  2.2

Released_In:  



Description:   


When building a program that links in the dcomm library, a warning during linking occurs about being the wrong architecture. At first, it was thought it was because the program was linking a 32 bit library in a 64 bit application, but it may be a different issue. 

The warning looks something like: 



    *ld: warning: in ... EDGE_v2.2/lib_Darwin/libd_comm_tc.a, file is not of required architecture*
    



* * *



### Comments

* * *

« [00419][1] | [Issues][2] | [00421][3] » 

### Associated Commits

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00419
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.Issues
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00421
 [4]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Frankie "Contact Info"