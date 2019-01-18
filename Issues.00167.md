# 00167: upgrade flycam plugin to read deflections from a node

« [00166][1] | [Issues][2] | [00168][3] » 



Summary:  upgrade flycam plugin to read deflections from a node

Created:  2009–08–13 16:30

Status:  Released

Category:  Request

From:  [frankie][4]



Version:  2.0

Released_In:  2.1



Description:   


this request is for an upgrade to the flycam plugin. the flycam plugin typically reads a deflection from a set of hardware hand controllers and then uses that deflection as a rate which gets integrated into a new camera position. 

this new feature would allow those deflections to be read from a doug node rather than directly from hardware (such as the case with a USB joystick) so that alternative interfaces simply need to set the interface node as an abstract way of getting the flycam to perform the calculations to fly the camera. 



* * *



### Comments

* * *

« [00166][1] | [Issues][2] | [00168][3] » 

### Associated Commits

| commit   | `6a092791fe0fc7ccf642ec4015a312ff3aee6f3d` [[link]][5]                                                                                                                                                                |
||
| Author:  | `Frankie Graffagnino`                                                                                                                                                                                                 |
| Date:    | `Thu Aug 13 16:49:26 2009 -0500`                                                                                                                                                                                      |
| Message: | [@Issue 00167: Added capability to provide flycam deflections via node 
This update allows the flycam plugin to receive the deflections from a hand controller via a doug node rather than from hardware directly. @] |

Affected Files: 

    configs/flycam_node.cfg        | 105 +++++++++++++++++++++++++++++++++++++++++
     plugin_Linux_FC3/dsp_flycam.so | Bin 58612 -> 55161 bytes
     2 files changed, 105 insertions(+)

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00166
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.Issues
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00168
 [4]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Frankie "Contact Info"
 [5]: /gitweb/?p=edge;a=commit;h=6a092791fe0fc7ccf642ec4015a312ff3aee6f3d