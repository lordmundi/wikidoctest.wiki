# 00028: change default config file to inherit SIM\_DATA\_DIR from shell env

« [00027][1] | [Issues][2] | [00029][3] » 



Summary:  change default config file to inherit SIM\_DATA\_DIR from shell env

Created:  2007–04–03 16:52

Status:  Released

Category:  Request

From:  [frankie][4]



Version:  1.0

Released_In:  1.1



Description:   
It is probably more straightforward for users to define the default SIM\_DATA\_DIR in their environment (user_env.csh) rather than config file defines.



* * *



### Comments

Workaround: SIM\_DATA\_DIR should be defaulted in .doug\_cshrc to "${DOUG\_HOME}/sim\_data" and the define line in cev.cfg removed. Then, the user's can override this definition in their userdata/user\_env.csh file. This is how it will be fixed in future releases. — [frankie][4] May 31, 2007, at 04:23 PM 



* * *

« [00027][1] | [Issues][2] | [00029][3] » 

### Associated Commits

| commit   | `a14100f0547c8575946cd2feda0ecf48a8d91c88` [[link]][5]                                                                                                                                                                                     |
||
| Author:  | `Frank Graffagnino`                                                                                                                                                                                                                        |
| Date:    | `Tue Apr 3 17:01:11 2007 -0500`                                                                                                                                                                                                            |
| Message: | [@00028: changed to make SIM\_DATA\_DIR defined in environment instead of config 
Added default setting to .doug_cshrc and removed setting in cev.cfg More details here: <http://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00028> @] |

Affected Files: 

    .doug_cshrc | 3 +++
     cev.cfg     | 1 -
     2 files changed, 3 insertions(+), 1 deletion(-)

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00027
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.Issues
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00029
 [4]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Frankie "Contact Info"
 [5]: /gitweb/?p=edge;a=commit;h=a14100f0547c8575946cd2feda0ecf48a8d91c88