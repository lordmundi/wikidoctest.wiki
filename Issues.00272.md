# 00272: Lensflares not rendered properly in multiple viewport configurations

« [00271][1] | [Issues][2] | [00273][3] » 



Summary:  Lensflares not rendered properly in multiple viewport configurations

Created:  2010–08–31 08:31

Status:  Released

Category:  Bug

From:  [brad][4]



Version:  2.1

Released_In:  2.2



Description:   


When rendering flares that are configured to be rendered when they are off screen often show up on other viewports in the wrong place. 



* * *



### Comments

* * *

« [00271][1] | [Issues][2] | [00273][3] » 

### Associated Commits

| commit   | `e8d9f5d08b81498c3f41bacb39753fafe48cd6cd` [[link]][5]                                      |
||
| Author:  | `Brad Bell`                                                                                 |
| Date:    | `Tue Aug 31 02:16:54 2010 -0500`                                                            |
| Message: | [@Issue 00272 : Fixed rendering bug with flares when configured with multiple 
viewports @] |

Affected Files: 

    plugin_Linux_FC3/dsp_speedtest3.so | Bin 611007 -> 623996 bytes
     1 file changed, 0 insertions(+), 0 deletions(-)

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00271
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.Issues
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00273
 [4]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Brad
 [5]: /gitweb/?p=edge;a=commit;h=e8d9f5d08b81498c3f41bacb39753fafe48cd6cd