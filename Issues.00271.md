# 00271: allow dsp_manager to run without requiring an X display

« [00270][1] | [Issues][2] | [00272][3] » 



Summary:  allow dsp_manager to run without requiring an X display

Created:  2010–08–24 12:29

Status:  Released

Category:  Request

From:  [clholtz][4]



Version:  2.1

Released_In:  2.2



Description:   


Some facilities want to run the manager on servers that don't run X. This is a request for a mod to the dsp_manager process so that it does not try to open a DISPLAY. 



* * *



### Comments

**[brad][5] August 24, 2010, at 5:04 PM:** The new command line options (to dsp_manager) are "-notcltk" and "-tcltk" which removes or adds a tcltk interpreter to the manager, the default remains that one is included. 

**[frankie][6] August 25, 2010, at 05:24 PM:** Since all of our development environment is now at tcl/tk 8.5, to make a dsp_manager executable compatible with 2.0 or 2.1 we had to revert back to tcl 8.3. Brad did this and we compiled a version of this executable in case there are facilities that want this as a patch to an older release and can't wait until EDGE 2.2 is available. Please understand that very little testing was done on this executable with EDGE v2.1 and no testing was done on EDGE v2.0. Test before you deploy!!! I've attached the executable (only to be used as a hotfix for 2.0 and 2.1), here. 

[Attach:EDGE\_v2.1\_dsp\_manager\_notcltk_hotfix.tgz][7] 



* * *

« [00270][1] | [Issues][2] | [00272][3] » 

### Associated Commits

| commit   | `81088f2a75a540f9375d26a41e32bfdc16084de6` [[link]][8]                                                                                   |
||
| Author:  | `Brad Bell`                                                                                                                              |
| Date:    | `Tue Aug 24 10:45:51 2010 -0500`                                                                                                         |
| Message: | [@Issue 00271 : added new command line option "-notcltk" and "-tcltk" that will 
remove or include a tcltk interpreter in the manager @] |

Affected Files: 

    bin_Linux_FC3/dsp_manager | Bin 84791 -> 85397 bytes
     1 file changed, 0 insertions(+), 0 deletions(-)

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00270
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.Issues
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00272
 [4]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Clholtz
 [5]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Brad
 [6]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Frankie "Contact Info"
 [7]: https://graphics.jsc.nasa.gov/pmwiki/uploads/Issues/EDGE_v2.1_dsp_manager_notcltk_hotfix.tgz
 [8]: /gitweb/?p=edge;a=commit;h=81088f2a75a540f9375d26a41e32bfdc16084de6