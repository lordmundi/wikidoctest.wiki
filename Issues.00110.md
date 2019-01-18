# 00110: low detail models for some nodes on station are missing

« [00109][1] | [Issues][2] | [00111][3] » 



Summary:  low detail models for some nodes on station are missing

Created:  2008–09–26 16:30

Status:  Released

Category:  Bug

From:  [frankie][4]



Version:  2.0

Released_In:  2.1



Description:   


some of the nodes on staiton (NODE2, COLUMBUS, JEM, etc) are missing the low detail models. 



* * *



### Comments

* * *

« [00109][1] | [Issues][2] | [00111][3] » 

### Associated Commits

| commit   | `52a4fb830f2988deb90a26fd035bbce09d7f85d7` [[link]][5]                                                    |
||
| Author:  | `Brad Bell`                                                                                               |
| Date:    | `Fri Sep 26 18:04:14 2008 -0500`                                                                          |
| Message: | [@Issue 00110 : Updated base model cache to include low detail models of the 
Columbus and JEM modules @] |

Affected Files: 

    cache/eng_graph.base | Bin 87195770 -> 87451711 bytes
     1 file changed, 0 insertions(+), 0 deletions(-)
    

| commit   | `dfb0a86352d4083a2143b0ff81cdaca113f9b3ab` [[link]][6]                     |
||
| Author:  | `Frank Graffagnino`                                                        |
| Date:    | `Fri Sep 26 16:54:15 2008 -0500`                                           |
| Message: | [@Issue 00110: Updated lod.cfg to contain missing low detail lod lines 
@] |

Affected Files: 

    configs/lod.cfg | 359 ++++++++++++++++++++++++++++&plusmn;--------------------------
     1 file changed, 187 insertions(+), 172 deletions(-)

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00109
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.Issues
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00111
 [4]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Frankie "Contact Info"
 [5]: /gitweb/?p=edge;a=commit;h=52a4fb830f2988deb90a26fd035bbce09d7f85d7
 [6]: /gitweb/?p=edge;a=commit;h=dfb0a86352d4083a2143b0ff81cdaca113f9b3ab