# 00209: change "non-baseline" error to notification

« [00208][1] | [Issues][2] | [00210][3] » 



Summary:  change "non-baseline" error to notification

Created:  2009–12–09 10:50

Status:  Released

Category:  Request

From:  [frankie][4]



Version:  2.0

Released_In:  2.1



Description:   


currently, trying to reparent stuff in a structure file to a non-baselined node will result in an error during initialization. this request asks that this become notification (LogStatus) rather than an error. 



* * *



### Comments

* * *

« [00208][1] | [Issues][2] | [00210][3] » 

### Associated Commits

| commit   | `f73238831fed2bfc14bb103f4624ffb33025eab1` [[link]][5]                                                                                                                                                                                                                                                           |
||
| Author:  | `vr`                                                                                                                                                                                                                                                                                                             |
| Date:    | `Wed Dec 9 16:06:05 2009 -0600`                                                                                                                                                                                                                                                                                  |
| Message: | [@Issue 00211 and 00209: Updated to fix warnings and non-baseline error 
Warnings about variables not being defined are not delayed until the last pass through config files when all variables should truly be known. Also, the error messages about parenting to a non-baseline node should now be removed. @] |

Affected Files: 

    bin_Linux_FC3/doug         | Bin 417077 -> 417162 bytes
     bin_Linux_FC3/dsp_baseline | Bin 28439 -> 28580 bytes
     bin_Linux_FC3/dsp_cache    | Bin 16947 -> 17080 bytes
     bin_Linux_FC3/dsp_cleanup  | Bin 13589 -> 13702 bytes
     bin_Linux_FC3/dsp_cmd      | Bin 33773 -> 33817 bytes
     bin_Linux_FC3/dsp_manager  | Bin 82875 -> 83005 bytes
     bin_Linux_FC3/dsp_package  | Bin 21190 -> 21214 bytes
     bin_Linux_FC3/dsp_server   | Bin 135856 -> 133066 bytes
     bin_Linux_FC3/dsp_viewer   | Bin 68905 -> 68906 bytes
     bin_Linux_FC3/mywish       | Bin 10940 -> 10944 bytes
     lib_Linux_FC3/libdsp.a     | Bin 748040 -> 748336 bytes
     lib_Linux_FC3/libdsp_s.so  | Bin 615201 -> 615330 bytes
     12 files changed, 0 insertions(+), 0 deletions(-)
    

| commit   | `ec4a5c5842adc85c44522ea7f28b2b017a294fd1` [[link]][6]                                                                        |
||
| Author:  | `Frankie Graffagnino`                                                                                                         |
| Date:    | `Wed Dec 9 11:50:39 2009 -0600`                                                                                               |
| Message: | [@Issue 00209: Change non-baseline error to status 
This error kept doug from running and was really more of an annoyance. @] |

Affected Files: 

    lib_Linux_FC3/libdsp.a    | Bin 747976 -> 748040 bytes
     lib_Linux_FC3/libdsp_s.so | Bin 615169 -> 615201 bytes
     2 files changed, 0 insertions(+), 0 deletions(-)

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00208
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.Issues
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00210
 [4]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Frankie "Contact Info"
 [5]: /gitweb/?p=edge;a=commit;h=f73238831fed2bfc14bb103f4624ffb33025eab1
 [6]: /gitweb/?p=edge;a=commit;h=ec4a5c5842adc85c44522ea7f28b2b017a294fd1