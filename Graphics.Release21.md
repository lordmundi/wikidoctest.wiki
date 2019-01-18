# EDGE v2.1 Release Notes

« | [EDGE User’s Guide][1] | » 



**On this page…** ([hide][2])

1.  1. [Patches][3]
2.  2. [Upgrading (please read)][4]
3.  3. [Summary of Changes][5]
    1.  3.1 [New Hadley Rille and Mars imagery][6]
    2.  3.2 [Stars][7]
    3.  3.3 [Generic joystick support][8]
    4.  3.4 [Command line DEFINES][9]
    5.  3.5 [Shadows and environment reflections][10]
    6.  3.6 [New simdata capabilities][11]
    7.  3.7 [New platform plugin][12]
    8.  3.8 [Dynamic camera tracking][13]
    9.  3.9 [Performance based LOD control][14]
    10. 3.10 [Node name autocomplete][15]
    11. 3.11 [Remote Commanding][16]
    12. 3.12 [Lightning and City Lights][17]
    13. 3.13 [New tcl commands][18]
    14. 3.14 [Mac support][19]
    15. 3.15 [Tcl control of planet2 shaders][20]
    16. 3.16 [Updated benchmarks][21]
    17. 3.17 [Updated 3d canvas capabilities][22]
4.  4. [Installation][23]
    1.  4.1 [To install:][24]
    2.  4.2 [To integrate into your sim:][25]
5.  5. [Fixes and Enhancements][26]
6.  6. [Known Issues][27]

**NOTE:** These are the release notes for EDGE version 2.1. You can find the release notes for other versions [here][28]. 



## 1.  Patches

*   [EDGE v2.1 dsp_manager notcltk hotfix][29] 



## 2.  Upgrading (please read)

EDGE v2.1 is considered a fairly significant release in terms of new features and compatibility issues. This is mainly due to the long time since the last release (although we plan to make minor releases more frequently from now on!). We have tried to make items as backward compatible as possible, but these measures probably shouldn't be used as a long term fix. Projects should consider rebuilding their userdata directories to take advantages of the new configuration options, layouts, and features. Some of these items you should be aware of are outlined below: 



*   **Environment (csh) files** 
    *   In the interest of providing Windows support in the future, we are deprecating csh files for setting environment variables, as other OS'es such as windows don't have this capability. The good news is that the "DEFINES" block in a config file can do the exact same thing and be cross platform. In this EDGE release, the .doug\_cshrc file and user\_env.csh files have been deprecated. All of the default environment variables that were in the .doug\_cshrc file have been moved in a main settings file called "edge\_settings.cfg". These variables can be overridden just as before using the DSP_CONFIG→DEFINES block in your user.cfg or any other included config file. 
    
    *   Note that the .doug\_cshrc file and a file called "run\_graphics.compat" will still exist in the release for backwards compatibility reasons. We recommend moving all of your settings in user\_env.csh file into the DEFINES block of your user.cfg, but this script could help as a temporary fix. Some settings truly need to be set on the command line, such as the "\_\_GL\_FSAA\_MODE" type settings for the NVIDIA driver, or the "LD\_LIBRARY\_PATH" variables, so these should remain in the user\_env.csh file. All others should be moved to user.cfg. 



**NOTE:** As noted in issue [Issues.00242][30], there is an issue using the new scripts on the Mac. As a workaround, you might try running with the "./run\_graphics.compat" script, or manually setting the EDGE\_SETTINGS\_FILE environment variable to "edge\_settings.cfg" before running. 



*   **run_graphics script** 
    *   The run\_graphics script has been renamed to run\_standalone and does not utilize a manager. If you wish to run a manager for other clients to connect to (such as a sim), run a separate manager process (use run\_manager) and then run\_client for graphics. See [Issue 00183][31] for more info. 
    

*   **Comm port** 
    *   To avoid conflicts, the default comm port has been changed to 8000. See [Issue 00175][32] for more info. 
    

*   **JimboCam and JimboCamRms Pan of 180 removed** 
    *   Just in case you were using these cameras and saved off a state, you may need to edit the state file. Basically, these two cameras had a pan of 180 between the camera and the actual node used for moving the camera. This has been removed in the keybinds script and also in our base state. But, if you have your own states saved off and use them, you may notice the key bindings rotating backwards or moving the wrong direction. This is why. See [Issues.00172][33] for more info. 



