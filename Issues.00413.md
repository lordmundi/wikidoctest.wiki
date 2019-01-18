# 00413: add ability to disable or scale a color channel on a viewport

« [00412][1] | [Issues][2] | [00414][3] » 



Summary:  add ability to disable or scale a color channel on a viewport

Created:  2012–03–05 09:34

Status:  Released

Category:  Request

From:  [frankie][4]



Version:  2.2

Released_In:  2.3



Description:   


It would be nice if the RGB channels on a viewport had adjustable gains. 



* * *



### Comments

**[brad][5] March 05, 2012, at 01:51 PM**: This was addressed in the commit for Issue [00353][6]. 

The following is an example how to set the RGB gain on a viewport named "MAIN" so that it only renders the green channel. 

    doug.plugin dsp_speedtest3.view MAIN set -rgb_gain {0.0 1.0 0.0}
    



[![][8]][8]  
The red and blue channels disabled



* * *

« [00412][1] | [Issues][2] | [00414][3] » 

### Associated Commits

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00412
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.Issues
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00414
 [4]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Frankie "Contact Info"
 [5]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Brad
 [6]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00353
 []: https://graphics.jsc.nasa.gov/pmwiki/uploads/Issues/rgb_channel_scaling.jpg
 [8]: https://graphics.jsc.nasa.gov/pmwiki/uploads/Issues/rgb_channel_scaling.jpg