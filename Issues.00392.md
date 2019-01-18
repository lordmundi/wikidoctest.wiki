# 00392: add ability to execute reconfigs and toggles from WCS pages

« [00391][1] | [Issues][2] | [00393][3] » 



Summary:  add ability to execute reconfigs and toggles from WCS pages

Created:  2011–09–21 15:32

Status:  Released

Category:  Request

From:  [frankie][4]



Version:  2.2

Released_In:  2.3



Description:   


in the WCS pages, it would be nice to be able to command reconfigs and toggles from the browser. 



* * *



### Comments

**[frankie][4] October 24, 2012, at 04:11 PM:** This has been added to the mobile WCS page. 



* * *

« [00391][1] | [Issues][2] | [00393][3] » 

### Associated Commits

| commit   | `c4d3969800eefc53d0b0d57d96f336a116c71bac` [[link]][5]                                                                                                                   |
||
| Author:  | `Frankie`                                                                                                                                                                |
| Date:    | `Wed Oct 24 16:10:39 2012 -0500`                                                                                                                                         |
| Message: | [@Issue 00392: Added ability to execute toggles from WCS mobile version 
Now we have a toggles button on the main page to let you execute these similar to reconfigs. @] |

Affected Files: 

    gui/html/templates/mobile.tmpl       | 67 ++++++++++++++++++++++++++++++++&plusmn;--
     gui/html/templates/xml_toggles.tmpl  | 38 ++++++++++++++++++++
     gui/remote_commanding_proc_allow.tcl |  4 +++
     gui/web_commanding_server.tcl        |  1 +
     4 files changed, 106 insertions(+), 4 deletions(-)

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00391
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.Issues
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00393
 [4]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Frankie "Contact Info"
 [5]: /gitweb/?p=edge;a=commit;h=c4d3969800eefc53d0b0d57d96f336a116c71bac