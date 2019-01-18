# 00163: PLANET2 Plugin causes segmentation fault if the number of bump map pages is set to zero

« [00162][1] | [Issues][2] | [00164][3] » 



Summary:  PLANET2 Plugin causes segmentation fault if the number of bump map pages is set to zero

Created:  2009–07–09 17:38

Status:  Released

Category:  Bug

From:  [areeves][4]



Version:  2.0

Released_In:  2.1



Description:   


PLANET2 Plugin causes segmentation fault if the number of bump map pages allocated in memory is set to zero 

Environment Variable: PLANET2\_NUM\_BMP_PAGES 



* * *



### Comments

**[brad][5] Sep 08 2009, at 03:03 PM:** This has been fixed in the latest build! 

* * *

« [00162][1] | [Issues][2] | [00164][3] » 

### Associated Commits

| commit   | `0dc64821fe1436205ea1922fbd006580a9af01e8` [[link]][6]                                                                                                  |
||
| Author:  | `Frankie Graffagnino`                                                                                                                                   |
| Date:    | `Tue Sep 8 17:04:37 2009 -0500`                                                                                                                         |
| Message: | [@Issues 00179 00163 and 00177 
Planet2 bug fixed. See issue database for more details. Mostly fixed crashes and one error in tiling elevation data. @] |

Affected Files: 

    plugin_Linux_FC3/dsp_planet2.so | Bin 415243 -> 423514 bytes
     1 file changed, 0 insertions(+), 0 deletions(-)

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00162
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.Issues
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00164
 [4]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Areeves
 [5]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Brad
 [6]: /gitweb/?p=edge;a=commit;h=0dc64821fe1436205ea1922fbd006580a9af01e8