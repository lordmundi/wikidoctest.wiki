# 00462: Lens flare sometimes turns off when it should not

« [00461][1] | [Issues][2] | [00463][3] » 



Summary:  Lens flare sometimes turns off when it should not

Created:  2012–12–14 15:06

Status:  Released

Category:  Bug

From:  [brad][4]



Version:  2.2

Released_In:  2.3



Description:   


When running the video wall in support of the MMSEV sim it shows inconsitent behavoir when rendering the Sun flare models when crossing video display boundries. 



* * *



### Comments

**[brad][4] Jan 03 2013 at 1:20pm**: This has been fixed by correcting bugs in the FLARE\_VIEW\_BUFFERS option to dsp\_speedtest3. To correctly render blooms/flares across display bounderies an entry for each view used to comprise the seamless display needs to be placed into the FLARE\_VIEW\_BUFFERS sub-block of the DSP\_SPEEDTEST block. Each entry should specify the full window of the composite display. 

* * *

« [00461][1] | [Issues][2] | [00463][3] » 

### Associated Commits

| commit   | `262b9cde4a7787e903ca99c81f7beda047d34517` [[link]][5]                                                                        |
||
| Author:  | `Brad Bell`                                                                                                                   |
| Date:    | `Thu Jan 3 13:19:24 2013 -0600`                                                                                               |
| Message: | [@Issue 00462: Fixed bloom and flare rendering issues by fixing bugs in the 
FLARE\_VIEW\_BUFFERS option to dsp_speedtest3 @] |

Affected Files: 

    plugin_Darwin/dsp_speedtest3.so    | Bin 696580 -> 700740 bytes
     plugin_Linux_FC3/dsp_speedtest3.so | Bin 655048 -> 655858 bytes
     plugin_Win32/dsp_speedtest3.dll    | Bin 997194 -> 997742 bytes
     3 files changed, 0 insertions(+), 0 deletions(-)
    

| commit   | `dc85b2dd6644ceda8681a31ace9ce4c824d0523c` [[link]][6]                                                                                |
||
| Author:  | `Brad Bell`                                                                                                                           |
| Date:    | `Thu Jan 3 13:16:09 2013 -0600`                                                                                                       |
| Message: | [@EDGE Issue 00462: fixed bugs in FLARE\_VIEW\_BUFFERS option to eliminate 
problems with flare rendering across multiple displays @] |

Affected Files: 

    src/plugins/dsp_speedtest3.c | 79 +++++++++++++++++++++++++++++&plusmn;-------------
     1 file changed, 55 insertions(+), 24 deletions(-)

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00461
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.Issues
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00463
 [4]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Brad
 [5]: /gitweb/?p=edge;a=commit;h=262b9cde4a7787e903ca99c81f7beda047d34517
 [6]: /gitweb/?p=edge;a=commit;h=dc85b2dd6644ceda8681a31ace9ce4c824d0523c