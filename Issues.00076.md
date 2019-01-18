# 00076: fix typo in math\_utils\_library.tcl

« [00075][1] | [Issues][2] | [00077][3] » 



Summary:  fix typo in math\_utils\_library.tcl

Created:  2008–04–09 10:19

Status:  Released

Category:  Bug

From:  [frankie][4]



Version:  1.1

Released_In:  2.0



Description:   
There is a typo in the V\_SCALE routine in the gui/interface\_libraries/math\_utils\_library.tcl file.



* * *



### Comments

**[frankie][4] April 09, 2008, at 10:23 AM:** Fixed the typo in V\_SCALE. Also synced with the DTL to getthe deuler\_231 routine greg wrote to get a routine which will convert a rotation matrix to/from PYR euler angles. 



* * *

« [00075][1] | [Issues][2] | [00077][3] » 

### Associated Commits

| commit   | `e90c1b1feadb5413cb4c897c5c861016b4d952cb` [[link]][5]                                                                                                                                                                                         |
||
| Author:  | `Frank Graffagnino`                                                                                                                                                                                                                            |
| Date:    | `Wed Apr 9 10:22:59 2008 -0500`                                                                                                                                                                                                                |
| Message: | [@Issue 00076: Fix typo in V_SCALE routine in math library. 
Fixed the typo in V\_SCALE. Also synced with the DTL to get the deuler\_231 routine greg wrote to get a routine which will convert a rotation matrix to/from PYR euler angles. @] |

Affected Files: 

    gui/interface_libraries/math_utils_library.tcl | 252 +++++++++++++++++++++++&plusmn;
     1 file changed, 242 insertions(+), 10 deletions(-)

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00075
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.Issues
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00077
 [4]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Frankie "Contact Info"
 [5]: /gitweb/?p=edge;a=commit;h=e90c1b1feadb5413cb4c897c5c861016b4d952cb