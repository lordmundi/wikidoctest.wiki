# 00531: typo in lighting\_effects\_menu.tcl

« [00530][1] | [Issues][2] | [00532][3] » 



Summary:  typo in lighting\_effects\_menu.tcl

Created:  2015–03–10 09:42

Status:  Released

Category:  Bug

From:  [frankie][4]



Version:  2.3

Released_In:  2.4



Description:   


In lighting\_effects\_menu.tcl, there is a command to initialize the menu that is incorrectly written as "init\_light\_effect" when the procedure name is "init\_light\_effects". 

It is unclear as to why this sometimes work written as is. In any case, the menu postcommand should call "init\_light\_effects". 

If you need to fix this before the next EDGE release, you can change the call and add the "s" on the end to make the call to the procedure name "init\_light\_effects" which is defined in the same file. Only that one menu command needs to be updated. 



* * *



### Comments

* * *

« [00530][1] | [Issues][2] | [00532][3] » 

### Associated Commits

| commit   | `82d0ee5fd65bbbaacf4ed6cc343d7dc299b0462f` [[link]][5]       |
||
| Author:  | `Frank Graffagnino`                                          |
| Date:    | `Tue Mar 10 09:46:41 2015 -0500`                             |
| Message: | [@Issue 00531: Fixed typo in lighting\_effects\_menu.tcl 
@] |

Affected Files: 

    gui/lighting_effects_menu.tcl | 2 &plusmn;
     1 file changed, 1 insertion(+), 1 deletion(-)

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00530
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.Issues
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00532
 [4]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Frankie "Contact Info"
 [5]: /gitweb/?p=edge;a=commit;h=82d0ee5fd65bbbaacf4ed6cc343d7dc299b0462f