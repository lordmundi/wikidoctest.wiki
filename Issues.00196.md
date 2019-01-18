# 00196: add -D capability to doug and dsp_manager command line

« [00195][1] | [Issues][2] | [00197][3] » 



Summary:  add -D capability to doug and dsp_manager command line

Created:  2009–10–21 11:01

Status:  Released

Category:  Request

From:  [frankie][4]



Version:  2.0

Released_In:  2.1



Description:   


being able to pass a define on the command line would be really useful for platforms such as windows where environment variables will not be used to configure the application. 



* * *



### Comments

**[brad][5] Oct 23 2009, at 12:12 PM:** This has been implemented and is in /vr/vr1/VR/src/edge/doug/lib\_Linux\_FC3/libdsp.a(so)! 

Now you can do things like run\_graphics -DSTATE\_ARGS="-input ${DOUG_HOME}/states/cev -atinit" then later in a config file use the environment variable like normal: 



    -plugin state '${STATE_ARGS}'
    



* * *

« [00195][1] | [Issues][2] | [00197][3] » 

### Associated Commits

| commit   | `c339360dd1f87acec1568fb988e76302731cb21a` [[link]][6]                                   |
||
| Author:  | `vr`                                                                                     |
| Date:    | `Wed Oct 28 16:31:21 2009 -0500`                                                         |
| Message: | [@Issue 00196: add -D capability to command line 
See usage on the Issue on the wiki! @] |

Affected Files: 

    lib_Linux_FC3/libdsp.a    | Bin 753154 -> 747744 bytes
     lib_Linux_FC3/libdsp_s.so | Bin 622877 -> 613565 bytes
     2 files changed, 0 insertions(+), 0 deletions(-)

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00195
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.Issues
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00197
 [4]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Frankie "Contact Info"
 [5]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Brad
 [6]: /gitweb/?p=edge;a=commit;h=c339360dd1f87acec1568fb988e76302731cb21a