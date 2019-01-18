# 00162: add in an atmosphere adjustment utility

« [00161][1] | [Issues][2] | [00163][3] » 



Summary:  add in an atmosphere adjustment utility

Created:  2009–06–18 20:26

Status:  Released

Category:  Request

From:  [frankie][4]



Version:  2.0

Released_In:  2.1



Description:   


the parameters to adjust the atmosphere characteristics currently cannot be adjusted on the fly. It would be great to have a utility to be able to adjust the params during runtime. 



* * *



### Comments

* * *

« [00161][1] | [Issues][2] | [00163][3] » 

### Associated Commits

| commit   | `c920d92f5f41d2743b816a08814033465a87c4f3` [[link]][5]                                                                                                                                       |
||
| Author:  | `Frank Graffagnino`                                                                                                                                                                          |
| Date:    | `Fri Nov 20 10:53:35 2009 -0600`                                                                                                                                                             |
| Message: | [@Issue 00162: Added in atmoshere adjustment utility 
This can probably be enhanced and fixed further. Added it in so that we have something people can use and get this issue closed up! @] |

Affected Files: 

    configs/planet2.cfg |   1 +
     gui/atmosphere.tcl  | 566 ++++++++++++++++++++++++++++++++++++++++++++++++++++
     2 files changed, 567 insertions(+)

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00161
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.Issues
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00163
 [4]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Frankie "Contact Info"
 [5]: /gitweb/?p=edge;a=commit;h=c920d92f5f41d2743b816a08814033465a87c4f3