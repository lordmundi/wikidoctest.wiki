# 00597: HDF5 playback does not work under Windows

« [00596][1] | [Issues][2] | [00598][3] » 



Summary:  HDF5 playback does not work under Windows

Created:  2017–03–24 08:39

Status:  Not an issue

Category:  Bug

From:  [alin][4]



Version:  2.3

Released_In:  



Description:   


The HDF5 libraries for Windows are built using VC++ and are not compatible with EDGE's MinGW cross compiled code. HDF5 file playback does not work under Windows. 



* * *



### Comments

(Alex 6/20/17) We removed HDF5 playback capabilities completely, not just for Windows. 



* * *

« [00596][1] | [Issues][2] | [00598][3] » 

### Associated Commits

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00596
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.Issues
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00598
 [4]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Alin