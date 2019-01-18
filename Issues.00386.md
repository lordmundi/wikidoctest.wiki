# 00386: WCS sometimes not returning entire text file

« [00385][1] | [Issues][2] | [00387][3] » 



Summary:  WCS sometimes not returning entire text file

Created:  2011–08–24 10:40

Status:  Released

Category:  Bug

From:  [admin][4]



Version:  2.2

Released_In:  2.3



Description:   


Looks like the WCS was defaulting the encoding somehow on the returned text files to dos encoding, meaning the file size coming across was the same but newlines take 2 bytes instead of 1, so the end of the file would get chopped if the source was not dos formatted. 

As a workaround until the fix is release, you can add lots of blank lines to the end of the text file, or change to dos formatting on the server text files. 



* * *



### Comments

* * *

« [00385][1] | [Issues][2] | [00387][3] » 

### Associated Commits

| commit   | `bccec761949fe95f8bd6ce9582abead543c9db75` [[link]][5]                                                                                                                                                                                                                |
||
| Author:  | `Frank Graffagnino`                                                                                                                                                                                                                                                   |
| Date:    | `Wed Aug 24 10:42:50 2011 -0500`                                                                                                                                                                                                                                      |
| Message: | [@Issue 00386: Fixed issue with encoding on text files. 
Now, any files returned use binary encoding and translation. I believe this means all files will be returned exactly as they exist on the server. I'm not sure why you wouldn't always want that anyways. @] |

Affected Files: 

    tcltk_unix/tcl8.5/dandelion1.0/dandelion.tcl  | 8 +++++&plusmn;-
     tcltk_win32/tcl8.5/dandelion1.0/dandelion.tcl | 8 +++++&plusmn;-
     2 files changed, 12 insertions(+), 4 deletions(-)

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00385
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.Issues
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00387
 [4]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Admin
 [5]: /gitweb/?p=edge;a=commit;h=bccec761949fe95f8bd6ce9582abead543c9db75