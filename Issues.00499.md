# 00499: 64 bit DCOMM library for windows

« [00498][1] | [Issues][2] | [00500][3] » 



Summary:  64 bit DCOMM library for windows

Created:  2013–12–13 10:26

Status:  Released

Category:  Request

From:  [frankie][4]



Version:  2.3

Released_In:  2.4



Description:   


right now, 64 bit libraries for DCOMM exist, but not for Windows. This is a request to compile a 64 bit version of the library for Windows. 



* * *



### Comments

* * *

« [00498][1] | [Issues][2] | [00500][3] » 

### Associated Commits

| commit   | `6e81b4e16123a515bf7342d5c7dd7afc185200b6` [[link]][5]          |
||
| Author:  | `Frank Graffagnino`                                             |
| Date:    | `Fri Mar 21 11:28:47 2014 -0500`                                |
| Message: | [@Issue 00499: Added in libraries for 64 bit windows dcomm. 
@] |

Affected Files: 

    lib_Win64/libd_comm_tc.def | 699 +++++++++++++++++++++++++++++++++++++++++++++
     lib_Win64/libd_comm_tc.dll | Bin 0 -> 344619 bytes
     lib_Win64/libdsp.def       | 538 ++++++++++++++++++++++++++++++++++
     lib_Win64/libdsp.dll       | Bin 0 -> 1712681 bytes
     4 files changed, 1237 insertions(+)

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00498
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.Issues
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00500
 [4]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Frankie "Contact Info"
 [5]: /gitweb/?p=edge;a=commit;h=6e81b4e16123a515bf7342d5c7dd7afc185200b6