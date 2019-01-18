# 00296: have speedtest ignore sun nodes when doing planet2 lighting

« [00295][1] | [Issues][2] | [00297][3] » 



Summary:  have speedtest ignore sun nodes when doing planet2 lighting

Created:  2010–11–16 10:31

Status:  Released

Category:  Request

From:  [frankie][4]



Version:  2.1

Released_In:  2.2



Description:   


when speedtest3 is getting the sun light information from planet2, we no longer need to use the actual light sources in the scene for the sun (usually nodes called sun and sun2). 

in this case, speedtest should be configured to ignore sun and sun2 when a sun_node has been specified. 



* * *



### Comments

**[brad][5] November 17, 2010, at 1:12 PM:** This has been done 

* * *

« [00295][1] | [Issues][2] | [00297][3] » 

### Associated Commits

| commit   | `935706338e7e41335be36bd0181808a6ca880474` [[link]][6]                                                                                                                                                              |
||
| Author:  | `Brad Bell`                                                                                                                                                                                                         |
| Date:    | `Wed Nov 17 06:50:20 2010 -0600`                                                                                                                                                                                    |
| Message: | [@Issue 00296: Added an EXCLUDE\_FROM\_RENDERING dsp_speedtest block to the 
configs/planet2.cfg, this way if users use the planet2 stuff then the sun nodes will not be considered when rendering the lighting. @] |

Affected Files: 

    configs/planet2.cfg | 10 ++++++++++
     1 file changed, 10 insertions(+)

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00295
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.Issues
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00297
 [4]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Frankie "Contact Info"
 [5]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Brad
 [6]: /gitweb/?p=edge;a=commit;h=935706338e7e41335be36bd0181808a6ca880474