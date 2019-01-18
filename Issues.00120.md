# 00120: add mrSID support to gdal library

« [00119][1] | [Issues][2] | [00121][3] » 



Summary:  add mrSID support to gdal library

Created:  2008–11–04 13:59

Status:  Released

Category:  Request

From:  [frankie][4]



Version:  2.0

Released_In:  2.1



Description:   


mrSID support is not included in the gdal library included for mapplugin development. 



* * *



### Comments

**[frankie][4] November 04, 2008, at 02:00 PM:** Done. This required an upgrade to a beta version of gdal (1.6 beta 1 I believe). It also requires some external libraries. 



* * *

« [00119][1] | [Issues][2] | [00121][3] » 

### Associated Commits

| commit   | `bf9d1880f850920a79c8f75973577ce8b6df5e35` [[link]][5] |
||
| Author:  | `Frank Graffagnino`                                    |
| Date:    | `Wed Jan 20 09:29:44 2010 -0600`                       |
| Message: | [@Update md5sums for BETA release 100120 
@]           |

Affected Files: 

    md5sums.txt | 127 +++++++++++++++++++++++++++++++&plusmn;---------------------------
     1 file changed, 67 insertions(+), 60 deletions(-)
    

| commit   | `babf11c4dab065efa911f3bbe0181f9e09cd1bb9` [[link]][6] |
||
| Author:  | `Frank Graffagnino`                                    |
| Date:    | `Wed Jan 20 09:26:52 2010 -0600`                       |
| Message: | [@Updated VERSION file for Beta relase 100120 
@]      |

Affected Files: 

    VERSION | 2 &plusmn;
     1 file changed, 1 insertion(+), 1 deletion(-)
    

| commit   | `85bc0e988678bb93f50a2dc81338ab9c3a1ba35f` [[link]][7]     |
||
| Author:  | `Frank Graffagnino`                                        |
| Date:    | `Tue Nov 4 15:01:32 2008 -0600`                            |
| Message: | [@Issue 00120: Added mrSID support to GDAL and upgrade 
@] |

Affected Files: 

    src.dist/mapplugin/gdal_mapplugins/Makefile        |   3 +&plusmn;
     src.dist/mapplugin/gdal_mapplugins/lib/libgdal.a   | Bin 32446450 -> 30724746 bytes
     &hellip;/mapplugin/gdal_mapplugins/lib/libltidsdk.a     | Bin 0 -> 5168406 bytes
     src.dist/mapplugin/gdal_mapplugins/lib/libpng.a    | Bin 0 -> 178472 bytes
     4 files changed, 2 insertions(+), 1 deletion(-)

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00119
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.Issues
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00121
 [4]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Frankie "Contact Info"
 [5]: /gitweb/?p=edge;a=commit;h=bf9d1880f850920a79c8f75973577ce8b6df5e35
 [6]: /gitweb/?p=edge;a=commit;h=babf11c4dab065efa911f3bbe0181f9e09cd1bb9
 [7]: /gitweb/?p=edge;a=commit;h=85bc0e988678bb93f50a2dc81338ab9c3a1ba35f