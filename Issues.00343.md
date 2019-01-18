# 00343: add bgerror definition only when NOT running with tcldebug

« [00342][1] | [Issues][2] | [00344][3] » 



Summary:  add bgerror definition only when NOT running with tcldebug

Created:  2011–04–28 12:43

Status:  Released

Category:  Bug

From:  [frankie][4]



Version:  2.1

Released_In:  2.2



Description:   


some background events still cause error dialog boxes to appear even though "-tcldebug" was not specified. This is a request for DOUG to define bgerror unless "-tcldebug" is specified. The bgerror implementation should report the error and stack the same way the current error reporting is done when a tcl script is sourced. 



* * *



### Comments

**[brad][5] April 28, 2011, at 02:40 PM** modified so that an error dialog for background tcl/tk errors only shows up if running with "-tcldebug" enabled. 



* * *

« [00342][1] | [Issues][2] | [00344][3] » 

### Associated Commits

| commit   | `910f8091f40f4e21c448ccd32ca40ca10a86ddff` [[link]][6]                                           |
||
| Author:  | `Brad Bell`                                                                                      |
| Date:    | `Thu Apr 28 14:37:34 2011 -0500`                                                                 |
| Message: | [@Issue 00343: modified so error dialog for background errors only shows up in 
tcldebug mode @] |

Affected Files: 

    bin_Darwin/doug    | Bin 1846528 -> 1846932 bytes
     bin_Linux_FC3/doug | Bin 678026 -> 678353 bytes
     bin_Win32/doug.exe | Bin 1818471 -> 1818649 bytes
     3 files changed, 0 insertions(+), 0 deletions(-)
    

| commit   | `bbafceac5042116f56cb52bd91c980cbe241086c` [[link]][7]                                      |
||
| Author:  | `Brad Bell`                                                                                 |
| Date:    | `Thu Apr 28 14:35:44 2011 -0500`                                                            |
| Message: | [@EDGE Issue 00343: only shows background error dialog if running with tcldebug 
enabled @] |

Affected Files: 

    src/doug/doug.c          |  71 +++++++++++++++++&plusmn;--
     src/doug/linux           |   5 &plusmn;
     src/doug/mac             |   2 &plusmn;
     src/doug/reporterror.c   | 161 &plusmn;---------------------------------------------
     src/doug/reporterror.tcl | 143 &plusmn;---------------------------------------
     src/doug/win32           |   2 &plusmn;
     6 files changed, 73 insertions(+), 311 deletions(-)

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00342
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.Issues
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00344
 [4]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Frankie "Contact Info"
 [5]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Brad
 [6]: /gitweb/?p=edge;a=commit;h=910f8091f40f4e21c448ccd32ca40ca10a86ddff
 [7]: /gitweb/?p=edge;a=commit;h=bbafceac5042116f56cb52bd91c980cbe241086c