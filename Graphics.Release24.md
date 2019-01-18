# EDGE v2.4 Release Notes

« | [EDGE User’s Guide][1] | » 



**On this page…** ([hide][2])

1.  1. [Patches][3]
2.  2. [Upgrading (please read)][4]
3.  3. [Summary of Changes][5]
    1.  3.1 [Procedural Noise Capability on Planet Layers][6]
    2.  3.2 [Performance Profiling Capability][7]
    3.  3.3 [64-bit DCOMM Libraries for Mac and Windows][8]
    4.  3.4 [Higher Performance from Caching Web Commanding Server][9]
    5.  3.5 [Toggle Fullscreen at Run-time][10]
    6.  3.6 [DCOMM Debugging Capability Added][11]
    7.  3.7 [New Wavefront (OBJ) Model Loader Capability][12]
    8.  3.8 [Dynamic Cone Drawing Capability][13]
    9.  3.9 [Trick 15 support][14]
    10. 3.10 [New dsp_info plugin][15]
    11. 3.11 [Node dialog changes to indicate node attitude order][16]
    12. 3.12 [Configurable anti-aliasing for offline dsp_poster2 images][17]
    13. 3.13 [Low latency Video Streaming][18]
    14. 3.14 [Image Distortion Capability][19]
4.  4. [Installation][20]
    1.  4.1 [Linux and Mac][21]
    2.  4.2 [Windows][22]
    3.  4.3 [To integrate into your sim:][23]
5.  5. [Fixes and Enhancements][24]
6.  6. [Known Issues][25]

**NOTE:** These are the release notes for EDGE version 2.4. You can find the release notes for other versions [here][26]. 



## 1.  Patches

No patches exist for this version yet. 



## 2.  Upgrading (please read)

While EDGE v2.4 is considered a fairly significant release in terms of new features and compatibility issues, most projects should be able to use their 2.3 userdata directories without much interruption. Follow the install instructions in this document and use the "USERDATA" environment variable to point to your userdata directory before starting EDGE (exactly as was done in previous versions). For windows users, the USERDATA directory is usually pointed to in the .bat file used to startup EDGE. 



*   EDGE is now 64 bit only 
    *   While the transition to 64 bit has been slow, now that we are on the train, we don't have enough resources to support both 32 bit and 64 bit builds. The good news is very few (if anyone) is still running 32 bit machines or operating systems any more so the impact of this should be low, but it should making installing dependencies much easier. However, if your userdata includes custom plugins, you will need to rebuild those as 64 bit plugins. 
    

*   Base cache updates require deleting USERDATA update caches 
    *   With the base model cache being updated, the update cache files that user's will have in their $USERDATA/cache folders will not be compatible with EDGE v2.4. As you bring over your existing USERDATA to EDGE v2.4, be sure and delete this update cache file to allow it to be rebuilt the next time you gracefully exit EDGE. If you don't do this, symptoms will include odd geometry with odd colors or crazy lighting. Delete your $USERDATA/cache/user_cache.update files if upgrading to EDGE v2.4! Keep in mind, to rebuild your cache file, all of the model files referenced in the scene requires that those model files be present and readable. Future cache files should be written with a version in them to avoid conflicts. 
    

*   The latest ISS model requires more resources 
    *   The ISS model in EDGE has been updated to the latest configuration which includes more modules and tons more cables and things like that. All of that adds up to more polygons and a bit more resource requirements on EDGE. This would only apply to scenes that load the ISS model. 
    

*   The CCTV plugin has been removed from loading by default. 
    *   If you were relying on the CCTV plugin (for example to enforce a 4:3 aspect ratio) and not specifically adding it into your display context, you will need to make sure to add it into your display context in the plugins block. It is still there commented out in cev.cfg and blank.cfg so you can use that as a guide. 



## 3.  Summary of Changes

We are excited to release EDGE v2.4 (codenamed "snead"). Changes are many. See the full list in the "Fixes and Enhancements" below. Some of the most notable changes are: 



 [![][28]][28]  
