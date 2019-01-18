# 00568: avahi-client and avahi-common should be included for linux

« [00567][1] | [Issues][2] | [00569][3] » 



Summary:  avahi-client and avahi-common should be included for linux

Created:  2016–04–14 14:14

Status:  Released

Category:  Request

From:  [frankie][4]



Version:  2.3

Released_In:  2.4



Description:   


If folks have the appropriate avahi-libs package for 32 bit installed, everything works fine. 

But it would be nice if these libs from the avahi-libs 32 bit package were local to edge and not depending on the system. 



* * *



### Comments

* * *

« [00567][1] | [Issues][2] | [00569][3] » 

### Associated Commits

| commit   | `20e7ca665a07f00777611980c0c3c4e9fca60554` [[link]][5]                 |
||
| Author:  | `Frank Graffagnino`                                                    |
| Date:    | `Thu Apr 14 14:21:03 2016 -0500`                                       |
| Message: | [@Issue 00568: Adding in avahi-client and avahi-common 32 bit libs 
@] |

Affected Files: 

    lib_Linux_FC3/libavahi-client.so.3     |   1 +
     lib_Linux_FC3/libavahi-client.so.3.2.5 | Bin 0 -> 64064 bytes
     lib_Linux_FC3/libavahi-common.so.3     |   1 +
     lib_Linux_FC3/libavahi-common.so.3.5.1 | Bin 0 -> 47608 bytes
     4 files changed, 2 insertions(+)

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00567
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.Issues
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00569
 [4]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Frankie "Contact Info"
 [5]: /gitweb/?p=edge;a=commit;h=20e7ca665a07f00777611980c0c3c4e9fca60554