# 00372: When using the scale on load option it breaks the pick model function

« [00371][1] | [Issues][2] | [00373][3] » 



Summary:  When using the scale on load option it breaks the pick model function

Created:  2011–06–16 10:29

Status:  Released

Category:  Bug

From:  [brad][4]



Version:  2.2

Released_In:  2.3



Description:   


It appears that when using the scale(sx,sy,sz) option in a config file to scale a model when loading it breaks the pick model function for that model. 



* * *



### Comments

* * *

« [00371][1] | [Issues][2] | [00373][3] » 

### Associated Commits

| commit   | `8eae569bd6dacb78ae96f0860be8da8711bc7bde` [[link]][5]       |
||
| Author:  | `Brad Bell`                                                  |
| Date:    | `Mon Jun 20 10:47:50 2011 -0500`                             |
| Message: | [@Issue 00372: fixed pick not working with scaled models 
@] |

Affected Files: 

    lib_Darwin/libviewer.a       | Bin 1217152 -> 1217616 bytes
     lib_Linux_FC3/libviewer.a    | Bin 1079680 -> 1080076 bytes
     lib_Linux_FC3/libviewer_s.so | Bin 911169 -> 911313 bytes
     lib_Win32/libviewer.dll      | Bin 2411148 -> 2379916 bytes
     4 files changed, 0 insertions(+), 0 deletions(-)
    

| commit   | `c40b5df210edc25abd88da955d2a715240b963f7` [[link]][6]          |
||
| Author:  | `Brad Bell`                                                     |
| Date:    | `Mon Jun 20 10:52:24 2011 -0500`                                |
| Message: | [@EDGE issue 00372: fixed pick not working on scaled models 
@] |

Affected Files: 

    src/dsp/dsp_geom.c | 29 ++++++++++++++++++++++&plusmn;-----
     1 file changed, 23 insertions(+), 6 deletions(-)

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00371
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.Issues
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00373
 [4]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Brad
 [5]: /gitweb/?p=edge;a=commit;h=8eae569bd6dacb78ae96f0860be8da8711bc7bde
 [6]: /gitweb/?p=edge;a=commit;h=c40b5df210edc25abd88da955d2a715240b963f7