## 3.  Summary of Changes

We are excited to release EDGE v2.1. Changes are many. See the full list in the "Fixes and Enhancements" below. Some of the most notable changes are: 



#### 3.1  New Hadley Rille and Mars imagery

If users care to download the extra map files, we now have some great high-quality Hadley Rille lunar imagery. Also, we have a base map of Mars imagery available. See below for screenshots. 

 [![][35]][35]  
New Hadley Rille imagery and a base Mars map are available



 [![][36]][36]  
The stars at night… are big and bright…



#### 3.2  Stars

We now have stars! And fancy image based stars at that. 

Don't like the way the stars look? Configure them any way you like. Also the new "-viewdata" feature that lets plugins share scene brightness information allows the stars to automatically dim as the scene gets bright. 

See [this page][36] for more details. 



#### 3.3  Generic joystick support

Any joystick device recognized by linux (which is virtually all USB joysticks) can be used in EDGE. Hot-plugging is supported, and the interface uses simple tcl event handlers for button presses and axes motion so you can customize the behavior however you like! 

Map button presses or button releases to any tcl call you want. Or, have a tcl procedure act on axis events including the axis value for proportional control. The dsp_joystick2 plugin lets the user define a simple tcl callback for any events on a connected joystick and also connect/disconnect events. 



#### 3.4  Command line DEFINES

Now, similar to arguments to a compiler, DEFINES can be set on the command line with a "-D" switch, which will help in cases where variables need to be set before config file processing is done. See [Issues.00196][37] for more info. 



 [![][39]][39]  
Shadows in EDGE 2.1



#### 3.5  Shadows and environment reflections

Turn it all on! Shadows and environment reflections can now be toggled during runtime. In the default config, there is a right-click menu that lets you toggle the shadows and environment reflections features. Quality of the shadows can be configured in the config file for performance or quality. See [Issues.00214][39] for more information. 



#### 3.6  New simdata capabilities

There is now a great new way to visualize simulation data that is consistent and seamless whether it is from a live TRICK simulation, or recorded sim data. 

The simdata plugin has been upgraded as a generic transport to the TRICK variable server, and allows for even greater mapping possibilities in an API file. No more writing of tcl scripts to hook up to a TRICK simulation. Also, the features you have for recorded data, such as pausing and rewinding are also available for real-time sims! This means you have "DVR" style functionality during a connection to a live sim to rewind, examine something, then go back "live" to the simulation. 

Much of this is made possible through an upgraded API file format allowing inline transformations of data. For more information see [Issues.00132][40] and [Graphics.DspSimdataNew][41]. 



 [![][43]][43]  
LIDS graphics using the platform plugin



#### 3.7  New platform plugin

The platform plugin gives the capability to specify nodes that point to another node, or even scale/offset in relation to another node. For example, in a docking mechanism there can be many pistons or linear actuators that need to slide as the ring translates and rotates. The plaform plugin can be used to make sure each half of a rod points to its counterpart so that as the docking ring moves, all of the linear actuators rotate and slide to accomodate. See [Issues.00218][43] for more info. 



#### 3.8  Dynamic camera tracking

Now you can make any camera track any node with a simple tcl command. This can be great for a targeting capability. For example, holding a trigger on a hand-controller could force the camera to track a target and easily fly to it and around it with pure translation inputs. There is also now a right-click menu that allows you to manually command the current camera to track a particular node. See [Issues.00170][44] and [Issues.00166][45] for more info. 



#### 3.9  Performance based LOD control

LOD targets can now be specified with a target framerate, with EDGE adjusting to lower detailed models as needed to maintain the framerate requested. See [Issues.00155][46] for more info. 



 ![][47]  
Less typing!



#### 3.10  Node name autocomplete

Saving you from carpal tunnel syndrome… now node names autocomplete in the fields of the node edit dialogs! Also, the left Alt button cycles through possible matches. 



#### 3.11  Remote Commanding

One of the great new features in this release is the ability to remotely command and query an instance of EDGE using simple commands over a socket. The new remote commanding server allows users to execute tcl commands remotely, which is great for commanding an instance to do things such as switch camera views, turn overlays on and off, trigger tcl scripts, etc. And since it is bidirectional, you can also get data such as the values of tcl variables, current framerate, heartbeat, etc. This capability should be great for facilities which will have distributed EDGE clients. See [Issues.00150][48] for more information. 



 [![][50]][50]  
