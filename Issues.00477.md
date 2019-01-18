# 00477: libjpeg requires newer glib than RHEL 4.x boxes have

« [00476][1] | [Issues][2] | [00478][3] » 



Summary:  libjpeg requires newer glib than RHEL 4.x boxes have

Created:  2013–02–20 17:59

Status:  Released

Category:  Bug

From:  [Rmolina3][4]



Version:  2.3

Released_In:  2.4



Description:   


Somehow the libjpeg must have been included from a machine that wasn't from the original FC3 build. Customers running on RHEL 4.x machines report that plugins cannot load the library due to a glib version being too old. 



* * *



### Comments

**[frankie][5] March 01, 2013, at 03:10 PM:** If you do not want to wait until the next release to get this fixed, a patch for EDGE v2.3 has been released which fixes this issue. You can read about it here: [Planet WCS Patch 130228 Release Notes][6] 



* * *

« [00476][1] | [Issues][2] | [00478][3] » 

### Associated Commits

| commit   | `d6872efb58d23a6153ee4b58adce001e36cb983c` [[link]][7]                                        |
||
| Author:  | `Frank Graffagnino`                                                                           |
| Date:    | `Wed Feb 20 17:58:52 2013 -0600`                                                              |
| Message: | [@Issue 00477: Attempting to fix the libjpeg compatibility issue with older glib 
versions @] |

Affected Files: 

    lib_Linux_FC3/libjpeg.so.62.0.0 | Bin 135716 -> 119352 bytes
     1 file changed, 0 insertions(+), 0 deletions(-)

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00476
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.Issues
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00478
 [4]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Rmolina3
 [5]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Frankie "Contact Info"
 [6]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.PlanetWCSPatch130228ReleaseNotes
 [7]: /gitweb/?p=edge;a=commit;h=d6872efb58d23a6153ee4b58adce001e36cb983c