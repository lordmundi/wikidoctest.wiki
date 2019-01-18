# 00107: feature to check for modified files since release

« [00106][1] | [Issues][2] | [00108][3] » 



Summary:  feature to check for modified files since release

Created:  2008–09–23 15:40

Status:  Released

Category:  Request

From:  [frankie][4]



Version:  2.0

Released_In:  2.1



Description:   


It would be nice to have a way to detect any changed files from the original release. 



* * *



### Comments

**[frankie][4] September 23, 2008, at 03:43 PM:** Implemented this. Future releases will have a md5sums.txt file which can verify the files in the release by running: 



> md5sum -c md5sums.txt 

or, a quieter version: 



> md5sum -c md5sums.txt | grep -v OK 



* * *

« [00106][1] | [Issues][2] | [00108][3] » 

### Associated Commits

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00106
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.Issues
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00108
 [4]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Frankie "Contact Info"