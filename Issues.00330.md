# 00330: cev\_plume\_drive should only set flags for changes only

« [00329][1] | [Issues][2] | [00331][3] » 



Summary:  cev\_plume\_drive should only set flags for changes only

Created:  2011–03–22 11:27

Status:  Released

Category:  Request

From:  [frankie][4]



Version:  2.1

Released_In:  2.2



Description:   


right now, cev\_plume\_drive.tcl updates the plume flags any time the force nodes are updated. Since it is common for simulations to send out the force node values every cycle, this causes all of the plumes to get updated, which causes a cycle of comm to come out of all of the clients. 

This is a request to only have the flags set if they are not already in the correct state. 



* * *



### Comments

**[frankie][4] March 29, 2011, at 01:45 PM:** Did this for cev\_plume\_drive.tcl and the dynamic_overlays.tcl which was driving the chutes nodes. 



* * *

« [00329][1] | [Issues][2] | [00331][3] » 

### Associated Commits

| commit   | `cd12f5f575818251482d72fea14632fda619ea5e` [[link]][5]                                 |
||
| Author:  | `Frank Graffagnino`                                                                    |
| Date:    | `Tue Mar 29 13:46:34 2011 -0500`                                                       |
| Message: | [@Issue 00330: Also did the changes only update for chutes in 
dynamic_overlays.tcl @] |

Affected Files: 

    gui/dynamic_overlays.tcl | 47 ++++++++++++++++++++++++++++++++++&plusmn;-----------
     1 file changed, 35 insertions(+), 12 deletions(-)
    

| commit   | `47646bc628e802822be906f25713e470816d9e98` [[link]][6]               |
||
| Author:  | `Frank Graffagnino`                                                  |
| Date:    | `Thu Mar 24 10:23:57 2011 -0500`                                     |
| Message: | [@Issue 00330: Updated plume drive to set plumes on changes only 
@] |

Affected Files: 

    gui/cev_plume_drive.tcl | 31 ++++++++++++++++++++++++++++&plusmn;-
     1 file changed, 29 insertions(+), 2 deletions(-)

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00329
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.Issues
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00331
 [4]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Frankie "Contact Info"
 [5]: /gitweb/?p=edge;a=commit;h=cd12f5f575818251482d72fea14632fda619ea5e
 [6]: /gitweb/?p=edge;a=commit;h=47646bc628e802822be906f25713e470816d9e98