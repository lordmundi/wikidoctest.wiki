# EDGE v1.1 Release Notes

« | [EDGE User’s Guide][1] | » 

**NOTE:** These are the release notes for EDGE version 1.1. You can find the release notes for other versions [here][2]. 



## Patches

The following is the release notes for the patches that can be applied to EDGE version 1.1: 

*   [EDGE\_v1.1\_DCOMM_071120][3] 
*   [EDGE\_v1.1\_AC3D_080609][4] 
*   [Reconfig Hotfix for AC3D Patch][5] 



## Upgrading (please read)

Things will have to update if you are updating from EDGE v1.0: 



*   The cev_ascent.tcl script used for plume triggering has been broken into an init script and a drive script. This allows a manager in a multi-client environment to update the plume state so the each client does not have to do it individually. It does require that the clients initialize the animation, however, which is why there is a seperate init script. 
*   TRICK 07 data is now supported in the simdata plugin, so if manual fixes were made to data files to force them to work with the older simdata plugin (such as scaling values from meters to inches, or changing units), these changes should be backed out so that the files can be processed without the manual modifications. 
*   Don't mix the gisdata between 1.1 and 1.0. It is recommended that you make a new gisdata directory (EDGE v1.1 defaults to pointing to "/dougdata/gisdata_1.1/") and put the v1.1 data pack files in there. Also don't forget that you should not be running with the data pack files writeable! Making them writeable allows new data to be downloaded over the internet, but it slows down performance and can go unstable if a corrupt image is downloaded. Only use this if you are building up imagery data!!! Once you have the files the way you want them (the delivered gisdata files should work for most people), you should make sure it is read-only!!! 
*   New nodes have been added and some of them positioned, so if you have your own base state that you use, you will probably want to delete it, run with ours, and regenerate yours. 



## Summary of Changes

We are excited to release EDGE v1.1. Changes include bug fixes, planet2 upgrades, updates to the userdata mechanism, many simdata upgrades and fixes, working examples for LVLH and center of mass nodes, and camera tracking capability (trackcam). 

Planet2 updates consist of improvements in performance, elevation data, planet shading, terrain data for Hadley Rille on the moon, and a script/plugin interface for retrieving altitude data. 

Simdata updates consist of repeat and frame step capabilities, better support for TRICK 05 and 07 data formats, and support for csv (comma delimmitted) data files. 

Please see below for the full list of changes. 



## Installation

### To install:

1.  Untar the "EDGE\_v1.1.tgz file". Notice there is a "gisdata" link in that directory that defaults to "/dougdata/gisdata\_1.1". This is because it is preferable that the gisdata_1.1 folder reside on the local machine where doug is running. 
2.  Extract the "EDGE\_data\_pack_v1.1.tgz" (referred to as data pack) somewhere (it is recommended that this be somewhere on the local machine where doug will be run and not on a network path such as a home dir). 
3.  Modify the gisdata link to point to the location where you extracted the data pack. 
4.  The "model_pack" file is used for sim integration. See the next section if you need to integrate EDGE with a simulation. 

That's it. To run, cd into the eng\_graphics directory and type "./run\_graphics". 



### To integrate into your sim:

For ANTARES sims, this integration may have already been done for you. If not, see the [ANTARES integration page][6]. 

For other sims, see the [Orbital sim integration page][7]. 



## Known Issues



*   [00050][8] - ScrollWheel Bindings For Cue Card GUI doesn't work properly 
*   [00055][9] - AC3D Loader Doesn't Load Backplate Model (attached) Properly 
*   [00056][10] - Simdata Dialogue Doesn't Retain Last Data File Chosen 
*   [00057][11] - symbol collisions between dcomm and libtrick.a 
*   [00060][12] - In AC3D Loader, Textures Seem To Depend On Orientation Or Size 
*   [00062][13] - gde.csh doesn't report driver versions > 100 
*   [00063][14] - gde.csh reports incorrect video memory size 
*   [00064][15] - DCF\_GetNodeID segfaults when node\_name pointer is null 
*   [00065][16] - doug.node command segfaults on type mismatch 
*   [00066][17] - plume comm/ack timing issue 
*   [00067][18] - xfce window manager delays with dialogs 
*   [00072][19] - multidisp weirdness when clicking after changing views 
*   [00074][20] - problems with the -timing command line option 
*   [00075][21] - problems with canvas row/column locking in double precision mode 
*   [00076][22] - fix typo in math\_utils\_library.tcl 
*   [00079][23] - planet2 lat/lon/alt cconversions do not take into account layer rotation 
*   [00083][24] - Earth textures sometimes look crawly 
*   [00084][25] - Models flickering or bleeding through when far away 
*   [00086][26] - possible trackcam bug 
*   [00087][27] - reconfigs don't seem to work after applying AC3D 080609 patch 
*   [00088][28] - toggling some solar arrays on and off causes weird behavior 
*   [00092][29] - gde.csh reports video memory > 1 GB incorrectly 
*   [00100][30] - script plugin doesn't handle toggles with flags other than HIDE flags 
*   [00169][31] - flying FAR away eventually causes seg fault (probably in dcomm) 
*   [00173][32] - Fix DCF_GetRelPosAtt for double precision 