Lunar regolith in EDGE v2.4 when MOON_EFFECTS are turned on



#### 3.1  Procedural Noise Capability on Planet Layers

Often time, pseudo-random noise is used to add detail procedurally in shaders. This capability now exists in EDGE v2.4, and it has a sample implementation delivered for the Moon ground layer. You can enable this effect from the Moon shader by making the node "MOON_EFFECTS" visible. For more details, see issue [Issues.00507][29] 



#### 3.2  Performance Profiling Capability

Running EDGE with the "-timing" command line switch will print out timing metrics on exit. You can also print timing information and reset it using tcl commands. Finally, you can instrument a specific section of code with a simple macro in your plugin. For more details, see issue [Issues.00204][30]. 



#### 3.3  64-bit DCOMM Libraries for Mac and Windows

DCOMM libraries for Mac and Windows are now available in 64 bit! Actually, all of EDGE is now 64 bit. :) 



#### 3.4  Higher Performance from Caching Web Commanding Server

For folks running the Web Commanding Server where they may be a high number of requests, or a large number of clients, a new caching capability has been added. If the same request comes more than once before the expiration period has elapsed, the cached result will be returned. Many default callbacks have expiration times appropriate for how often the data changes. Similarly, users constructing their own web resources can set the expiration for each resource however they want. For more details, see issue [Issues.00486][31]. 



 [![][33]][33]  
New menu allows the user to toggle the menu bar and fullscreen.



#### 3.5  Toggle Fullscreen at Run-time

Running EDGE with the "-fullscreen" and "-noborder" command line options will allow you to run in a complete fullscreen mode with no window decorations. However, if you wish to also retain keyboard and mouse window focus, this is not effective. A new interactive method has been added in the right-click menu to let the user toggle the menu bar and fullscreen while retaining the ability to use the mouse and fly the camera with the keyboard. For more details, see issue [Issues.00502][34]. 



#### 3.6  DCOMM Debugging Capability Added

Two of the most common issues when dealing with DCOMM are nodes not being sent out when they are expected to be, or nodes being sent out when they aren't expected (sometimes leading to a performance issue). With this new capability, you can now make a call to set a "debug node" and see a printout any time that node is sent out over DCOMM. You can also set a special node name to see all outgoing nodes printed out. See issue [Issues.00504][35] for more details. 



#### 3.7  New Wavefront (OBJ) Model Loader Capability

Wavefront models (usually a .obj extension) are very popular. With the release, we include a new model loading capability to support loading obj files and the associate material (.mtl) files. This capability is in beta and has some limitations, but the source is provided for you to enhance and fix as needed. For more details, see issue [Issues.00541][36]. 



 [![][38]][38]  
New coneatron plugin to dynamically draw cones



#### 3.8  Dynamic Cone Drawing Capability

Often times in scenes, especially those with space vehicles, it is nice to be able to visually inspect some envelope or corridor. The new dsp_coneatron plugin in EDGE v2.4 allows the user to use a GUI to dynamically draw a cone in the scene and then export that cone to a model file for use later. To see more info on the coneatron plugin, read here: [Graphics.EDGEConeatronPluginReference][39] 



#### 3.9  Trick 15 support

Support for Trick 15 simulations has been added to the simdata plugin. This should allow users to hook up to live Trick 15 simulations as well as load recorded data. As Trick 15 is only beginning to be used, there has been limited testing so please let us know if you run into any issues. 



#### 3.10  New dsp_info plugin

Sometimes more information about a node is needed than the doug.node command can provide. With the dsp\_info plugin and the "dsp\_info.node" tcl command you can now query things such as what model filename(s) a node is using, what .str file it was loaded from, what the relative position of the node is relative to another node, and what the model scale is. You can find documentation on using the new dsp_info plugin here: [Graphics.EDGEInfoPluginReference][40] 



 [![][42]][42]  
