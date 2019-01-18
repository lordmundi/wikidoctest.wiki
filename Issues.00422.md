# 00422: 64 bit DCOMM library for Mac OSX

« [00421][1] | [Issues][2] | [00423][3] » 



Summary:  64 bit DCOMM library for Mac OSX

Created:  2012–05–23 17:06

Status:  Released

Category:  Request

From:  [frankie][4]



Version:  2.2

Released_In:  2.4



Description:   


This is a request for a 64 bit version of the Mac DCOMM library similar to the way we provide a 64 bit version for linux. 



* * *



### Comments

**[frankie][4] September 02, 2014, at 04:42 PM:** This has been added. Instead of having a separate lib\_Darwin\_x86\_64 directory, we will utilize Mac's capability to have multiple architectures in a single binary. So, the libdsp.a and libd\_comm\_tc.a will have architectures for both i386 and x86\_64. You can see this with the command "lipo -info <binary>" on mac. 



* * *

« [00421][1] | [Issues][2] | [00423][3] » 

### Associated Commits

| commit   | `1c9aa1863df2be8ca3bc114ff593f3d59aebb0ee` [[link]][5]                                                                                                                                                                       |
||
| Author:  | `Frank Graffagnino`                                                                                                                                                                                                          |
| Date:    | `Tue Sep 2 16:09:45 2014 -0500`                                                                                                                                                                                              |
| Message: | [@Issue 00422: Added in support for 64 bit DCOMM on Mac 
This was actually done by using mac's ability to have multiple architectures in a single file. For these libraries we add in the support for the x86_64 library. @] |

Affected Files: 

    lib_Darwin/libd_comm_tc.a                    | Bin 496640 -> 1030832 bytes
     lib_Darwin/libdsp.a                          | Bin 988992 -> 2026496 bytes
     lib_Darwin/libsigar-universal64-macosx.dylib | Bin 0 -> 397440 bytes
     3 files changed, 0 insertions(+), 0 deletions(-)
    

| commit   | `2d0e0a7360378ffce57fcf1623dacdb29dd27014` [[link]][6]                                                                                                                                                                                    |
||
| Author:  | `Frank Graffagnino`                                                                                                                                                                                                                       |
| Date:    | `Tue Sep 2 16:05:30 2014 -0500`                                                                                                                                                                                                           |
| Message: | [@Issue 00422: Added in support to build 64 bit dcomm and dsp for mac 
This is actually done by using mac's ability to have multiple architectures in a single file. For these libraries we add in the support for the x86_64 library. @] |

Affected Files: 

    src/dcomm/src/mac |  4 +&plusmn;-
     src/dsp/mac       | 26 ++++++++++++&plusmn;------------
     2 files changed, 15 insertions(+), 15 deletions(-)

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00421
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.Issues
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00423
 [4]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Frankie "Contact Info"
 [5]: /gitweb/?p=edge;a=commit;h=1c9aa1863df2be8ca3bc114ff593f3d59aebb0ee
 [6]: /gitweb/?p=edge;a=commit;h=2d0e0a7360378ffce57fcf1623dacdb29dd27014