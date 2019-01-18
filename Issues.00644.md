# 00644: zeroconf service names are invalid

« [00643][1] | [Issues][2] | [00645][3] » 



Summary:  zeroconf service names are invalid

Created:  2018–03–16 12:39

Status:  Submitted

Category:  Bug

From:  [dbankie][4]



Version:  2.4.1

Released_In:  



Description:   


The zeroconf library I was trying to use to discover EDGE services wouldn't allow me to browse for a service name with an underscore, such as doug_wcs. It referenced the RFC below as justification. 

<https://tools.ietf.org/html/rfc6335#section-5.1> 



* * *



### Comments

**[admin][5] March 21, 2018, at 01:43 PM:** Looks like the best thing to do will be to remove any underscores in the service names that aren't the leading underscore. So "\_doug\_wcs.\_tcp" would become "\_dougwcs._tcp" 



* * *

« [00643][1] | [Issues][2] | [00645][3] » 

### Associated Commits

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00643
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.Issues
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00645
 [4]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Dbankie
 [5]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Admin