# 00233: dcomm updates to support throttling and performance feedback

« [00232][1] | [Issues][2] | [00234][3] » 



Summary:  dcomm updates to support throttling and performance feedback

Created:  2010–03–31 18:46

Status:  Released

Category:  Request

From:  [frankie][4]



Version:  2.0

Released_In:  2.2



Description:   


this is a request to get dcomm to allow throttling, a user setting which would force comm to not update above a certain rate. 

also, this request is for some capability to query dcomm for some information, such as how many nodes are being transmitted each pass and whether or not more than one pass must be used to accommodate the data. 



* * *



### Comments

[jeff][5]: 2010–07–22 - This allows for throttling of comm, by calling comm at a specified rate, not at the scene update frequency. This allows comm to back off on the amount of bandwidth it consumes. Note that large bandwidth activites, such as loading a state, can take a very long time when throttling. To deal with this problem, comm throttling has a threshold value. When the number of nodes received in a single pass of comm exceeds the threshold value, throttling is suspended and comm will run at full scene update frequency. When the number of nodes per comm pass falls back below this threshold, throttling is reactivated. 

The following Tcl/Tk commands are now available to control/query the throttling operation. 



**doug.plugin dcomm get\_num\_nodes_updated** 
:   returns number of nodes updated in the last comm call 

**doug.plugin dcomm get\_throttle\_status** 
:   returns status: active, inactive, suspended 

**doug.plugin dcomm get\_throttle\_rate** 
:   returns current throttle rate (in seconds) 

**doug.plugin dcomm get\_throttle\_threshold** 
:   returns current throttling threshold 

**doug.plugin dcomm throttle_rate <float>** 
:   sets the throttling rate (in seconds) 

**doug.plugin dcomm throttle_threshold <int>** 
:   sets the threshold of changes before suspending 

**doug.plugin dcomm always_enqueue ‹1|yes|0|no›** 
:   activates or deactivates forced enqueueing of nodes, even if unchanged 



* * *

« [00232][1] | [Issues][2] | [00234][3] » 

### Associated Commits

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00232
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.Issues
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00234
 [4]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Frankie "Contact Info"
 [5]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Jeff