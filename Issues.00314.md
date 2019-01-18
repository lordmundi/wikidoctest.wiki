# 00314: speed up ac3d model loader

« [00313][1] | [Issues][2] | [00315][3] » 



Summary:  speed up ac3d model loader

Created:  2011–01–07 10:46

Status:  Released

Category:  Request

From:  [frankie][4]



Version:  2.1

Released_In:  2.2



Description:   


the ac3d model loading times seem to grow exponentially with the size of the model. this is a request to improve the loading times for large model. 



* * *



### Comments

**[brad][5] January 7, 2010, at 2:40 PM:** The plugin now performs linearly with respect to model size. 



* * *

« [00313][1] | [Issues][2] | [00315][3] » 

### Associated Commits

| commit   | `a0ccee5fb421e204fd02b18ad140aab1887c3a66` [[link]][6]                                    |
||
| Author:  | `Brad Bell`                                                                               |
| Date:    | `Fri Jan 7 08:15:47 2011 -0600`                                                           |
| Message: | [@Issue 00314: The loader now performs in a linear fashion in relation to model 
size. @] |

Affected Files: 

    plugin_Linux_FC3/dsp_acloader.dll | Bin 0 -> 455969 bytes
     plugin_Linux_FC3/dsp_acloader.so  | Bin 70340 -> 72880 bytes
     2 files changed, 0 insertions(+), 0 deletions(-)

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00313
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.Issues
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00315
 [4]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Frankie "Contact Info"
 [5]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Brad
 [6]: /gitweb/?p=edge;a=commit;h=a0ccee5fb421e204fd02b18ad140aab1887c3a66