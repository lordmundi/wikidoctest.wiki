# 00136: ATI hardware support

« [00135][1] | [Issues][2] | [00137][3] » 



Summary:  ATI hardware support

Created:  2009–02–18 15:12

Status:  Released

Category:  Request

From:  [frankie][4]



Version:  2.0

Released_In:  2.2



Description:   


ATI has been providing accelerated drivers for linux. If DOUG could be used on this hardware we would have more options in terms of hardware and configurations. 



* * *



### Comments

**[frankie][4] February 18, 2009, at 03:14 PM:** If possible, it would be nice if we can get support for both ATI and NVIDIA without having #ifdef checks to do things depending on the vendor. The reason being that the NVIDIA driver on other platforms (such as the MAC) have some of the same issues as the ATI and therefore we would like to get the code as generic as possible. 

**[brad][5] March 28, 2011, at 09:37 AM** This has been accomplished and everything with the exception of Ambient Occlusion should work. 

* * *

« [00135][1] | [Issues][2] | [00137][3] » 

### Associated Commits

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00135
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.Issues
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00137
 [4]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Frankie "Contact Info"
 [5]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Brad