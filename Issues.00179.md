# 00179: Incorrect tile caching in dsp_planet2

« [00178][1] | [Issues][2] | [00180][3] » 



Summary:  Incorrect tile caching in dsp_planet2

Created:  2009–09–08 14:17

Status:  Released

Category:  Bug

From:  [brad][4]



Version:  2.0

Released_In:  2.1



Description:   


Sometimes after caching in elevation data the incorrect tile gets displayed 



* * *



### Comments

**[brad][4] Sep 08 2009, at 03:03 PM:** This has been fixed in the latest build! 

* * *

« [00178][1] | [Issues][2] | [00180][3] » 

### Associated Commits

| commit   | `0dc64821fe1436205ea1922fbd006580a9af01e8` [[link]][5]                                                                                                  |
||
| Author:  | `Frankie Graffagnino`                                                                                                                                   |
| Date:    | `Tue Sep 8 17:04:37 2009 -0500`                                                                                                                         |
| Message: | [@Issues 00179 00163 and 00177 
Planet2 bug fixed. See issue database for more details. Mostly fixed crashes and one error in tiling elevation data. @] |

Affected Files: 

    plugin_Linux_FC3/dsp_planet2.so | Bin 415243 -> 423514 bytes
     1 file changed, 0 insertions(+), 0 deletions(-)

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00178
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.Issues
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00180
 [4]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Brad
 [5]: /gitweb/?p=edge;a=commit;h=0dc64821fe1436205ea1922fbd006580a9af01e8