# 00626: default\_stars\_ files missing from src.dist area

« [00625][1] | [Issues][2] | [00627][3] » 



Summary:  default\_stars\_ files missing from src.dist area

Created:  2017–06–27 16:59

Status:  Released

Category:  Bug

From:  [frankie][4]



Version:  2.4

Released_In:  2.4.1



Description:   


folks that want to build the dsp_drawstar in the src.dist/plugins/examples area are missing the shader .c files required to build. 



* * *



### Comments

* * *

« [00625][1] | [Issues][2] | [00627][3] » 

### Associated Commits

| commit   | `3909da714cba1c34b1625a57a4cbeb24939b6646` [[link]][5]                                                                 |
||
| Author:  | `Frank Graffagnino`                                                                                                    |
| Date:    | `Wed Jun 28 10:49:11 2017 -0500`                                                                                       |
| Message: | [@Issue 00626: Adding in default\_stars\_ shader c files to examples area 
Also updating .gitignore to include them @] |

Affected Files: 

    .gitignore                                   |  2 +
     src.dist/plugins/examples/default_stars_fs.c | 42 ++++++++++++++++++
     src.dist/plugins/examples/default_stars_vs.c | 66 ++++++++++++++++++++++++++++
     3 files changed, 110 insertions(+)

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00625
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.Issues
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00627
 [4]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Frankie "Contact Info"
 [5]: /gitweb/?p=edge;a=commit;h=3909da714cba1c34b1625a57a4cbeb24939b6646