The city lights map in EDGE v2.1



#### 3.12  Lightning and City Lights

All sorts of new functionality and bug fixes are in planet2, including more accurate sun lighting direction (taking into account things such as the light direction on the moon being different than the earth), lightning strikes (with a configurable number and placement of storms as well as the radius of the storm and each strike), city lights on the night side of the earth, better lighting at dusk, etc. 

NOTE: The lightning feature does add some realism, but it is mostly meant to be an example of how to talk to a planet2 shader from tcl scripts. See the section "Tcl control of planet2 shaders" for more information about this. 



#### 3.13  New tcl commands

There are some great new tcl commands available to query health and status of an EDGE instance. Combined with the new remote commanding capability, this is a great method to remotely query an EDGE instance for items such as heartbeat, framerate, plugin versions, viewports, etc. See [Issues.00228][50] for more info. 



#### 3.14  Mac support

This is the first full release that includes some support for Mac OSX Snow Leopard. Testing on this platform was limited, so some things may be broke. We welcome feedback and bug reports from all of our Mac friends! 



 [![][52]][52]  
A single lightning strike in the cloud map



#### 3.15  Tcl control of planet2 shaders

There is an exciting new capability in this release to link tcl variables to variables inside the openGL shaders used on planet layers. This gives an exciting level of control as the shaders allow developers to customize all aspects of planet layers, and giving hooks from tcl makes this control dynamic. 

For a very simple example of this control, see the gui/earthcloud.tcl script. It lets a tcl script simply turn on and off the cloud layer on the earth, having the shader not draw fragments from the cloud layer, as well as not drawing the cloud shadows on the ground. 

For a more exciting example of the dynamic control, look at the gui/lightning_test.tcl script. This script defines a configurable number of storms on the earth's surface with a configurable radius and lightning strike radius. This information is fed to the cloud shader along with a random number being generated. When the random number indicates a strike has occurred, the fragment shader checks to see if the pixel is on the night side of the earth and within the strike radius, and if so, overrides the pixel color to white. The effect is some neat flickering lightning strikes occurring on the surface only seen at night. A screenshot showing a single strike: 



#### 3.16  Updated benchmarks

The benchmark utility has been updated to include a new canvas tag on each test explaining what settings are being used. It also has one new heavy test at the end that will really give your graphics card a workout! 



#### 3.17  Updated 3d canvas capabilities

EDGE always had the ability to draw canvas overlays in tcl and embed them into the 3d scene, but recent upgrades allow you to scale the canvas to remain the same size on a viewport, and also lock the canvas rotations such that it always faces the camera. See the picture below to see how the ALHAT group has used this capability to draw landing site markers with simple tcl scripts, place them on the moon's surface at the landing sites, and then have them remain the same size and face the camera no matter where the camera may be located. (Also notice how they have customized their moon shaders to highlight slopes above a certain threshold). See [Issues.00106][52] for more info. 



 [![][54]][54]  
ALHAT viusals using 3d canvas elements



## 4.  Installation

#### 4.1  To install:

1.  Untar the "EDGE\_v2.1.tgz file". Notice there is a "gisdata" link in that directory that defaults to "/dougdata/gisdata\_2.1". This is because it is preferable that the gisdata_2.1 folder reside on the local machine where EDGE is running. 
2.  Extract the "EDGE\_data\_pack_v2.1.tgz" (referred to as data pack) somewhere (it is recommended that this be somewhere on the local machine where EDGE will be run and not on a network path such as a home dir). 
3.  Modify the gisdata link to point to the location where you extracted the data pack. 

That's it. To run, cd into the EDGE directory and type "./run\_graphics". As mentioned above, you can also type "./run\_benchmarks" to get a performance assessment of your machine. Email in your benchmark results to help us measure the effects of different drivers, kernel versions, etc., or just to brag about your fancy new hardware. 



#### 4.2  To integrate into your sim:

*   For simple desktop integration with a TRICK simulation, try using the simdata plugin found under the "Options" menu. You can read more about this on the [Graphics.DspSimdataNew][41] page. This supports both live sims and post-sim visualization of recorded data. 
*   If you want to integrate a simulation using the DCOMM library, see the [Orbital sim integration page][54]. 



## 5.  Fixes and Enhancements

