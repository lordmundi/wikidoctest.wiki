# 00052: correct double pointer in drive\_orbital\_graphics_elements

« [00051][1] | [Issues][2] | [00053][3] » 



Summary:  correct double pointer in drive\_orbital\_graphics_elements

Created:  2007–08–13 15:34

Status:  Released

Category:  Request

From:  [smermel][4]



Version:  1.1

Released_In:  2.0



Description:   
From [smermel][4] in his upgrade notes:

My only beef so far is in model\_pack/generic/src/drive\_orbital\_graphics\_elements.c. The C compiler doesn't like the double ** syntax, and nor do I. Technically, it's wrong. And the `lvlh_rot_matrix   = &(G_OUT&rarr;T_inertial_lvlh)` sort of thing is definitely wrong. It works ok because of the nature of pointers, but the proper syntaxes are: 



    double (* lvlh_rot_matrix)[3];
    ...
    lvlh_rot_matrix = G_OUT->T_inertial_lvlh;
    



* * *



### Comments

* * *

« [00051][1] | [Issues][2] | [00053][3] » 

### Associated Commits

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00051
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.Issues
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00053
 [4]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Smermel