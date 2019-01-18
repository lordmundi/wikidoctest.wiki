# 00201: expanded inputs for API file transforms

« [00200][1] | [Issues][2] | [00202][3] » 



Summary:  expanded inputs for API file transforms

Created:  2009–10–30 08:34

Status:  Released

Category:  Request

From:  [ncmerek][4]



Version:  2.0

Released_In:  2.1



Description:   


right now, inputs to api file transforms can be trick variables. 

the only other places I can think of where users might want to feed input to a transform might be: 



1.  from a constant 
2.  from a graphics node 
3.  from a tcl variable 

While all three of these would be great, I think the first one (from a constant) is the most important. 

The following syntax could be used: 



    in vec3 struct_to_gmf_loc = vec3(0,0,100)
    
    in vec3 struct_to_gmf_loc = INPUT_NODE.xyz
    
    in vec3 struct_to_gmf_loc = vec3($global_var_x, $global_var_y, $global_var_z
    
    



* * *



### Comments

**[frankie][5] April 05, 2010, at 12:17 PM:** This has been implemented as far as constants. We are going to close the issue. If people need to have inputs from a node or a tcl variable, then we should open a new issue and request those separately. 



* * *

« [00200][1] | [Issues][2] | [00202][3] » 

### Associated Commits

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00200
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.Issues
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00202
 [4]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Ncmerek
 [5]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Frankie "Contact Info"