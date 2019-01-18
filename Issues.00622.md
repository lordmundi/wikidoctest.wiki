# 00622: Pull in newest version of PixelStream plugin

« [00621][1] | [Issues][2] | [00623][3] » 



Summary:  Pull in newest version of PixelStream plugin

Created:  2017–06–21 09:01

Status:  Released

Category:  Request

From:  [alin][4]



Version:  2.4

Released_In:  2.4.1



Description:   


Pull in the latest PixelStream version which only writes if a read is requested. That should significantly improve performance if the plugin is activated but not being used. 



* * *



### Comments

* * *

« [00621][1] | [Issues][2] | [00623][3] » 

### Associated Commits

| commit   | `379021e6eb43cb1b938cfc01c01b42fe8772b6f1` [[link]][5]                                                                   |
||
| Author:  | `Alex Lin`                                                                                                               |
| Date:    | `Wed Jun 21 09:04:21 2017 -0500`                                                                                         |
| Message: | [@Issue 00622: Pull in newest version of PixelStream plugin 
Pulled in the latest from Mick McFarlane, dated 6/20/17. @] |

Affected Files: 

    src.dist/Makefile                                  |  10 &plusmn;
     src.dist/plugins/PixelStream/Makefile              |   7 &plusmn;
     src.dist/plugins/PixelStream/PixelStream/Makefile  |  32 ++
     &hellip;/plugins/PixelStream/PixelStream/PixelStream.hh |   8 +
     &hellip;/PixelStream/PixelStream/PixelStreamData.cc     |  60 +++
     &hellip;/PixelStream/PixelStream/PixelStreamData.hh     |  26 ++
     &hellip;/PixelStream/PixelStream/PixelStreamFile.cc     | 152 +++++++
     &hellip;/PixelStream/PixelStream/PixelStreamFile.hh     |  49 +++
     &hellip;/PixelStream/PixelStream/PixelStreamMjpeg.cc    | 355 +++++++++++++++++
     &hellip;/PixelStream/PixelStream/PixelStreamMjpeg.hh    |  55 +++
     &hellip;/PixelStream/PixelStream/PixelStreamTcp.cc      | 435 +++++++++++++++++++++
     &hellip;/PixelStream/PixelStream/PixelStreamTcp.hh      |  76 ++++
     src.dist/plugins/PixelStream/TaraDraw/TaraDraw.hh  |   4 &plusmn;
     src.dist/plugins/PixelStream/TaraDraw/mac/Makefile |   1 -
     &hellip;/plugins/PixelStream/TaraDraw/mac/TaraDraw.mm   |   8 &plusmn;
     src.dist/plugins/PixelStream/TaraDraw/x11/Makefile |   1 -
     &hellip;/plugins/PixelStream/TaraDraw/x11/TaraDraw.cc   |  10 &plusmn;
     src.dist/plugins/PixelStream/TaraDraw/x11/image.cc |   2 &plusmn;
     src.dist/plugins/PixelStream/basicutils/Makefile   |  31 ++
     src.dist/plugins/PixelStream/basicutils/msg.cc     |   4 +
     src.dist/plugins/PixelStream/basicutils/msg.hh     |  50 +++
     src.dist/plugins/PixelStream/basicutils/tidy.hh    |   6 +
     src.dist/plugins/PixelStream/basicutils/timer.hh   |  27 ++
     src.dist/plugins/PixelStream/lib/Makefile          |  32 &mdash;
     src.dist/plugins/PixelStream/lib/PixelStream.hh    |   7 -
     &hellip;/plugins/PixelStream/lib/PixelStreamData.cc     |  24 &mdash;
     &hellip;/plugins/PixelStream/lib/PixelStreamData.hh     |  23 &mdash;
     &hellip;/plugins/PixelStream/lib/PixelStreamFile.cc     | 124 ------
     &hellip;/plugins/PixelStream/lib/PixelStreamFile.hh     |  42 &mdash;
     src.dist/plugins/PixelStream/lib/PixelStreamTcp.cc | 407 -------------------
     src.dist/plugins/PixelStream/lib/PixelStreamTcp.hh |  72 ----
     src.dist/plugins/PixelStream/lib/getbytes.cc       |  13 -
     src.dist/plugins/PixelStream/lib/getbytes.hh       |   6 -
     src.dist/plugins/PixelStream/lib/msg.cc            |   4 -
     src.dist/plugins/PixelStream/lib/msg.hh            |  44 ---
     src.dist/plugins/PixelStream/lib/timer.hh          |  27 &mdash;
     &hellip;/PixelStream/pixelstream_client/Makefile        |  23 &mdash;
     &hellip;/pixelstream_client/PixelStreamClient.cc        | 181 ---------
     src.dist/plugins/PixelStream/plugin/Makefile       |   5 &plusmn;
     src.dist/plugins/PixelStream/plugin/PixelStream.cc |  68 +&plusmn;-
     src.dist/plugins/PixelStream/samples/Makefile      |  22 ++
     &hellip;/PixelStream/samples/PixelStreamReader.cc       | 219 +++++++++++
     42 files changed, 1662 insertions(+), 1090 deletions(-)

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00621
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.Issues
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00623
 [4]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Alin
 [5]: /gitweb/?p=edge;a=commit;h=379021e6eb43cb1b938cfc01c01b42fe8772b6f1