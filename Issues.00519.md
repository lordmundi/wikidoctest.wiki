# 00519: update tcl RTD (radians to degrees) constant to have more precision

« [00518][1] | [Issues][2] | [00520][3] » 



Summary:  update tcl RTD (radians to degrees) constant to have more precision

Created:  2014–08–06 10:51

Status:  Released

Category:  Request

From:  [frankie][4]



Version:  2.3

Released_In:  2.4



Description:   


In the gui/interface\_libraries/math\_utils_library.tcl some constants are defined to help scripts that may require them. This is a request to add more significant digits to the RTD definition. 



* * *



### Comments

**[frankie][4] September 30, 2015, at 11:43 AM:** Ok this has been increased in precision from "57.295779" to "57.29577951308232" 



* * *

« [00518][1] | [Issues][2] | [00520][3] » 

### Associated Commits

| commit   | `461382e32e25c287e9f758815740c1cd88689703` [[link]][5]                         |
||
| Author:  | `Frank Graffagnino`                                                            |
| Date:    | `Wed Sep 30 11:43:00 2015 -0500`                                               |
| Message: | [@Issue 00519: Updated RTD definition precision in math\_utils\_libray.tcl 
@] |

Affected Files: 

    gui/interface_libraries/math_utils_library.tcl | 2 &plusmn;
     1 file changed, 1 insertion(+), 1 deletion(-)

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00518
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.Issues
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00520
 [4]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Frankie "Contact Info"
 [5]: /gitweb/?p=edge;a=commit;h=461382e32e25c287e9f758815740c1cd88689703