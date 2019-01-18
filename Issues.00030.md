# 00030: trackcam capability

« [00029][1] | [Issues][2] | [00031][3] » 



Summary:  trackcam capability

Created:  2007–04–09 12:49

Status:  Released

Category:  Request

From:  [frankie][4]



Version:  1.0

Released_In:  1.1



Description:   
it is requested to have a camera tracking capability where the PYR or TPS can be automatically updated on a camera so as to track another node in the scene.



* * *



### Comments

This was added in EDGE v1.1. Instructions on how to use the capability are [here][5]. — [frankie][4] September 10, 2007, at 10:24 AM 



* * *

« [00029][1] | [Issues][2] | [00031][3] » 

### Associated Commits

| commit   | `c1328f3d859dcff043ffd1968c2a93974b8ef7e0` [[link]][6]                                                                                                                                                                                                            |
||
| Author:  | `Frank Graffagnino`                                                                                                                                                                                                                                               |
| Date:    | `Wed Apr 11 09:23:40 2007 -0500`                                                                                                                                                                                                                                  |
| Message: | [@00030: Updated trackcam to use new macro names 
The src code incorrectly labeled the macros with the DSF_ prefix instead of "DSM_". This was fixed and the plugin was recompiled. Issue info: <http://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00030> @] |

Affected Files: 

    plugin_Linux_FC3/dsp_trackcam.so | Bin 61826 -> 62590 bytes
     1 file changed, 0 insertions(+), 0 deletions(-)
    

| commit   | `aa9a3f41babdeac0f2a3cae8fe6481d29791ac53` [[link]][7]                                                                                                                                                                                                                                          |
||
| Author:  | `Frankie Graffagnino`                                                                                                                                                                                                                                                                           |
| Date:    | `Tue Apr 10 21:32:51 2007 -0500`                                                                                                                                                                                                                                                                |
| Message: | [@00030: updates to trackcam 
Removed plugin from manager block and put into display context. Also, updated plugin with new version that can work for both double and single precision doug runtime environments. Issue info: <http://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00030> @] |

Affected Files: 

    cev.cfg                          |   4 &plusmn;--
     plugin_Linux_FC3/dsp_trackcam.so | Bin 54918 -> 61826 bytes
     2 files changed, 1 insertion(+), 3 deletions(-)
    

| commit   | `72f5cc306aa39e9836ef7014baadaddcf31ce531` [[link]][8]                                                                                                                                                                                         |
||
| Author:  | `Frank Graffagnino`                                                                                                                                                                                                                            |
| Date:    | `Tue Apr 10 11:01:10 2007 -0500`                                                                                                                                                                                                               |
| Message: | [@00030: Updated trackcam to run as a manager plugin 
Decided to move the trackcam plugin into the manager block that way cameras are only driven by one person. Issue info: <http://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00030> @] |

Affected Files: 

    cev.cfg | 2 &plusmn;
     1 file changed, 1 insertion(+), 1 deletion(-)
    

| commit   | `afd0ac68613dd158db90e7838cad17e6cd724caf` [[link]][9]                                                                                                                                                                                          |
||
| Author:  | `Frank Graffagnino`                                                                                                                                                                                                                             |
| Date:    | `Tue Apr 10 00:55:39 2007 -0500`                                                                                                                                                                                                                |
| Message: | [@00030: added trackcam plugin 
added converted version of dsp_trackcam plugin to use double precision. Set up PadCam to track the command module as a test case. Issue info: <http://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00030> @] |

Affected Files: 

    .doug_cshrc                      |   1 +
     cev.cfg                          |   1 +
     plugin_Linux_FC3/dsp_trackcam.so | Bin 0 -> 54918 bytes
     states/BASE_CEV                  |   6 ++&plusmn;--
     4 files changed, 5 insertions(+), 3 deletions(-)

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00029
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.Issues
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00031
 [4]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Frankie "Contact Info"
 [5]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.Trackcam
 [6]: /gitweb/?p=edge;a=commit;h=c1328f3d859dcff043ffd1968c2a93974b8ef7e0
 [7]: /gitweb/?p=edge;a=commit;h=aa9a3f41babdeac0f2a3cae8fe6481d29791ac53
 [8]: /gitweb/?p=edge;a=commit;h=72f5cc306aa39e9836ef7014baadaddcf31ce531
 [9]: /gitweb/?p=edge;a=commit;h=afd0ac68613dd158db90e7838cad17e6cd724caf