*   [00078][55] - OSX Support 
*   [00101][56] - feature to allow external variable to be mapped to planet2 shaders 
*   [00104][57] - missing some lens flare textures 
*   [00105][58] - need a way to force sun nodes to face EARTH 
*   [00106][52] - implement auto scale for 3d canvases in canvas plugin 
*   [00107][59] - feature to check for modified files since release 
*   [00108][60] - node name autocomplete 
*   [00109][61] - update node edit dialog to automatically open dialog of the correct type 
*   [00110][62] - low detail models for some nodes on station are missing 
*   [00111][63] - separate lod swap sizes for different sized models 
*   [00112][64] - lens flare sometimes shows up when sun is occluded 
*   [00115][65] - generic joystick support 
*   [00116][66] - MxMt broken 
*   [00117][67] - add ability to override planet2 node names 
*   [00119][68] - Smaller model of Earth for Lunar Work 
*   [00120][69] - add mrSID support to gdal library 
*   [00122][70] - investigate possible new FSAA_MODE default 
*   [00124][71] - update cctv to allow removal of camera type 
*   [00125][72] - add warning when speedtest cannot find alpha channel 
*   [00127][73] - break up cev_models.cfg 
*   [00130][74] - allow models to be loaded more quickly 
*   [00132][40] - update simdata to be generic pathway to variable server comm 
*   [00135][75] - ability to configure edge for low, medium, and high performance machines 
*   [00139][76] - update ISS tree to make ATV and SOYUZ separate nodes 
*   [00143][77] - obvious warning when running without direct rendering 
*   [00145][78] - adding light to the dark side of the earth 
*   [00146][79] - need documentation on how to make calls to planet2 from plugin 
*   [00147][80] - adjustments to atmosphere 
*   [00148][81] - city lights 
*   [00150][48] - remote commanding capability 
*   [00152][82] - stars 
*   [00154][83] - conversion of .csh files to doug config files 
*   [00155][46] - dynamic performance based LOD 
*   [00156][84] - tutorial for basic OpenGL drawing plugin 
*   [00157][85] - document doug.node options 
*   [00158][86] - common.mk is not defining \_\_LINUX\_\_ 
*   [00159][87] - dsp_fltloader.c doesn't handle "." (dots) in pathname or show warnings 
*   [00161][88] - generic texture loading plugin 
*   [00162][89] - add in an atmosphere adjustment utility 
*   [00163][90] - PLANET2 Plugin causes segmentation fault if the number of bump map pages is set to zero 
*   [00164][91] - ac3d loader may have bug with TEXTURE\_MAP\_PATH 
*   [00165][92] - add plugin version information to canvas plugins 
*   [00166][45] - add "targeting" capability 
*   [00167][93] - upgrade flycam plugin to read deflections from a node 
*   [00169][94] - flying FAR away eventually causes seg fault (probably in dcomm) 
*   [00170][44] - upgrade trackcam so camera tracking can be set during runtime 
*   [00172][33] - remove pan of 180 from JimboCam and JimboCamRms 
*   [00175][32] - change default COMM port 
*   [00176][95] - base map of mars 
*   [00177][96] - Sometimes EDGE crashes when using dsp_planet2 
*   [00178][97] - HMD mode does not render properly when ztiles are enabled 
*   [00179][98] - Incorrect tile caching in dsp_planet2 
*   [00180][99] - Multiple renderings of canvas in scene when ztile enabled 
*   [00181][100] - run_manager should specify double precision 
*   [00183][31] - Change run_graphics to run in standalone mode 
*   [00184][101] - Canvas plugin should support more than just jpeg images as sources for the image element type 
*   [00185][102] - add capability to print out plugin versions 
*   [00186][103] - Add version information to some plugins 
*   [00188][104] - Problem with HFOV text input in Edit Camera Node - Cores 
*   [00189][105] - star adjustment capability and image based stars 
*   [00190][106] - trackcam plugin doesn't install if no tracking cameras defined 
*   [00191][107] - add hysteresis to dynamic LOD 
*   [00192][108] - update trick\_comm\_library to discard corrupted data 
*   [00193][109] - ac3d doesn't appear to handle spaces in material name 
*   [00194][110] - default highlight and flash color not set for user models 
*   [00196][37] - add -D capability to doug and dsp_manager command line 
*   [00197][111] - dsp_state plugin fails to load in manager 
*   [00198][112] - make background color configurable via userdata 
*   [00199][113] - doug seg faults if doug path is too long 
*   [00201][114] - expanded inputs for API file transforms 
*   [00205][115] - DOUG seg faults with 190.xx series of NVIDIA drivers 
*   [00206][116] - backwards compatibility files for csh environment userdata 
*   [00209][117] - change "non-baseline" error to notification 
*   [00210][118] - modify some plugins to autoload other required plugins 
*   [00211][119] - only report non defined variables on last pass through configs 
*   [00212][120] - DOUG should give an error when a load is specified that doesn't exist 
*   [00213][121] - Allow stars sensitivity to scene light to be configured 
*   [00214][39] - realtime shadows and environment reflections 
*   [00215][122] - camera target selction with toggle for centering 
*   [00216][123] - nodes in matrix mode not propagated when in double precision 
*   [00217][124] - planet2 occasionally seg faults 
*   [00218][43] - capability to force nodes to face another node 
*   [00220][125] - change default for SYNC\_TO\_VBLANK to off 
*   [00221][126] - add entry to turn off lights 
*   [00224][127] - doug background command seg faults 
*   [00227][128] - add tcl command to get runtime seconds 
*   [00228][50] - add tcl commands to get status info 
*   [00231][129] - simdata plugin may be calling DSF_ExecuteCore twice 
*   [00232][130] - simdata plugin should check if data has changed before modifying node 
*   [00235][131] - updated base state to have moon believable position 
*   [00236][132] - issues when replacing or extracting files using dsp_package 
*   [00238][133] - add dynamic scaling to flycam 
*   [00239][134] - update common.mk to check /usr/lib32 
*   [00240][135] - add GUI to adjust water detection 



