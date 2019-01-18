# 00593: DSF_LogStatusQ in PixelStream does not work on the Mac.

« [00592][1] | [Issues][2] | [00594][3] » 



Summary:  DSF_LogStatusQ in PixelStream does not work on the Mac.

Created:  2017–03–09 17:25

Status:  Released

Category:  Bug

From:  [alin][4]



Version:  2.3

Released_In:  2.4



Description:   


In dsp\_plugin\_common.h there are 3 routines DSF\_LogStatusQ, DSF\_LogWarningQ, and DSF_LogErrorQ that take variable arguments and creates log messages. The problem is that the vsnprintf(NULL, 0, f, args) call does not work on the Mac and causes a core dump. These calls are only used in one place, PixelStream. Modify the code to use the "Q"-less counterparts. 



* * *



### Comments

**[frankie][5] March 15, 2017, at 02:28 PM:** For commit information, this was accidentally committed under issue [Issues.00558][6]. Note that at this time, the macros for the "Q" versions aren't converted to work with mac - we just removed references to them in the affected plugins. We may go back later and fix. 



* * *

« [00592][1] | [Issues][2] | [00594][3] » 

### Associated Commits

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00592
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.Issues
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00594
 [4]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Alin
 [5]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Frankie "Contact Info"
 [6]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00558