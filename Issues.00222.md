# 00222: add support HDF5 simulation data in simdata playback

« [00221][1] | [Issues][2] | [00223][3] » 



Summary:  add support HDF5 simulation data in simdata playback

Created:  2010–01–19 09:55

Status:  Released

Category:  Request

From:  [admin][4]



Version:  2.0

Released_In:  2.2



Description:   


along with the .trk and csv file format support, it would be nice if it also supported HDF5. 



* * *



### Comments

Support for Trick HDF5 was added as part of Trick 10 support. Added test API and HDF5 outputs to the sim_data/ directory. 

* * *

« [00221][1] | [Issues][2] | [00223][3] » 

### Associated Commits

| commit   | `ba99aae04a8e199dd7d0f1fd605b2ffddd3372c3` [[link]][5]                    |
||
| Author:  | `mark`                                                                    |
| Date:    | `Tue Mar 22 18:31:35 2011 -0500`                                          |
| Message: | [@Issue 00222: Add HDF5 test file and API file to sim_data/ directory 
@] |

Affected Files: 

    sim_data/iss_spin.api |   5 +++++
     sim_data/iss_spin.h5  | Bin 0 -> 77911 bytes
     2 files changed, 5 insertions(+)

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00221
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.Issues
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00223
 [4]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Admin
 [5]: /gitweb/?p=edge;a=commit;h=ba99aae04a8e199dd7d0f1fd605b2ffddd3372c3