# 00099: add a warning if update cache is not writeable

« [00098][1] | [Issues][2] | [00100][3] » 



Summary:  add a warning if update cache is not writeable

Created:  2008–09–02 21:13

Status:  Released

Category:  Request

From:  [frankie][4]



Version:  1.1

Released_In:  2.0



Description:   
it seems that a few users have been bitten either with an update cache file that was set to read-only, or with a cache directory that was set to read-only which doesn't allow the update cache to get written out to disk. This can lead to DOUG taking a long time loading models when it starts since they have to be loaded from files and meshed each time.

It would be nice to have a bold warning when the update cache file (normally eng_graph.update) is read-only, or the directory that it needs to be written to is read-only. 



* * *



### Comments

**[brad][5] September 3 2008, at 11:10 AM:** Added a warning message if cache file is configured with "autosave" enabled and the cache directory or cache file is not writable" 

* * *

« [00098][1] | [Issues][2] | [00100][3] » 

### Associated Commits

| commit   | `03d67b92d440376609dc5f09bb7de81d88cb117c` [[link]][6]                                                                                  |
||
| Author:  | `Brad Bell`                                                                                                                             |
| Date:    | `Fri Sep 5 18:31:30 2008 -0500`                                                                                                         |
| Message: | [@Issue 00099 : Added a warning message if user attempts to configure model 
cache to auto-update but does not have write permission @] |

Affected Files: 

    lib_Linux_FC3/libdsp.a    | Bin 734362 -> 735058 bytes
     lib_Linux_FC3/libdsp_s.so | Bin 605416 -> 605584 bytes
     2 files changed, 0 insertions(+), 0 deletions(-)

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00098
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.Issues
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00100
 [4]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Frankie "Contact Info"
 [5]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Brad
 [6]: /gitweb/?p=edge;a=commit;h=03d67b92d440376609dc5f09bb7de81d88cb117c