Node Order field in dialog for non-PYR nodes.



#### 3.11  Node dialog changes to indicate node attitude order

It is common for most nodes in EDGE to use PYR sequence for Euler angles. However, occasionally nodes will use other sequences, such as PRY for the EARTH\_BODY\_REF node. This update causes the node edit dialog to show an extra field when the order is not PYR. Otherwise, it will look the same. 



#### 3.12  Configurable anti-aliasing for offline dsp_poster2 images

The poster2 plugin is used for offline images for things like screenshots, and for frames of movies. The latest update let's user configure super-sampling and multi-sampling of the images, which is very useful for rendering high quality posters and movies. See [Issues.00544][43] for more information and the tcl commands that are available. 



#### 3.13  Low latency Video Streaming

Previous releases of EDGE introduced video streaming such as the MJPEG stream to a web browser. In this version, a new low-latency version of streaming is added via the PixelStream plugin. It has the advantage of having a very low latency, however, as the packet format is not a particular standard, it will require a custom client to be used to render the received video. There is an example client included for linux and mac. You can read more about the PixelStream capability here: [Graphics.PixelstreamPlugin][44]. 



 [![][46]][46]  
Example distortion using the dsp_distort2 plugin.



#### 3.14  Image Distortion Capability

Occasionally you may want to distort the images coming out of EDGE - for example to perform distortion correction, or to model the characteristics of a particular camera. A completely configurable image distortion capability (both from offline images from the dsp\_poster2 plugin and real-time images in the EDGE window) is provided via the dsp\_distort2 plugin. You can read about the dsp_distort2 plugin here: [Graphics.PerformImageDistortion][47]. 



## 4.  Installation

### To install:

#### 4.1  Linux and Mac

1.  Unzip the "EDGE_v2.4.zip" file. 
2.  Change into the EDGE\_v2.4 directory and run "./run\_graphics" 
3.  Optionally, run "./run_benchmarks" to get a performance assessment and mail in the results 

That's it. As mentioned above, Linux and Mac users can also type "./run_benchmarks" to get a performance assessment of your machine. Email in your benchmark results to help us measure the effects of different drivers, kernel versions, etc., or just to brag about your fancy new hardware. 

**NOTE:** Obviously the support libraries that are installed can vary widely from machine to machine. For example, some common packages you may need to install are (package names taken from red-hat based flavor - you may have adjust for debian or others): 

*   glibc 
*   avahi-libs (sometimes called avahi-devel) 
*   mesa-libglu (sometimes called mesa-libGLU) 
*   libXmu (sometimes called libXmu) 
*   libXScrnSaver (sometimes called libXScrnSaver) 
*   libXft (sometimes called libXft) 
*   libjpeg (sometimes called libjpeg) 
*   glx-utils 

If EDGE gives you an error about a missing library, you can find what package provides them using yum commands such as "yum whatprovides libXss.so.1" and installing the 32 bit version. 



#### 4.2  Windows

Eventually we want to have a nice installer for Windows. For now, do the following: 

1.  Unzip the "EDGE_v2.4.zip" file. 
2.  Double click "run_graphics.bat" to start EDGE. 



#### 4.3  To integrate into your sim:

*   For simple desktop integration with a TRICK simulation, try using the simdata plugin found under the "Options" menu. You can read more about this on the [Graphics.DspSimdataNew][48] page. This supports both live sims and post-sim visualization of recorded data. 
*   If you want to integrate a Trick simulation, or any other external program using the DCOMM library, see the [DCOMM Light Client page][49]. 



## 5.  Fixes and Enhancements

