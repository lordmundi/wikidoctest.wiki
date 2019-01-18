# 00639: .so and .dll extensions not automatically transformed in API files

« [00638][1] | [Issues][2] | [00640][3] » 



Summary:  .so and .dll extensions not automatically transformed in API files

Created:  2018–02–01 10:55

Status:  Submitted

Category:  Bug

From:  [dbankie][4]



Version:  2.4.1

Released_In:  



Description:   


Example API line: transform orbital\_body\_transform orbital\_body\_transform.so 

On Windows, EDGE fails to connect to the sim with this with error: 

Failed to parse API file : 'C:\Users\dbankier\software\simulation\graphics\/sim_data/Root.api' 

    From included file SolarSystemBarycenter.api:
    

Couldn't add transform orbital\_body\_transform: Couldn't load shared object: orbital\_body\_transform.so. 

I can work around this by making a symbolic link (lib\_Win64/orbital\_body\_transform.so → lib\_Win64/orbital\_body\_transform.dll) 



* * *



### Comments

* * *

« [00638][1] | [Issues][2] | [00640][3] » 

### Associated Commits

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00638
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.Issues
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00640
 [4]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Dbankie