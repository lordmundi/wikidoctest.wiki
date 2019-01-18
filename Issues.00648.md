# 00648: Lens name can't start with a number

« [00647][1] | [Issues][2] | [00649][3] » 



Summary:  Lens name can't start with a number

Created:  2018–05–17 14:32

Status:  Submitted

Category:  Bug

From:  [dbankie][4]



Version:  2.4.1

Released_In:  



Description:   


DSP_CONFIG { 

    DATA
        {
            SCENE_LOAD
            {
                CAMERAS
                {
                    node(20mm)
                }
            }
        }
    

} 

CCTV_INFO { 

    LENS_INFO
        {   
            20mm-Lens 17 17 - - 0.0 0.0 1.3117146042 NONE
        }   
    
        20mm
        {   
            0 180 20mm-Lens
        }
    

} 

Aspect ratio is quite wrong. Changing the lens name to not start with a number (for instance, Twenty-mm-Lens) fixes it. 



* * *



### Comments

* * *

« [00647][1] | [Issues][2] | [00649][3] » 

### Associated Commits

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00647
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.Issues
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00649
 [4]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Dbankie