*   [00134][50] - procedural noise capability in shaders for terrain 
*   [00204][30] - performance profiler troubleshooting tool 
*   [00352][51] - initial focus issue on mac 
*   [00416][52] - DOUG provided mouse coordinates not reliable 
*   [00421][53] - 64 bit native build of DOUG 
*   [00422][54] - 64 bit DCOMM library for Mac OSX 
*   [00473][55] - add crossplatform smarts for transform shared lib extension 
*   [00477][56] - libjpeg requires newer glib than RHEL 4.x boxes have 
*   [00478][57] - Incorrect planetary shading on some systems 
*   [00479][58] - EDGE version reported incorrectly as 2.2 when running in windows 
*   [00480][59] - EDGE WCS sometimes has error on Windows 
*   [00481][60] - Add ability to capture tcl output when running in windows 
*   [00484][61] - improve performance in cev\_overlay\_comm.tcl 
*   [00485][62] - WCS should deliver xsl and xslt files as application/xslt+xml 
*   [00486][31] - implement WCS caching to handle back-to-back requests 
*   [00488][63] - dsp_jpeggrab can segfault if large images are requested after a small one 
*   [00489][64] - modify WCS so that requests are not accepted until DOUG is fully running 
*   [00490][65] - add in mrest 2.0 resources to web commanding server 
*   [00491][66] - better support for Intel graphics chipsets 
*   [00492][67] - add comments to material definitions in speedy.cfg 
*   [00494][68] - Documentation for Tcl functions in canvas plugin 
*   [00495][69] - Ambient Occlusion feature not working in 319.xx series of NVIDIA driver 
*   [00496][70] - register\_local\_service corrupting entries if service name has spaces 
*   [00498][71] - add in RCS function examine env variables 
*   [00499][72] - 64 bit DCOMM library for windows 
*   [00500][73] - Add 3D TV support 
*   [00502][34] - Simple method for running fullscreen while maintaining keyboard focus 
*   [00504][35] - add debug capability to DCOMM to know when a node is sent out 
*   [00505][74] - add simple example of a DCOMM light client 
*   [00506][75] - src.dist makefile updates to address warnings on Mac OSX 
*   [00507][29] - lunar soil and regolith effects 
*   [00509][76] - problem when DEFINES expand to greater than 500 characters 
*   [00510][77] - bug when selecting user defined playback speed in simdata during dov playback 
*   [00511][78] - Simdata timebar does not update progress during image capture to disk 
*   [00515][79] - crazy lightning may occur with some driver versions 
*   [00516][80] - Add DCF\_ClientConnectionAvailable to d\_comm.h 
*   [00517][81] - Update headers for Trick 13 compatibility 
*   [00518][82] - add ability to get node model scale from tcl 
*   [00519][83] - update tcl RTD (radians to degrees) constant to have more precision 
*   [00520][84] - EDGE v2.3 appears to be incompatible with NVIDIA driver 340.24 
*   [00521][85] - bug in dsp\_planet2.info -planets and -planet\_layers tcl commands 
*   [00522][86] - bug when loading a state file where a node has only a parent change 
*   [00525][87] - Erroneously culled planet geometry when planet has large elevation deviations 
*   [00527][88] - DCOMM bug where unchanged nodes are still sent out over network 
*   [00529][89] - Scaling a model doesn't apply to graphics model frame 
*   [00530][90] - rendering accuracy issue in CCTV plugin 
*   [00531][91] - typo in lighting\_effects\_menu.tcl 
*   [00532][92] - src.dist transforms makefile needs mac and windows support 
*   [00533][93] - orbital transform for new JEOD3 is needed 
*   [00534][94] - allow speedy.cfg to be removed from startup 
*   [00535][95] - optimize string stream operations in simdata transforms 
*   [00536][96] - add in new JEOD3 quaternion version of transform 
*   [00537][97] - simdata does not search for transforms in userdata on win32 
*   [00538][98] - update simdata to support Trick 15 sims 
*   [00539][99] - make integrated debugger capability compatible with lldb 
*   [00540][100] - deleting a canvas deletes more than intended 
*   [00541][36] - add capability to load obj wavefront models 
*   [00542][101] - increase drawstar plugin performance 
*   [00544][43] - Upgrade poster2 to support configurable multisampling and supersampling 
*   [00546][102] - NVIDIA 355.x series driver has issues with ambient occlusion 
*   [00547][103] - add ability in tcl to get node position relative to another node 
*   [00548][104] - add tcl command to query filename of model that a node is using 
*   [00549][105] - dynamic cone drawing capability 
*   [00550][106] - ability to mirror a node position and attitude into another 
*   [00551][107] - Update node edit dialog to indicate node order 
*   [00553][108] - improve performance on Quadro cards 
*   [00554][109] - remove cctv plugin from default loads 
*   [00555][110] - Update benchmarks to work with latest NVIDIA drivers 
*   [00556][111] - update ISS model to latest version 
*   [00557][112] - add in json tcl package 
*   [00558][113] - simdata should check the sim rt cycle and warn if it is too slow 
*   [00559][114] - add plugin logging functions that accept variable argument lists 
*   [00560][115] - add logging function for printing out a matrix 
*   [00561][116] - fix compiler warnings about deprecated conversions of string constants 
*   [00562][117] - low latency video streaming 
*   [00563][118] - update defns.mk to allow redefinition of c files spec 
*   [00564][119] - add undo flags button to edit models GUI 
*   [00565][120] - userdata user.cfg has error in TEXTURE\_MAP\_PATH 
*   [00566][121] - add WCS information to show USERDATA version information 
*   [00568][122] - avahi-client and avahi-common should be included for linux 
*   [00570][123] - EDGE/DOUG interfaces issues under El Capitan 
*   [00571][124] - Trick 16 units change breaks EDGE variable server interface 
*   [00572][125] - EDGE surface shader plugin not working under El Capitan 
*   [00573][126] - potential memory issues in dcomm library 
*   [00574][127] - earth imagery looks a bit bleached out 
*   [00575][128] - request for plugin that will show any node changes 
*   [00576][129] - image distortion capability 
*   [00577][130] - output frames directory not being shown on simdata GUI 
*   [00579][131] - user cache filename should be version specific 
*   [00580][132] - jpegsave filenames should default to jpg instead of jpeg 
*   [00581][133] - bug with transparent textures when close to the earth 
*   [00583][134] - manager default tcl precision is too low 
*   [00584][135] - make get\_global\_var support arrays 
*   [00585][136] - change simdata default to Trick 1x sims 
*   [00586][137] - EDGE is broken on OSX Sierra 
*   [00587][138] - add more lightning storms 
*   [00589][139] - change default anti-aliasing settings for linux 
*   [00590][140] - add ability to scale a color channel in a canvas 
*   [00591][141] - retrieving canvas foreground and background colors doesn't work 
*   [00593][142] - DSF_LogStatusQ in PixelStream does not work on the Mac. 
*   [00594][143] - Increase initial window size 
*   [00595][144] - Add a new Input Device Framework (IDF) camera controller 
*   [00596][145] - Compile EDGE for Win64 
*   [00599][146] - Change point of contact to Eddie 
*   [00600][147] - Add config defines for window size 
*   [00601][148] - Create an edge-config utility 
*   [00604][149] - Enable anti-aliasing on the Mac 



