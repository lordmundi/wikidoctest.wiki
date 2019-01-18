# 00158: common.mk is not defining \_\_LINUX\_\_

« [00157][1] | [Issues][2] | [00159][3] » 



Summary:  common.mk is not defining \_\_LINUX\_\_

Created:  2009–06–10 14:27

Status:  Released

Category:  Bug

From:  [frankie][4]



Version:  2.0

Released_In:  2.1



Description:   


in src.dist, the common.mk file should be defining "\_\_LINUX\_\_" in the CFLAGS and is not. 



* * *



### Comments

**[frankie][4] June 10, 2009, at 03:24 PM:** Ok.. I fixed this. If you want to fix this yourself, you can add the following code to src.dist/common.mk around line 42: 

    ifeq ($(HOST_TYPE),Linux)
           CFLAGS += -D__LINUX__
    endif
    

or, you apply this patch file: [Attach:0001-Issue-00158-Added-\_\_LINUX\_\_-define-to-common.mk.patch][5] 

If you are unfamiliar with applying patch files, just download that file into your edge directory and run: 

    patch -p1 < 0001-Issue-00158-Added-__LINUX__-define-to-common.mk.patch
    



* * *

« [00157][1] | [Issues][2] | [00159][3] » 

### Associated Commits

| commit   | `6c1a136e4669f329de51ec0f20939289d39d386a` [[link]][6]                                                                                                                                                                                                                                           |
||
| Author:  | `Frank Graffagnino`                                                                                                                                                                                                                                                                              |
| Date:    | `Wed Jun 10 14:41:45 2009 -0500`                                                                                                                                                                                                                                                                 |
| Message: | [@Issue 00158: Added \_\_LINUX\_\_ define to common.mk 
This symbol needs to be defined if we are compiling on Linux since some of the DOUG headers use this to turn on or off byte swapping. I think we also need a similar check and define for \_\_WIN32\_\_ but I didn't add it here yet. @] |

Affected Files: 

    src.dist/common.mk | 3 +++
     1 file changed, 3 insertions(+)

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00157
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.Issues
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00159
 [4]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Frankie "Contact Info"
 [5]: https://graphics.jsc.nasa.gov/pmwiki/uploads/Issues/0001-Issue-00158-Added-__LINUX__-define-to-common.mk.patch
 [6]: /gitweb/?p=edge;a=commit;h=6c1a136e4669f329de51ec0f20939289d39d386a