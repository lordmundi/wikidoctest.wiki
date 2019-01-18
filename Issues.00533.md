# 00533: orbital transform for new JEOD3 is needed

« [00532][1] | [Issues][2] | [00534][3] » 



Summary:  orbital transform for new JEOD3 is needed

Created:  2015–04–21 11:25

Status:  Released

Category:  Request

From:  [frankie][4]



Version:  2.3

Released_In:  2.4



Description:   


JEOD3 now has different rotation matrices available that don't quite line up with what the orbital transform libraries in EDGE were expecting from previous versions. 

This is a request to build a new version that has support for these new variables. 



* * *



### Comments

**[frankie][4] April 21, 2015, at 11:35 AM:** I've added a new transform as "orbital\_transform\_jeod3\_mod2.cpp". Please be aware that it doesn't have much mileage yet, so if you see a frame that doesn't look right, please let me know so we can correct any issues. I've also placed an example API file you can use as a template as "sim\_data/jeod3_example.api". 



* * *

« [00532][1] | [Issues][2] | [00534][3] » 

### Associated Commits

| commit   | `8579ee8aab9df37a67255318d2327a44e1aa98f6` [[link]][5]                                                                             |
||
| Author:  | `Frank Graffagnino`                                                                                                                |
| Date:    | `Tue Apr 21 11:32:00 2015 -0500`                                                                                                   |
| Message: | [@Issue 00533: Added new JEOD3 compatible orbital transform. 
Also included an example api file as sim\_data/jeod3\_example.avi @] |

Affected Files: 

    lib_Darwin/orbital_transform_jeod3_mod2.so         | Bin 0 -> 147568 bytes
     lib_Linux_FC3/orbital_transform_jeod3_mod2.so      | Bin 0 -> 482671 bytes
     lib_Win32/orbital_transform_jeod3_mod2.dll         | Bin 0 -> 3271884 bytes
     sim_data/jeod3_example.api                         |  15 ++
     &hellip;/transforms/orbital_transform_jeod3_mod2.cpp    | 248 +++++++++++++++++++++
     5 files changed, 263 insertions(+)

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00532
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.Issues
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00534
 [4]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Frankie "Contact Info"
 [5]: /gitweb/?p=edge;a=commit;h=8579ee8aab9df37a67255318d2327a44e1aa98f6