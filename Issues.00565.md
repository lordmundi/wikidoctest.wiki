# 00565: userdata user.cfg has error in TEXTURE\_MAP\_PATH

« [00564][1] | [Issues][2] | [00566][3] » 



Summary:  userdata user.cfg has error in TEXTURE\_MAP\_PATH

Created:  2016–03–03 13:50

Status:  Released

Category:  Bug

From:  [frankie][4]



Version:  2.3

Released_In:  2.4



Description:   


the userdata directory is delivered as a template for users to create their own userdata directories. In there, the user.cfg file has some paths defined such as TEXTURE\_MAP\_PATH. 

While ":" (colon) is acceptable as a separator on linux machines, it is not valid on windows. Because of that, we only try to use ";" (semicolon) as a path separator. 

Unfortunately, in the userdata/user.cfg the TEXTURE\_MAP\_PATH has a ":" (colon) in it instead of a semicolon. 



* * *



### Comments

**[frankie][4] March 03, 2016, at 01:53 PM:** This is fixed. As a workaround, just edit your user.cfg and replace the ":" with a ";". 



* * *

« [00564][1] | [Issues][2] | [00566][3] » 

### Associated Commits

| commit   | `d42d588b5a78ec2bbd534328e3f060810fbfdb33` [[link]][5]                     |
||
| Author:  | `Frank Graffagnino`                                                        |
| Date:    | `Thu Mar 3 13:54:05 2016 -0600`                                            |
| Message: | [@Issue 00565: Changed : (colon) in TEXTURE\_MAP\_PATH to a semicolon. 
@] |

Affected Files: 

    userdata/user.cfg | 2 &plusmn;
     1 file changed, 1 insertion(+), 1 deletion(-)

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00564
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.Issues
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00566
 [4]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Frankie "Contact Info"
 [5]: /gitweb/?p=edge;a=commit;h=d42d588b5a78ec2bbd534328e3f060810fbfdb33