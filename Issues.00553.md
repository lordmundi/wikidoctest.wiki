# 00553: improve performance on Quadro cards

« [00552][1] | [Issues][2] | [00554][3] » 



Summary:  improve performance on Quadro cards

Created:  2015–10–30 09:32

Status:  Released

Category:  Request

From:  [frankie][4]



Version:  2.3

Released_In:  2.4



Description:   


Performance on NVIDIA Quadro cards (even very high end ones) often struggles when running EDGE. This is a request to improve that performance. 



* * *



### Comments

**[frankie][4] October 30, 2015, at 09:42 AM:** It appears that there is a setting in the NVIDIA control panel for the "Global Profile" where you can change the setting to "Workstation - Dynamic Streaming". This appears to make quadro cards work much better where assets are being streamed on and off the card such as video games or simulations. (NOTE: This was on Windows - I'm not sure if the same setting is available on Linux for Quadro cards. Please let me know what you find if you've looked for it on Linux.) Changing this setting seems to cause a huge improvement to framerates for Quadro cards. 



* * *

« [00552][1] | [Issues][2] | [00554][3] » 

### Associated Commits

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00552
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.Issues
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00554
 [4]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Frankie "Contact Info"