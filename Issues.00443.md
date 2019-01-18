# 00443: add dcomm mc_port to xml and WCS output

« [00442][1] | [Issues][2] | [00444][3] » 



Summary:  add dcomm mc_port to xml and WCS output

Created:  2012–10–12 13:53

Status:  Released

Category:  Request

From:  [frankie][4]



Version:  2.2

Released_In:  2.3



Description:   


the multicast group and tag are available in the XML coming from the web commanding server (WCS) but the multicast port (mc_port) is missing. This is a request to add that in. 



* * *



### Comments

* * *

« [00442][1] | [Issues][2] | [00444][3] » 

### Associated Commits

| commit   | `973523f630740f722233db296bca6a007c5da4c7` [[link]][5] |
||
| Author:  | `Frankie`                                              |
| Date:    | `Fri Oct 12 13:54:13 2012 -0500`                       |
| Message: | [@Issue 00443: Added in mc_port information to WCS 
@] |

Affected Files: 

    gui/html/lte_edge_root.xsl        | 3 +++
     gui/html/templates/xml_dcomm.tmpl | 1 +
     2 files changed, 4 insertions(+)

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00442
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.Issues
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00444
 [4]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Frankie "Contact Info"
 [5]: /gitweb/?p=edge;a=commit;h=973523f630740f722233db296bca6a007c5da4c7