# 00472: make gde script work with newer nvidia drivers

« [00471][1] | [Issues][2] | [00473][3] » 



Summary:  make gde script work with newer nvidia drivers

Created:  2013–01–17 14:21

Status:  Released

Category:  Request

From:  [frankie][4]



Version:  2.2

Released_In:  2.3



Description:   


The glxinfo command is not as readily available on linux systems these days. Some distributions have tucked it away under the mesa-demos or mesa-utils. 

This is a request to make the gde script work on more systems even if this is not installed. 



* * *



### Comments

**[frankie][4] January 17, 2013, at 02:35 PM:** This has been done. First off, if glxinfo fails, the script no longer exits - it continues on to try and provide information. Secondly, a 32 bit version of the glxinfo program has been provided for Linux as "bin\_Linux\_FC3/glxinfo_edge". The gde script will now use this binary if the glxinfo command is not found on a linux machine. 



* * *

« [00471][1] | [Issues][2] | [00473][3] » 

### Associated Commits

| commit   | `08a590efa70a88e9067eaa4a9939fa266c9c2e09` [[link]][5]                                                                                                    |
||
| Author:  | `Frank Graffagnino`                                                                                                                                       |
| Date:    | `Thu Jan 17 14:31:33 2013 -0600`                                                                                                                          |
| Message: | [@Issue 00472: Updated gde to work if glxinfo is not found 
Included a local compiled copy of glxinfo for 32 bit linux as bin\_Linux\_FC3/glxinfo_edge @] |

Affected Files: 

    bin_Linux_FC3/glxinfo_edge | Bin 0 -> 25217 bytes
     gde                        |  30 ++++++++++++++++++&plusmn;----------
     2 files changed, 19 insertions(+), 11 deletions(-)

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00471
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.Issues
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00473
 [4]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Frankie "Contact Info"
 [5]: /gitweb/?p=edge;a=commit;h=08a590efa70a88e9067eaa4a9939fa266c9c2e09