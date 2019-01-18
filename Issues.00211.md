# 00211: only report non defined variables on last pass through configs

« [00210][1] | [Issues][2] | [00212][3] » 



Summary:  only report non defined variables on last pass through configs

Created:  2009–12–09 16:03

Status:  Released

Category:  Request

From:  [frankie][4]



Version:  2.0

Released_In:  2.1



Description:   


right now, config files are parsed multiple times. If variables are not defined yet, they are reported through each pass. This is a request to only warn about undefined variables on the last pass through a file. 



* * *



### Comments

* * *

« [00210][1] | [Issues][2] | [00212][3] » 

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

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00210
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.Issues
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00212
 [4]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Frankie "Contact Info"
 [5]: /gitweb/?p=edge;a=commit;h=f73238831fed2bfc14bb103f4624ffb33025eab1