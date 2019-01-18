# 00331: potential bug in fix\_ideal\_light.tcl

« [00330][1] | [Issues][2] | [00332][3] » 



Summary:  potential bug in fix\_ideal\_light.tcl

Created:  2011–03–22 12:20

Status:  Released

Category:  Bug

From:  [frankie][4]



Version:  2.1

Released_In:  2.2



Description:   


in fix\_ideal\_light.tcl, there is a check to see if a HIGHLIGHT flag is enabled on a node. This check may have issues if more than one flag is enabled. Right now it is: 



    set ideal_state \
      [expr ![lsearch -exact [doug.node [dsp_ideal get -node] get -flags] "HIGHLIGHT"]]
    

which will fail if HIGHLIGHT doesn't show up as the first flag. This check should be: 



    set ideal_state \
      [expr [lsearch -exact [doug.node [dsp_ideal get -node] get -flags] "HIGHLIGHT"] >= 0]
    



* * *



### Comments

* * *

« [00330][1] | [Issues][2] | [00332][3] » 

### Associated Commits

| commit   | `e6343cc3cd33541e26a9addb996070ed51153888` [[link]][5] |
||
| Author:  | `Frank Graffagnino`                                    |
| Date:    | `Tue Mar 22 13:20:02 2011 -0500`                       |
| Message: | [@Issue 00331: Fixed bug in fix\_ideal\_light.tcl 
@]  |

Affected Files: 

    gui/fix_ideal_light.tcl | 4 +&plusmn;-
     1 file changed, 2 insertions(+), 2 deletions(-)

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00330
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.Issues
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00332
 [4]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Frankie "Contact Info"
 [5]: /gitweb/?p=edge;a=commit;h=e6343cc3cd33541e26a9addb996070ed51153888