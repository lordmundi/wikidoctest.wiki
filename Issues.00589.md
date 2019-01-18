# 00589: change default anti-aliasing settings for linux

« [00588][1] | [Issues][2] | [00590][3] » 



Summary:  change default anti-aliasing settings for linux

Created:  2017–01–06 11:37

Status:  Released

Category:  Request

From:  [frankie][4]



Version:  2.3

Released_In:  2.4



Description:   


right now, the default environment variable for the linux nvidia driver anti-aliasing is set to 7. You can query all the possible settings on your system with the following command: 



    > nvidia-settings --query=fsaa --verbose
    
      Attribute 'FSAA' (metecs-frankie2:0.0): 14.
        Valid values for 'FSAA' are: 0, 1, 5, 7, 8, 9, 10, 11, 12 and 14.
        'FSAA' can use the following target types: X Screen.
    
        Note to assign 'FSAA' on the commandline, you may also need to assign
        'FSAAAppControlled' and 'FSAAAppEnhanced' to 0.
    
        Valid 'FSAA' Values
          value - description
            0   -   Off
            1   -   2x (2xMS)
            5   -   4x (4xMS)
            7   -   8x (4xMS, 4xCS)
            8   -   16x (4xMS, 12xCS)
            9   -   8x (4xSS, 2xMS)
           10   -   8x (8xMS)
           11   -   16x (4xSS, 4xMS)
           12   -   16x (8xMS, 8xCS)
           14   -   32x (8xMS, 24xCS)
    
    

Now, keep in mind this will vary from different NVIDIA driver versions and generations of video card. 

This request is to change the "_\_GL\_FSAA\_MODE" variable (which the user normally overrides in their $USERDATA/user\_env.csh file), to default to something higher. This will impact framerates a bit. 



* * *



### Comments

* * *

« [00588][1] | [Issues][2] | [00590][3] » 

### Associated Commits

| commit   | `1ec9173733124ae8959e9e0f0f3c984451776fa3` [[link]][5]                   |
||
| Author:  | `Frank Graffagnino`                                                      |
| Date:    | `Wed Apr 5 10:45:38 2017 -0500`                                          |
| Message: | [@Issue 00589: Updating default anti-aliasing (FSAA) to 5 for nvidia 
@] |

Affected Files: 

    edge_env | 2 &plusmn;
     1 file changed, 1 insertion(+), 1 deletion(-)
    

| commit   | `6d77cad3433c7043594d7c3c5b5df74b18bbab7d` [[link]][6]                                                                    |
||
| Author:  | `Frank Graffagnino`                                                                                                       |
| Date:    | `Fri Jan 6 12:02:14 2017 -0600`                                                                                           |
| Message: | [@Issue 00589: Changing default anti-aliasing level to 12 
This only affects the NVIDIA driver applying anti-aliasing. @] |

Affected Files: 

    edge_env    | 2 &plusmn;
     edge_env.sh | 2 &plusmn;
     2 files changed, 2 insertions(+), 2 deletions(-)

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00588
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.Issues
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00590
 [4]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Frankie "Contact Info"
 [5]: /gitweb/?p=edge;a=commit;h=1ec9173733124ae8959e9e0f0f3c984451776fa3
 [6]: /gitweb/?p=edge;a=commit;h=6d77cad3433c7043594d7c3c5b5df74b18bbab7d