# 00075: problems with canvas row/column locking in double precision mode

« [00074][1] | [Issues][2] | [00076][3] » 



Summary:  problems with canvas row/column locking in double precision mode

Created:  2008–04–04 08:00

Status:  Released

Category:  Bug

From:  [frankie][4]



Version:  1.1

Released_In:  2.0



Description:   
The camera locking features of the canvas plugin don't appear to work when running with double precision.



* * *



### Comments

* * *

« [00074][1] | [Issues][2] | [00076][3] » 

### Associated Commits

| commit   | `a6f1d9902fab00a8f6e320d868b94f68c9597b03` [[link]][5]                             |
||
| Author:  | `Frank Graffagnino`                                                                |
| Date:    | `Fri Apr 4 08:12:16 2008 -0500`                                                    |
| Message: | [@Issue 00075: Canvas recompile after removing printouts and updating comments 
@] |

Affected Files: 

    plugin_Linux_FC3/dsp_drawcanvas.so | Bin 89329 -> 89329 bytes
     1 file changed, 0 insertions(+), 0 deletions(-)
    

| commit   | `98fa65830aedbb7ff7ebb94f35ee63e6f3590ac6` [[link]][6] |
||
| Author:  | `Frank Graffagnino`                                    |
| Date:    | `Fri Apr 4 08:02:25 2008 -0500`                        |
| Message: | [@Issue 00075: Fixed canvas to camera locking bug 
@]  |

Affected Files: 

    plugin_Linux_FC3/dsp_drawcanvas.so | Bin 84431 -> 89329 bytes
     1 file changed, 0 insertions(+), 0 deletions(-)

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00074
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.Issues
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00076
 [4]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Frankie "Contact Info"
 [5]: /gitweb/?p=edge;a=commit;h=a6f1d9902fab00a8f6e320d868b94f68c9597b03
 [6]: /gitweb/?p=edge;a=commit;h=98fa65830aedbb7ff7ebb94f35ee63e6f3590ac6