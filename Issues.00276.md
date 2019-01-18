# 00276: Jumpy shadows when controlling vehicle attitude in matrix mode

« [00275][1] | [Issues][2] | [00277][3] » 



Summary:  Jumpy shadows when controlling vehicle attitude in matrix mode

Created:  2010–09–15 09:25

Status:  Released

Category:  Bug

From:  [brad][4]



Version:  2.1

Released_In:  2.2



Description:   


The shadows appear to have precision problems when driving a vehicle at orbital altitudes using an attitude node that is in matrix mode. 



* * *



### Comments

* * *

« [00275][1] | [Issues][2] | [00277][3] » 

### Associated Commits

| commit   | `3ad985391fe50e99314ef95445f318b32fee8156` [[link]][5]                                                                          |
||
| Author:  | `Brad Bell`                                                                                                                     |
| Date:    | `Wed Sep 15 03:23:21 2010 -0500`                                                                                                |
| Message: | [@Issue 00276: Fixed by forcing renormalization of the double precision matrix 
after copying from the single precision one. @] |

Affected Files: 

    lib_Linux_FC3/libdsp.a    | Bin 953024 -> 953656 bytes
     lib_Linux_FC3/libdsp_s.so | Bin 794782 -> 795354 bytes
     2 files changed, 0 insertions(+), 0 deletions(-)

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00275
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.Issues
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00277
 [4]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Brad
 [5]: /gitweb/?p=edge;a=commit;h=3ad985391fe50e99314ef95445f318b32fee8156