## 6.  Known Issues

*   [00242][30] - 2.1 appears to be broke on Mac 
*   [00243][136] - EDGE seg faults with NVIDIA driver < 180.29 
*   [00245][137] - planet2 may have memory leak 
*   [00248][138] - remote\_commanding\_server fails if blipper menu doesn't exist 
*   [00251][139] - EDGE freezes after sim stop 
*   [00265][140] - Spot light flares render incorrectly 
*   [00266][141] - Flares not occluded 
*   [00272][142] - Lensflares not rendered properly in multiple viewport configurations 
*   [00276][143] - Jumpy shadows when controlling vehicle attitude in matrix mode 
*   [00277][144] - canvas addview and delview commands cause DOUG to hang 
*   [00278][145] - RCS sometimes throws errors when PIPE is broken 
*   [00280][146] - run\_benchmarks may have problems if eng\_graph.update exists 
*   [00282][147] - Simdata crash on invalid plot session file 
*   [00284][148] - remote commanding server doesn't play well with client side timeouts 
*   [00285][149] - simdata interacts with RCS when commanding liveconnect 
*   [00294][150] - Config file parsing does not properly handle late defines when used as block headers 
*   [00295][151] - stars config may not be honored when running with -viewdata 
*   [00297][152] - state file loading does not honor light type 
*   [00303][153] - src.dist plugin compile issues in v2.1 with libstdc++ 
*   [00305][154] - unloading of a plugin should uninstall tcl commands 
*   [00306][155] - run_manager script is missing "-mode server" 
*   [00308][156] - Modifying a camera using the doug.camera command does not update the view 
*   [00320][157] - CCTV lens definitions don't work 
*   [00324][158] - Simdata segfault on missing transform parameter 
*   [00325][159] - canvas plugin causes seg fault if font not found 
*   [00327][160] - speedtest should not load if no openGL context available 
*   [00331][161] - potential bug in fix\_ideal\_light.tcl 
*   [00333][162] - The STL loader fails on some binary files 
*   [00334][163] - doug dies when some defines get too long 
*   [00337][164] - edge has issues when paths have spaces 
*   [00339][165] - AC3D loader is improperly parsing the MATERIAL definition 
*   [00342][166] - some doug tcl commands seg faults when missing arguments 
*   [00343][167] - add bgerror definition only when NOT running with tcldebug 
*   [00346][168] - Sometimes bumpmap shading is inverted on some triangles 

*   [00102][169] - ztile boundaries show up as lines in planet2 textures 
*   [00103][170] - weird planet2 shading issues 
*   [00114][171] - comm connection error message can cause seg fault 
*   [00121][172] - DSF_GetMapData() may be returning grey when it shouldn't 
*   [00219][173] - one canvas per viewport when using associate_canvas helper function 

