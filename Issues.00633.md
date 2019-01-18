# 00633: WCS JPEG and MJPEG broken on Ubuntu 16.04

« [00632][1] | [Issues][2] | [00634][3] » 



Summary:  WCS JPEG and MJPEG broken on Ubuntu 16.04

Created:  2017–07–18 11:25

Status:  Submitted

Category:  Bug

From:  [frankie][4]



Version:  2.4.1

Released_In:  



Description:   


We thought we had this fixed in 00608, but apparently not. When trying to view the /image or /video resource in EDGE WCS when running on Ubuntu 16.04, the web page just shows an empty white box. 



* * *



### Comments

**[frankie][4] July 18, 2017, at 11:27 AM:** We do have a hotfix for Ubuntu users running into this with a replacement doug executable. I would only recommend applying this hotfix if you are running into this issue. But if you are, you can download the hotfix below and unzip it in your EDGE v2.4.1 directory to replace the doug executable and see if it fixes your issue. If you want to easily revert without reinstalling EDGE, backup your doug executable file first. 

[Attach:doug\_exe\_mjpeg\_patch\_170718.tgz][5] 



* * *

« [00632][1] | [Issues][2] | [00634][3] » 

### Associated Commits

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00632
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.Issues
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00634
 [4]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Frankie "Contact Info"
 [5]: https://graphics.jsc.nasa.gov/pmwiki/uploads/Issues/doug_exe_mjpeg_patch_170718.tgz