# 00604: Enable anti-aliasing on the Mac

« [00603][1] | [Issues][2] | [00605][3] » 



Summary:  Enable anti-aliasing on the Mac

Created:  2017–04–19 09:51

Status:  Released

Category:  Request

From:  [alin][4]



Version:  2.3

Released_In:  2.4



Description:   


Currently there is no anti aliasing on the Mac 



* * *



### Comments

* * *

« [00603][1] | [Issues][2] | [00605][3] » 

### Associated Commits

| commit   | `2f9eb20e6d3c4fffa3f243c9c81cdc388f29088e` [[link]][5]                                                         |
||
| Author:  | `Alex Lin`                                                                                                     |
| Date:    | `Wed Apr 19 15:49:44 2017 -0500`                                                                               |
| Message: | [@Issue 00604: Enable anti-aliasing on the Mac 
Default the SAMPLES variable to 4 for blank.cfg and cev.cfg @] |

Affected Files: 

    blank.cfg | 2 &plusmn;
     cev.cfg   | 2 &plusmn;
     2 files changed, 2 insertions(+), 2 deletions(-)
    

| commit   | `9944d3dae131939e05d909aaa8fbcd3844f483e2` [[link]][6]                                                                                                                                      |
||
| Author:  | `Alex Lin`                                                                                                                                                                                  |
| Date:    | `Wed Apr 19 14:41:24 2017 -0500`                                                                                                                                                            |
| Message: | [@Issue 00604: Enable anti-aliasing on the Mac 
Found that there is a SAMPLES field in the config file that used to be able to control the AA number of samples. Connected that back up. @] |

Affected Files: 

    src/Togl2.1-SnapPy/togl.c         |  4 ++++
     src/Togl2.1-SnapPy/toglGLX.c      |  2 &plusmn;
     src/Togl2.1-SnapPy/toglNSOpenGL.c |  6 +&plusmn;---
     src/Togl2.1-SnapPy/toglWGL.c      |  2 &plusmn;
     src/doug/doug.c                   | 12 ++++&plusmn;------
     5 files changed, 13 insertions(+), 13 deletions(-)
    

| commit   | `c931a8ccad0750a672d09d94ab53f820daf62f15` [[link]][7]                                                                                                                                                                                                                                   |
||
| Author:  | `Alex Lin`                                                                                                                                                                                                                                                                               |
| Date:    | `Wed Apr 19 10:02:53 2017 -0500`                                                                                                                                                                                                                                                         |
| Message: | [@Issue 00604: Enable anti-aliasing on the Mac 
Finally figured out how to turn on AA on the mac. Sending the -multisample option to Togl causes a bad window condition. The flag is used somewhere else first or is invalid. Forced multisampling without having to send the option. @] |

Affected Files: 

    src/Togl2.1-SnapPy/mac.mk         | 2 &plusmn;
     src/Togl2.1-SnapPy/toglNSOpenGL.c | 6 +++&plusmn;-
     2 files changed, 5 insertions(+), 3 deletions(-)
    

| commit   | `584807dcdcbc1c0719cbd0692f5ffae2986c50ae` [[link]][8]                                |
||
| Author:  | `Alex Lin`                                                                            |
| Date:    | `Wed Apr 19 15:48:47 2017 -0500`                                                      |
| Message: | [@Issue 00604: Enable anti-aliasing on the Mac 
Default the SAMPLES variable to 4. @] |

Affected Files: 

    doug.cfg | 2 &plusmn;
     1 file changed, 1 insertion(+), 1 deletion(-)
    

| commit   | `a9eb2a6458786e1c67890f1d0470110d4a67add5` [[link]][9]                                                                                                                                      |
||
| Author:  | `Alex Lin`                                                                                                                                                                                  |
| Date:    | `Wed Apr 19 14:40:08 2017 -0500`                                                                                                                                                            |
| Message: | [@Issue 00604: Enable anti-aliasing on the Mac 
Found that there is a SAMPLES field in the config file that used to be able to control the AA number of samples. Connected that back up. @] |

Affected Files: 

    src/Togl2.1-SnapPy/togl.c         |  4 ++++
     src/Togl2.1-SnapPy/toglGLX.c      |  2 &plusmn;
     src/Togl2.1-SnapPy/toglNSOpenGL.c |  6 +&plusmn;---
     src/Togl2.1-SnapPy/toglWGL.c      |  2 &plusmn;
     src/doug/doug.c                   | 12 ++++&plusmn;------
     5 files changed, 13 insertions(+), 13 deletions(-)
    

| commit   | `07cc7124de29c9e27c1d6ce8c7a6554938deab99` [[link]][10]                                                                                                                                                                                                                                  |
||
| Author:  | `Alex Lin`                                                                                                                                                                                                                                                                               |
| Date:    | `Wed Apr 19 10:00:11 2017 -0500`                                                                                                                                                                                                                                                         |
| Message: | [@Issue 00604: Enable anti-aliasing on the Mac 
Finally figured out how to turn on AA on the mac. Sending the -multisample option to Togl causes a bad window condition. The flag is used somewhere else first or is invalid. Forced multisampling without having to send the option. @] |

Affected Files: 

    src/Togl2.1-SnapPy/mac.mk         | 2 &plusmn;
     src/Togl2.1-SnapPy/toglNSOpenGL.c | 6 +++&plusmn;-
     2 files changed, 5 insertions(+), 3 deletions(-)

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00603
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.Issues
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00605
 [4]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Alin
 [5]: /gitweb/?p=edge;a=commit;h=2f9eb20e6d3c4fffa3f243c9c81cdc388f29088e
 [6]: /gitweb/?p=edge;a=commit;h=9944d3dae131939e05d909aaa8fbcd3844f483e2
 [7]: /gitweb/?p=edge;a=commit;h=c931a8ccad0750a672d09d94ab53f820daf62f15
 [8]: /gitweb/?p=edge;a=commit;h=584807dcdcbc1c0719cbd0692f5ffae2986c50ae
 [9]: /gitweb/?p=edge;a=commit;h=a9eb2a6458786e1c67890f1d0470110d4a67add5
 [10]: /gitweb/?p=edge;a=commit;h=07cc7124de29c9e27c1d6ce8c7a6554938deab99