## Fixes and Enhancements 

**NOTE:** This list includes fixes released as part of subsequent patches for this version. 



*   [00001][33] - reflections (mirror support) not working correctly when ztile is enabled 
*   [00002][34] - bug in simdata plugin for single array elements 
*   [00005][35] - 
*   [00008][36] - speedfly incorrectly scales zoom of cameras 
*   [00011][37] - CEV boresight camera positioned incorrectly 
*   [00013][38] - cloud position is not correct 
*   [00014][39] - need to be able to append to doug arguments using userdata mechanism 
*   [00015][40] - duplicate "node\_not\_found" routines 
*   [00016][41] - JimboCamRms doesn't move 
*   [00017][42] - re-using "curdisplay" variable from mutltidisp.tcl can cause errors 
*   [00018][43] - need to be able to append to LD\_LIBRARY\_PATH using userdata mechanism 
*   [00019][44] - need to be able to remove or overwrite reconfigs with userdata 
*   [00020][45] - add a empty simdata dir under userdata 
*   [00021][46] - chute_graphics.h att should be a double instead of a float 
*   [00022][47] - add DCF_SetPosD call to comm library 
*   [00023][48] - nasty typo in drive\_plume\_elements.c 
*   [00024][49] - dl.a needs to be added as a library dependency 
*   [00026][50] - 64 bit comm library requested 
*   [00028][51] - change default config file to inherit SIM\_DATA\_DIR from shell env 
*   [00029][52] - fix slight orientation error for RocketCam camera 
*   [00030][53] - trackcam capability 
*   [00031][54] - update camera targets to store parent node info 
*   [00032][55] - need way to override default state dir with userdata mechanism 
*   [00033][56] - Key cue card Dialog needs to be updated. F5-F11 not in use. 
*   [00034][57] - add usage agreement to delivered files 
*   [00035][58] - change plumes to setup animation at init and show/hide at runtime 
*   [00036][59] - ideal lighting checkbox sometimes not in sync with state 
*   [00037][60] - Provide ability to create illumination maps for planets via scripts 
*   [00040][61] - request for simdata gui repeat and step functionality 
*   [00041][62] - add simdata plugin support for csv and TRICK 07 data 
*   [00043][63] - remove hard-coding of API file in cev\_overlay\_comm 
*   [00044][64] - data file selection in simdata does not honor SIM\_DATA\_DIR env var 
*   [00045][65] - APAS on CEV needs to roll 180 degrees 
*   [00046][66] - tree.tcl sometimes interferes with tcl errors from other scripts 
*   [00049][67] - Remove dcomm debug printouts 
*   [00057][11] - symbol collisions between dcomm and libtrick.a 
*   [00060][12] - In AC3D Loader, Textures Seem To Depend On Orientation Or Size 

  


« | [EDGE User’s Guide][1] | »

 [1]: Graphics.CEVUserGuide10
 [2]: Graphics.ReleaseNotes
 [3]: Graphics.DCOMMPatch071120ReleaseNotes
 [4]: Graphics.AC3DPatch080609ReleaseNotes
 [5]: Graphics.ReconfigHotfixForAC3DPatch
 [6]: Graphics.AresIntegration
 [7]: Graphics.OrbitalSimIntegration
 [8]: Issues.00050
 [9]: Issues.00055
 [10]: Issues.00056
 [11]: Issues.00057
 [12]: Issues.00060
 [13]: Issues.00062
 [14]: Issues.00063
 [15]: Issues.00064
 [16]: Issues.00065
 [17]: Issues.00066
 [18]: Issues.00067
 [19]: Issues.00072
 [20]: Issues.00074
 [21]: Issues.00075
 [22]: Issues.00076
 [23]: Issues.00079
 [24]: Issues.00083
 [25]: Issues.00084
 [26]: Issues.00086
 [27]: Issues.00087
 [28]: Issues.00088
 [29]: Issues.00092
 [30]: Issues.00100
 [31]: Issues.00169
 [32]: Issues.00173
 [33]: Issues.00001
 [34]: Issues.00002
 [35]: Issues.00005
 [36]: Issues.00008
 [37]: Issues.00011
 [38]: Issues.00013
 [39]: Issues.00014
 [40]: Issues.00015
 [41]: Issues.00016
 [42]: Issues.00017
 [43]: Issues.00018
 [44]: Issues.00019
 [45]: Issues.00020
 [46]: Issues.00021
 [47]: Issues.00022
 [48]: Issues.00023
 [49]: Issues.00024
 [50]: Issues.00026
 [51]: Issues.00028
 [52]: Issues.00029
 [53]: Issues.00030
 [54]: Issues.00031
 [55]: Issues.00032
 [56]: Issues.00033
 [57]: Issues.00034
 [58]: Issues.00035
 [59]: Issues.00036
 [60]: Issues.00037
 [61]: Issues.00040
 [62]: Issues.00041
 [63]: Issues.00043
 [64]: Issues.00044
 [65]: Issues.00045
 [66]: Issues.00046
 [67]: Issues.00049