## 6.  Known Issues

*   [00074][150] - problems with the -timing command line option 
*   [00086][151] - possible trackcam bug 
*   [00100][152] - script plugin doesn't handle toggles with flags other than HIDE flags 
*   [00102][153] - ztile boundaries show up as lines in planet2 textures 
*   [00103][154] - weird planet2 shading issues 
*   [00114][155] - comm connection error message can cause seg fault 
*   [00121][156] - DSF_GetMapData() may be returning grey when it shouldn't 
*   [00173][157] - Fix DCF_GetRelPosAtt for double precision 
*   [00219][158] - one canvas per viewport when using associate_canvas helper function 
*   [00349][159] - Record plugin cannot handle command arguments with spaces 
*   [00350][160] - figure out why anti-aliasing looks poor on newer nvidia drivers 
*   [00351][161] - dsp_simdata plugin hangs when attempting to unload it on windows 
*   [00366][162] - BASE_ISS state has typos for JimboCam and JIMBO nodes 
*   [00387][163] - CP_7 camera model doesn't rotate with pan/tilt 
*   [00403][164] - poster2 images don't work well with ambient occlusion and blooming 
*   [00414][165] - Simdata stuck while initiating connection 
*   [00415][166] - dsp_hslloader does not error gracefully on unsupported str files 
*   [00420][167] - dcomm library on Mac gives warning 
*   [00427][168] - ac3d loader may be loading some texture coordinates incorrectly 
*   [00433][169] - Sometimes -ztile produces artifacts at or near the boundry between slices 
*   [00439][170] - switch to dynamic allocation for routines that process config file strings 
*   [00487][171] - WCS mobile pages not updating correctly in Internet Explorer 
*   [00493][172] - trackcam causing flickering problems when recording frame images for a movie file 
*   [00497][173] - autocollapse command line option broken 
*   [00512][174] - Simdata dialogue window interferes with image capture 
*   [00513][175] - Jittery Camera Tracking with Simdata Image Capture 
*   [00545][176] - redefining STARS\_CONFIG\_FILE does not remove drawstar plugin 
*   [00552][177] - lod should hide nodes that are below minimum size or above max distance 
*   [00578][178] - time based lod animation doesn't work on windows 
*   [00592][179] - doug callbacks on nodes seem to be getting called twice 
*   [00598][180] - transparent models not showing correctly on Macs with AMD graphics 
*   [00603][181] - Ugly underlines for menu accelerators on Ubuntu 16.04 
*   [00606][182] - DCOMM on Windows no longer working 
*   [00607][183] - EDGE seg faults on some linux systems 
*   [00608][184] - MJPEG video streaming from WCS not working on linux 
*   [00612][185] - tkcon command console up arrow for history no longer works 
*   [00613][186] - tkcon command console has error on mouse over of err msgs 
*   [00616][187] - weird problems with WCS from browser 
*   [00617][188] - dsp_jpeggrab crashes during startup on the Mac 
*   [00620][189] - warning for indirect rendering no longer working 
*   [00621][190] - POST to dandelion web server in WCS not working 
*   [00623][191] - Toggling ATV on and off doesn't seem to do anything 
*   [00624][192] - Tcl/Tk headers missing 
*   [00626][193] - default\_stars\_ files missing from src.dist area 
*   [00627][194] - dsp_drawcanvas has error if all views are disabled 

  