*   [00074][174] - problems with the -timing command line option 
*   [00086][175] - possible trackcam bug 
*   [00100][176] - script plugin doesn't handle toggles with flags other than HIDE flags 
*   [00173][177] - Fix DCF_GetRelPosAtt for double precision 



  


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
 [26]: #toc24
 [27]: #toc25
 [28]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.ReleaseNotes
 [29]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.EDGEV21DspManagerNotcltkHotfix
 [30]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00242
 [31]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00183
 [32]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00175
 [33]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00172
 []: https://graphics.jsc.nasa.gov/pmwiki/uploads/Graphics/hadley_and_mars_imagery.jpg
 []: https://graphics.jsc.nasa.gov/pmwiki/uploads/Graphics/stars_edge21.jpg
 [36]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.ConfigureStars
 [37]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00196
 []: https://graphics.jsc.nasa.gov/pmwiki/uploads/Graphics/shadow_edge21.jpg
 [39]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00214
 [40]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00132
 [41]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.DspSimdataNew
 []: https://graphics.jsc.nasa.gov/pmwiki/uploads/Graphics/platform_plugin_edge21.jpg
 [43]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00218
 [44]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00170
 [45]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00166
 [46]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00155
 [47]: https://graphics.jsc.nasa.gov/pmwiki/uploads/Graphics/autocomplete_edge21.jpg ""
 [48]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00150
 []: https://graphics.jsc.nasa.gov/pmwiki/uploads/Graphics/city_lights_edge21.jpg
 [50]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00228
 []: https://graphics.jsc.nasa.gov/pmwiki/uploads/Graphics/edge_lightning_strike.jpg
 [52]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00106
 []: https://graphics.jsc.nasa.gov/pmwiki/uploads/Graphics/alhat_slope_highlight.jpg
 [54]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.OrbitalSimIntegration
 [55]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00078
 [56]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00101
 [57]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00104
 [58]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00105
 [59]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00107
 [60]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00108
 [61]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00109
 [62]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00110
 [63]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00111
 [64]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00112
 [65]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00115
 [66]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00116
 [67]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00117
 [68]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00119
 [69]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00120
 [70]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00122
 [71]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00124
 [72]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00125
 [73]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00127
 [74]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00130
 [75]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00135
 [76]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00139
 [77]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00143
 [78]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00145
 [79]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00146
 [80]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00147
 [81]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00148
 [82]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00152
 [83]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00154
 [84]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00156
 [85]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00157
 [86]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00158
 [87]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00159
 [88]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00161
 [89]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00162
 [90]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00163
 [91]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00164
 [92]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00165
 [93]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00167
 [94]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00169
 [95]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00176
 [96]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00177
 [97]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00178
 [98]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00179
 [99]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00180
 [100]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00181
 [101]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00184
 [102]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00185
 [103]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00186
 [104]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00188
 [105]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00189
 [106]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00190
 [107]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00191
 [108]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00192
 [109]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00193
 [110]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00194
 [111]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00197
 [112]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00198
 [113]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00199
 [114]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00201
 [115]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00205
 [116]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00206
 [117]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00209
 [118]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00210
 [119]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00211
 [120]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00212
 [121]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00213
 [122]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00215
 [123]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00216
 [124]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00217
 [125]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00220
 [126]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00221
 [127]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00224
 [128]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00227
 [129]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00231
 [130]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00232
 [131]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00235
 [132]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00236
 [133]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00238
 [134]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00239
 [135]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00240
 [136]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00243
 [137]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00245
 [138]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00248
 [139]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00251
 [140]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00265
 [141]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00266
 [142]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00272
 [143]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00276
 [144]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00277
 [145]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00278
 [146]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00280
 [147]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00282
 [148]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00284
 [149]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00285
 [150]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00294
 [151]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00295
 [152]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00297
 [153]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00303
 [154]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00305
 [155]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00306
 [156]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00308
 [157]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00320
 [158]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00324
 [159]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00325
 [160]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00327
 [161]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00331
 [162]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00333
 [163]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00334
 [164]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00337
 [165]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00339
 [166]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00342
 [167]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00343
 [168]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00346
 [169]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00102
 [170]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00103
 [171]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00114
 [172]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00121
 [173]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00219
 [174]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00074
 [175]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00086
 [176]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00100
 [177]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00173