# 00436: WCS XML pages should use application/xml as content-type

« [00435][1] | [Issues][2] | [00437][3] » 



Summary:  WCS XML pages should use application/xml as content-type

Created:  2012–09–20 19:01

Status:  Released

Category:  Request

From:  [frankie][4]



Version:  2.2

Released_In:  2.3



Description:   


the way the xml is being used in many of the REST resources for the WCS, a content-type of application/xml may be more appropriate than text/xml. 



* * *



### Comments

* * *

« [00435][1] | [Issues][2] | [00437][3] » 

### Associated Commits

| commit   | `6bd63502c8c7e8ff5f27c5050d81093a49531d3c` [[link]][5]                                 |
||
| Author:  | `Frankie`                                                                              |
| Date:    | `Tue Oct 2 11:27:40 2012 -0500`                                                        |
| Message: | [@Issue 00436: Updated WCS to use application/xml as mime type instead of 
text/xml @] |

Affected Files: 

    gui/web_commanding_server.tcl | 4 +&plusmn;-
     1 file changed, 2 insertions(+), 2 deletions(-)

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00435
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.Issues
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00437
 [4]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Frankie "Contact Info"
 [5]: /gitweb/?p=edge;a=commit;h=6bd63502c8c7e8ff5f27c5050d81093a49531d3c