« | [EDGE User’s Guide][1] | »

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.CEVUserGuide10
 [2]: javascript:toggle('tocid');
 [3]: #toc1
 [4]: #toc2
 [5]: #toc3
 [6]: #toc4
 [7]: #toc5
 [8]: #toc6
 [9]: #toc7
 [10]: #toc8
 [11]: #toc9
 [12]: #toc10
 [13]: #toc11
 [14]: #toc12
 [15]: #toc13
 [16]: #toc14
 [17]: #toc15
 [18]: #toc16
 [19]: #toc17
 [20]: #toc18
 [21]: #toc19
 [22]: #toc20
 [23]: #toc21
 [24]: #toc22
 [25]: #toc23
 [26]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.ReleaseNotes
 []: https://graphics.jsc.nasa.gov/pmwiki/uploads/Graphics/lunar_soil.jpg
 [28]: https://graphics.jsc.nasa.gov/pmwiki/uploads/Graphics/lunar_soil.jpg
 [29]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00507
 [30]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00204
 [31]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00486
 []: https://graphics.jsc.nasa.gov/pmwiki/uploads/Graphics/toggle_fullscreen.jpg
 [33]: https://graphics.jsc.nasa.gov/pmwiki/uploads/Graphics/toggle_fullscreen.jpg
 [34]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00502
 [35]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00504
 [36]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00541
 []: https://graphics.jsc.nasa.gov/pmwiki/uploads/Graphics/dsp_coneatron.png
 [38]: https://graphics.jsc.nasa.gov/pmwiki/uploads/Graphics/dsp_coneatron.png
 [39]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.EDGEConeatronPluginReference
 [40]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.EDGEInfoPluginReference
 []: https://graphics.jsc.nasa.gov/pmwiki/uploads/Graphics/node_order_in_dialog_crop.png
 [42]: https://graphics.jsc.nasa.gov/pmwiki/uploads/Graphics/node_order_in_dialog_crop.png
 [43]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00544
 [44]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.PixelstreamPlugin
 []: https://graphics.jsc.nasa.gov/pmwiki/uploads/Graphics/image_distort_example.jpg
 [46]: https://graphics.jsc.nasa.gov/pmwiki/uploads/Graphics/image_distort_example.jpg
 [47]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.PerformImageDistortion
 [48]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.DspSimdataNew
 [49]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.ASimpleDCOMMLightClient
 [50]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00134
 [51]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00352
 [52]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00416
 [53]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00421
 [54]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00422
 [55]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00473
 [56]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00477
 [57]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00478
 [58]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00479
 [59]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00480
 [60]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00481
 [61]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00484
 [62]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00485
 [63]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00488
 [64]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00489
 [65]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00490
 [66]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00491
 [67]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00492
 [68]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00494
 [69]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00495
 [70]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00496
 [71]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00498
 [72]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00499
 [73]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00500
 [74]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00505
 [75]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00506
 [76]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00509
 [77]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00510
 [78]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00511
 [79]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00515
 [80]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00516
 [81]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00517
 [82]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00518
 [83]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00519
 [84]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00520
 [85]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00521
 [86]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00522
 [87]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00525
 [88]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00527
 [89]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00529
 [90]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00530
 [91]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00531
 [92]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00532
 [93]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00533
 [94]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00534
 [95]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00535
 [96]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00536
 [97]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00537
 [98]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00538
 [99]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00539
 [100]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00540
 [101]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00542
 [102]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00546
 [103]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00547
 [104]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00548
 [105]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00549
 [106]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00550
 [107]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00551
 [108]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00553
 [109]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00554
 [110]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00555
 [111]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00556
 [112]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00557
 [113]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00558
 [114]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00559
 [115]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00560
 [116]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00561
 [117]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00562
 [118]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00563
 [119]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00564
 [120]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00565
 [121]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00566
 [122]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00568
 [123]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00570
 [124]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00571
 [125]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00572
 [126]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00573
 [127]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00574
 [128]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00575
 [129]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00576
 [130]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00577
 [131]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00579
 [132]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00580
 [133]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00581
 [134]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00583
 [135]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00584
 [136]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00585
 [137]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00586
 [138]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00587
 [139]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00589
 [140]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00590
 [141]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00591
 [142]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00593
 [143]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00594
 [144]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00595
 [145]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00596
 [146]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00599
 [147]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00600
 [148]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00601
 [149]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00604
 [150]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00074
 [151]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00086
 [152]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00100
 [153]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00102
 [154]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00103
 [155]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00114
 [156]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00121
 [157]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00173
 [158]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00219
 [159]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00349
 [160]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00350
 [161]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00351
 [162]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00366
 [163]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00387
 [164]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00403
 [165]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00414
 [166]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00415
 [167]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00420
 [168]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00427
 [169]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00433
 [170]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00439
 [171]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00487
 [172]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00493
 [173]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00497
 [174]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00512
 [175]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00513
 [176]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00545
 [177]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00552
 [178]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00578
 [179]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00592
 [180]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00598
 [181]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00603
 [182]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00606
 [183]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00607
 [184]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00608
 [185]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00612
 [186]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00613
 [187]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00616
 [188]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00617
 [189]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00620
 [190]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00621
 [191]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00623
 [192]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00624
 [193]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00626
 [194]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00627