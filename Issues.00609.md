# 00609: src.dist not building on linux

« [00608][1] | [Issues][2] | [00610][3] » 



Summary:  src.dist not building on linux

Created:  2017–05–04 15:33

Status:  Not an Issue

Category:  Bug

From:  [frankie][4]



Version:  2.4

Released_In:  



Description:   


trying to build src.dist on my is failing looking for hdf5.h in a few different places. 

looks like the first issue is that in common2.mk it is pointing to src instead of src.dist (which makes me wonder how this ever compiled). 

after that, there are some makefiles that were referencing HDF5\_INCLUDE instead of HDF\_INCLUDE. Such as src.dist/plugins/common/libstream/makefile 

others, such as the one in libplot/libdp seem to be missing the HDF_INCLUDE altogether. 



* * *



### Comments

(Alex) I'm going to reject this issue because it appears to be all HDF5 related, and we removed HDF5 support in issue 610. 



* * *

« [00608][1] | [Issues][2] | [00610][3] » 

### Associated Commits

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00608
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.Issues
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00610
 [4]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Frankie "Contact Info"