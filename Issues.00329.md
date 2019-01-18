# 00329: request for autoiris capability

« [00328][1] | [Issues][2] | [00330][3] » 



Summary:  request for autoiris capability

Created:  2011–03–21 13:03

Status:  Released

Category:  Request

From:  [frankie][4]



Version:  2.1

Released_In:  2.2



Description:   


this is a request for a lighting effect which has a viewport automatically adjust values to lighten up dark areas of a scene and vice versa similar to the auto-iris of a camera. 



* * *



### Comments

* * *

« [00328][1] | [Issues][2] | [00330][3] » 

### Associated Commits

| commit   | `e485a63474494f4fbec87d037a82c5e011ce28d7` [[link]][5]                                                                                                                                                                                                                                                                                                                                                                      |
||
| Author:  | `Frank Graffagnino`                                                                                                                                                                                                                                                                                                                                                                                                         |
| Date:    | `Thu Mar 24 17:32:10 2011 -0500`                                                                                                                                                                                                                                                                                                                                                                                            |
| Message: | [@Issue 00329: Updated so speedtest commands not called initially if autoiris 
off It turns out that the calls to these function will have to enable viewdata. In cases where the user (or the benchmark tests) want to turn off viewdata, simply including this script would turn it back on. This fix changes it so that if it isn't on at init, it doesn't run through the process routine until someone turns it on. @] |

Affected Files: 

    gui/lighting_effects_menu.tcl | 2 &plusmn;
     1 file changed, 1 insertion(+), 1 deletion(-)
    

| commit   | `af8a7b6f39b90cc2dae6eddf92875673094ba9c2` [[link]][6]                                                             |
||
| Author:  | `Frank Graffagnino`                                                                                                |
| Date:    | `Mon Mar 21 13:43:49 2011 -0500`                                                                                   |
| Message: | [@Issue 00329: Added in autoiris capability 
Basically brad's script integrated into the lighting effects menu. @] |

Affected Files: 

    gui/lighting_effects_menu.tcl | 91 +++++++++++++++++++++++++++++++++++++++&plusmn;--
     1 file changed, 85 insertions(+), 6 deletions(-)

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00328
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.Issues
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00330
 [4]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Frankie "Contact Info"
 [5]: /gitweb/?p=edge;a=commit;h=e485a63474494f4fbec87d037a82c5e011ce28d7
 [6]: /gitweb/?p=edge;a=commit;h=af8a7b6f39b90cc2dae6eddf92875673094ba9c2