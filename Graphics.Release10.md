# EDGE v1.0 Release Notes

« | [EDGE User’s Guide][1] | » 



## Known Issues

*   [00001][2] - reflections (mirror support) not working correctly when ztile is enabled 
*   [00002][3] - bug in simdata plugin for single array elements 
*   [00003][4] - water shows as black 
*   [00005][5] - 
*   [00006][6] - DOUG error looking for plugin even though it is found 
*   [00007][7] - double-clicking state files can result in weird "after#xxxx" errors 
*   [00008][8] - speedfly incorrectly scales zoom of cameras 
*   [00011][9] - CEV boresight camera positioned incorrectly 
*   [00012][10] - F5, F6, and F7 camera quick keys are broken 
*   [00013][11] - cloud position is not correct 
*   [00015][12] - duplicate "node\_not\_found" routines 
*   [00016][13] - JimboCamRms doesn't move 
*   [00021][14] - chute_graphics.h att should be a double instead of a float 
*   [00023][15] - nasty typo in drive\_plume\_elements.c 
*   [00024][16] - dl.a needs to be added as a library dependency 
*   [00029][17] - fix slight orientation error for RocketCam camera 
*   [00033][18] - Key cue card Dialog needs to be updated. F5-F11 not in use. 
*   [00036][19] - ideal lighting checkbox sometimes not in sync with state 
*   [00045][20] - APAS on CEV needs to roll 180 degrees 
*   [00046][21] - tree.tcl sometimes interferes with tcl errors from other scripts 
*   [00048][22] - AC3D model highlight color is black 



## Feature/Change Requests so far

*   [00010][23] - sim interface code is missing prototypes 
*   [00014][24] - need to be able to append to doug arguments using userdata mechanism 
*   [00017][25] - re-using "curdisplay" variable from mutltidisp.tcl can cause errors 
*   [00018][26] - need to be able to append to LD\_LIBRARY\_PATH using userdata mechanism 
*   [00019][27] - need to be able to remove or overwrite reconfigs with userdata 
*   [00020][28] - add a empty simdata dir under userdata 
*   [00022][29] - add DCF_SetPosD call to comm library 
*   [00025][30] - elevation data for earth imagery requested 
*   [00026][31] - 64 bit comm library requested 
*   [00027][32] - add reference frame structure to graphics sim interface code 
*   [00028][33] - change default config file to inherit SIM\_DATA\_DIR from shell env 
*   [00030][34] - trackcam capability 
*   [00031][35] - update camera targets to store parent node info 
*   [00032][36] - need way to override default state dir with userdata mechanism 
*   [00034][37] - add usage agreement to delivered files 
*   [00035][38] - change plumes to setup animation at init and show/hide at runtime 
*   [00037][39] - Provide ability to create illumination maps for planets via scripts 
*   [00038][40] - Hooks for user DEM data 
*   [00039][41] - Alternate method for rendering planetary poles 
*   [00040][42] - request for simdata gui repeat and step functionality 
*   [00041][43] - add simdata plugin support for csv and TRICK 07 data 
*   [00042][44] - make rocket engine models separate nodes so that they can be hidden 
*   [00043][45] - remove hard-coding of API file in cev\_overlay\_comm 
*   [00044][46] - data file selection in simdata does not honor SIM\_DATA\_DIR env var 
*   [00047][47] - model AUTOUPDATE can cause access to "/users/vr" 
*   [00049][48] - Remove dcomm debug printouts 



## What's New since RC1

*   sim interface code has been reorganized into ANTARES specific and non-ANTARES specific sections 
*   S_module in sim interface code has #define for paths 
*   drive\_plume\_elements.c has been rewritten 
*   updated lunar lander/LSAM model to not have antennas 
*   updated SRB on stage1 to be 5 segment 
*   Updated second stage and OMS plumes 



## What's New since 1.0 Beta

*   updated sim interface package that utilizes arrays and ptr based input for flexibility 
*   new earth imagery updates and imagery databases 
*   earth clouds 
*   ARES 06.6 example data 
*   added parachute placeholders for main and drogue chutes 
*   added LSAM model 
*   added CaLV model 
*   New ARES I/CEV frames to match Level 2 Coordinate systems document 
*   New config file layout 
*   New userdata directory for user customization 



## Install

### To install:

1.  Untar the "edge_v1.0.tgz file". Notice there is a "gisdata" link in that directory that defaults to "/dougdata/gisdata". This is because it is preferable that the gisdata folder reside on the local machine where doug is running. 
2.  Extract the "edge\_data\_pack_v1.0.tgz" (referred to as data pack) somewhere (it is recommended that this be somewhere on the local machine where doug will be run and not on a network path such as a home dir). 
3.  Modify the gisdata link to point to the location where you extracted the data pack. 

That's it. To run, cd into the eng\_graphics directory and type "./run\_graphics" 



### To integrate into your sim:

For ANTARES sims, this integration may have already been done for you. If not, see the [ANTARES integration page][49]. 

For other sims, see the [Orbital sim integration page][50]. 

  


« | [EDGE User’s Guide][1] | »

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.CEVUserGuide10
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00001
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00002
 [4]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00003
 [5]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00005
 [6]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00006
 [7]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00007
 [8]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00008
 [9]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00011
 [10]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00012
 [11]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00013
 [12]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00015
 [13]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00016
 [14]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00021
 [15]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00023
 [16]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00024
 [17]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00029
 [18]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00033
 [19]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00036
 [20]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00045
 [21]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00046
 [22]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00048
 [23]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00010
 [24]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00014
 [25]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00017
 [26]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00018
 [27]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00019
 [28]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00020
 [29]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00022
 [30]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00025
 [31]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00026
 [32]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00027
 [33]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00028
 [34]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00030
 [35]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00031
 [36]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00032
 [37]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00034
 [38]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00035
 [39]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00037
 [40]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00038
 [41]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00039
 [42]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00040
 [43]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00041
 [44]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00042
 [45]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00043
 [46]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00044
 [47]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00047
 [48]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00049
 [49]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.AresIntegration
 [50]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.OrbitalSimIntegration