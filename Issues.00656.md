# 00656: specifying a model filename beyond 80 characters can cause DOUG to crash

« [00655][1] | [Issues][2] | [00657][3] » 



Summary:  specifying a model filename beyond 80 characters can cause DOUG to crash

Created:  2018–09–11 18:21

Status:  Submitted

Category:  Bug

From:  [frankie][4]



Version:  2.4.1

Released_In:  



Description:   


If the "model" command used to specify models in the "MODELS" block of a config file uses a string that exceeds 80 characters after all environment variables are expanded, memory can get corrupted and cause random crashes and other errors. 

This is a current limitation/bug in the config parsing code in "dsp\_scene.c" that treats that string as a "model" file name without stripping out the path component thereby exceeding the "filename" field of the DSS\_MODEL data portion of the DSS_NODE structure. 



* * *



### Comments

* * *

« [00655][1] | [Issues][2] | [00657][3] » 

### Associated Commits

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00655
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.Issues
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00657
 [4]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Frankie "Contact Info"