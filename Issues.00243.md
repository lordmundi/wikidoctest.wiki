# 00243: EDGE seg faults with NVIDIA driver < 180.29

« [00242][1] | [Issues][2] | [00244][3] » 



Summary:  EDGE seg faults with NVIDIA driver < 180.29

Created:  2010–05–19 14:31

Status:  Released

Category:  Bug

From:  [jbullock][4]



Version:  2.1

Released_In:  2.2



Description:   


When running with older drivers (probably < 180 series), the planet2 plugin can seg fault. 



* * *



### Comments

**[frankie][5] May 19, 2010, at 02:34 PM:** This is due to the missing glMapBufferRange extension in the driver. The first workaround is to upgrade to a newer driver. If this is not an option to you, you can also use "-nomapbuffer" in the command\_line block of the DSP\_PLANET2 block of your config file. 



* * *

« [00242][1] | [Issues][2] | [00244][3] » 

### Associated Commits

| commit   | `f80f88106ec40b738568fe0c12fc23e8de68e5e7` [[link]][6]                                                                                          |
||
| Author:  | `Brad Bell`                                                                                                                                     |
| Date:    | `Wed May 19 08:25:52 2010 -0500`                                                                                                                |
| Message: | [@Issue 00243: Fixed planet2 bug that caused seg-faults if the 
GL\_ARB\_map\_buffer\_range extension was not supported in the video driver. @] |

Affected Files: 

    plugin_Linux_FC3/dsp_planet2.so | Bin 430591 -> 430671 bytes
     1 file changed, 0 insertions(+), 0 deletions(-)

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00242
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.Issues
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00244
 [4]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Jbullock
 [5]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Frankie "Contact Info"
 [6]: /gitweb/?p=edge;a=commit;h=f80f88106ec40b738568fe0c12fc23e8de68e5e7