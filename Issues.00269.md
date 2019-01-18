# 00269: add file retrieve capability to remote commanding server

« [00268][1] | [Issues][2] | [00270][3] » 



Summary:  add file retrieve capability to remote commanding server

Created:  2010–08–17 17:00

Status:  Released

Category:  Request

From:  [frankie][4]



Version:  2.1

Released_In:  2.2



Description:   


it would be nice if we could request that the remote commanding server send us a file over the network - for example, a screenshot. 



* * *



### Comments

**[frankie][4] August 17, 2010, at 06:28 PM**: 

The command "rcs\_retrieve\_file <filename>" will now retrieve a file and return it encoded with MIME as long as it: 



*   exists and is readable 
*   is not a directory 
*   does not exceed the transfer file size limit 

currently, the max file size limit is set to 256 KB. File transfers larger than that should really use a different avenue. 



* * *

« [00268][1] | [Issues][2] | [00270][3] » 

### Associated Commits

| commit   | `18ff2b44f879c20a7ab9c17981ccaa4407aecf5b` [[link]][5]                                                                                                                                                                                                                                                                             |
||
| Author:  | `Frankie`                                                                                                                                                                                                                                                                                                                          |
| Date:    | `Tue Aug 17 18:12:10 2010 -0500`                                                                                                                                                                                                                                                                                                   |
| Message: | [@Issue 00269: Added in file retrieve capability to RCS 
The command "rcs\_retrieve\_file <filename>" will now retrieve a file and return it encoded with MIME as long as it: - exists and is readable - is not a directory - does not exceed the transfer file size limit currently, the max file size limit is set to 256 KB. @] |

Affected Files: 

    gui/remote_commanding_server.tcl      |   47 &plusmn;
     tcltk_unix/tcl8.5/base64/base64.tcl   |  373 +++
     tcltk_unix/tcl8.5/base64/base64c.tcl  |   19 +
     tcltk_unix/tcl8.5/base64/pkgIndex.tcl |    4 +
     tcltk_unix/tcl8.5/base64/uuencode.tcl |  346 +++
     tcltk_unix/tcl8.5/base64/yencode.tcl  |  317 +++
     tcltk_unix/tcl8.5/md5/md5.tcl         |  454 ++++
     tcltk_unix/tcl8.5/md5/md5c.tcl        |  156 ++
     tcltk_unix/tcl8.5/md5/md5x.tcl        |  717 ++++++
     tcltk_unix/tcl8.5/md5/pkgIndex.tcl    |    3 +
     tcltk_unix/tcl8.5/mime/mime.tcl       | 3997 +++++++++++++++++++++++++++++++++
     tcltk_unix/tcl8.5/mime/pkgIndex.tcl   |    3 +
     tcltk_unix/tcl8.5/mime/smtp.tcl       | 1510 +++++++++++++
     13 files changed, 7942 insertions(+), 4 deletions(-)

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00268
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.Issues
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00270
 [4]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Frankie "Contact Info"
 [5]: /gitweb/?p=edge;a=commit;h=18ff2b44f879c20a7ab9c17981ccaa4407aecf5b