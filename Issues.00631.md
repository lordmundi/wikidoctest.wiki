# 00631: EDGE complains about not being able to load libbonjour1.1

« [00630][1] | [Issues][2] | [00632][3] » 



Summary:  EDGE complains about not being able to load libbonjour1.1

Created:  2017–07–06 14:26

Status:  Closed

Category:  Bug

From:  [alin][4]



Version:  2.4.1

Released_In:  



Description:   


If a user adds paths to LD\_LIBRARY\_PATH then libbonjour will not load. We need to change tcltk_local/tcl*/bonjoir1.1/pkgIndex.tcl and change 



[list load [file join $env(LD\_LIBRARY\_PATH) libbonjour1.1.so]] 

to 



[list load libbonjour1.1.so] 



* * *



### Comments

**[frankie][5] July 06, 2017, at 02:43 PM:** I'm not really sure when this occurred, because looking in EDGE v2.3, the line is: 



    [list load libbonjour1.1.so bonjour]
    

and looking in pkgIndex.tcl.in which should be building that file, I see: 



    [list load @PKG_LIB_FILE@] @PACKAGE_NAME@]
    

**[alin][4] July 06, 2017, at 02:54 PM:** This happened when I changed libbonjour to be compiled from source. It created a new pkgIndex.tcl and I didn't notice the difference until later. I thought I had fixed it, but I guess I did not. 



* * *

« [00630][1] | [Issues][2] | [00632][3] » 

### Associated Commits

| commit   | `c6596f87c0a6f763df7246a41dfa574ded95c32f` [[link]][6]                                                                                       |
||
| Author:  | `Alex Lin`                                                                                                                                   |
| Date:    | `Thu Jul 6 17:36:45 2017 -0500`                                                                                                              |
| Message: | [@Issue 00631: EDGE complains about not being able to load libbonjour1.1 
Don't prepend LD\_LIBRARY\_PATH when searcing for libbonjour1.1 @] |

Affected Files: 

    tcltk_local/tcl8.5/bonjour1.1/pkgIndex.tcl | 2 &plusmn;
     tcltk_local/tcl8.6/bonjour1.1/pkgIndex.tcl | 2 &plusmn;
     2 files changed, 2 insertions(+), 2 deletions(-)

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00630
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.Issues
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00632
 [4]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Alin
 [5]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Frankie "Contact Info"
 [6]: /gitweb/?p=edge;a=commit;h=c6596f87c0a6f763df7246a41dfa574ded95c32f