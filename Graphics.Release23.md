# EDGE v2.3 Release Notes

« | [EDGE User’s Guide][1] | » 



**On this page…** ([hide][2])

1.  1. [Patches][3]
2.  2. [Upgrading (please read)][4]
3.  3. [Summary of Changes][5]
    1.  3.1 [New mobile pages for Web Commanding Server (WCS)][6]
    2.  3.2 [Support for DCOMM client auto-reconnect][7]
    3.  3.3 [Ability to scale RGB channels on a viewport][8]
    4.  3.4 [New plugin to detect if a node is visible from a viewport][9]
    5.  3.5 [Live streaming video to a web browser][10]
    6.  3.6 [New Greek characters available for overlays][11]
    7.  3.7 [New camera data overlay][12]
    8.  3.8 [Trick 13 support][13]
    9.  3.9 [Redesigned “blank” graphics load][14]
    10. 3.10 [New “DOUG manager beacon” and “DOUG manager spy” utilities added][15]
4.  4. [Installation][16]
    1.  4.1 [Linux and Mac][17]
    2.  4.2 [Windows][18]
    3.  4.3 [To integrate into your sim:][19]
5.  5. [Fixes and Enhancements][20]
6.  6. [Known Issues][21]

**NOTE:** These are the release notes for EDGE version 2.3. You can find the release notes for other versions [here][22]. 



## 1.  Patches

*   [EDGE v2.3 Planet/WCS patch 130228][23] (install first!) 
*   [EDGE v2.3 Lighting patch 130708][24] (install second!) 
*   [EDGE v2.3 NVIDIA Driver Hotfix 150223][25] (install third and only if needed!) 



## 2.  Upgrading (please read)

While EDGE v2.3 is considered a fairly significant release in terms of new features and compatibility issues, most projects should be able to use their 2.2 userdata directories without much interruption. Follow the install instructions in this document and use the "USERDATA" environment variable to point to your userdata directory before starting EDGE (exactly as was done in previous versions). For windows users, the USERDATA directory is usually pointed to in the .bat file used to startup EDGE. Items that have changed you will want to be aware of: 



*   **Default port for DCOMM now 8200** 
    *   The previous default port for the DCOMM manager/server was 8000, but this is a somewhat common port to use with other servers. As of EDGE v2.3, the new default is 8200. Of course, if you are using the normal multicast discovery, this all gets detected automatically and requires no change on your part. More details are in issue [Issues.00458][26]. 
    

*   **planet2.cfg split up** 
    *   There are now individual files for each planet2 body, rather than one file for all planets. This makes it easier for a user to override settings for one body and leave the others unaffected, especially during an upgrade. It is also to load individual reconfigs for each body. If you were customizing relating to planet2 or the earth/moon, you will want to pay special attention to this change and update your user.cfg accordingly. Instead of customizing the entire planet2.cfg file, you will want to override the individual pieces you need to change. Details are in issue [Issues.00182][27]. 
    

*   **New mechanism to switch between multicast discovery and direct comm** 
    *   DCOMM can either detect the manager it wants to connect to on the network using multicast, or, the user can manually specify which IP address and port to connect to for the DCOMM manager / server. Switching between these methods is now easier by using some variables in the DEFINES block of your user.cfg. For full details see issue [Issues.00450][28]. 



## 3.  Summary of Changes

We are excited to release EDGE v2.3. Changes are many. See the full list in the "Fixes and Enhancements" below. Some of the most notable changes are: 



 [![][30]][30]  
The main menu for the mobile WCS interface



#### 3.1  New mobile pages for Web Commanding Server (WCS)

The web commanding server has been expanded to serve up mobile web pages at the URL "/mobile". This provide a nice touch compatible interface to the various menus as well as data that updates live without needing to refresh the pages. The "Display" page can be used to see a live stream of the video as well as control camera assignments and viewports. There are also pages for reconfigs and toggles, as well as a "Peers" page which is a live updating list of the other detected instances of EDGE on the network. For more details, see issue [Issues.00393][31]. 



#### 3.2  Support for DCOMM client auto-reconnect

You could always restart DOUG clients at any time to reconnect to a manager. But previously, if the manager went down, all DOUG clients would have to be restarted after restarting the manager so they could reconnect to the new process. With this new feature, the clients will detect the loss of connection to the manager, unload DCOMM, then begin polling for a new manager to be present on the network. Once a manager is detected, the DCOMM plugin is reloaded to connect to the new manager. For more details, see issue [Issues.00357][32]. 



#### 3.3  Ability to scale RGB channels on a viewport

The red, green, and blue output colors of a viewport can now be scaled independently. See issue [Issues.00413][33] for more details. 



#### 3.4  New plugin to detect if a node is visible from a viewport

Some folks may find it useful to have a way to tell if a particular node is within the view of a specific viewport. This new plugin allows that. You can even provide a radius around the center of the node and detect when any part of that radius is within a view, or when all of that radius is within a view. Issue [Issues.00440][34] has more details. 



 [![][36]][36]  
MJPEG video streaming to a web browser from the WCS



#### 3.5  Live streaming video to a web browser

EDGE clients can now stream live video to any web browser without any configuration! The web commanding server has been upgraded to have "/image" and "/video" URLs where the browser can get a JPEG or MJPEG respectively. Most browsers have built in MJPEG support, including mobile browsers like the iPad! For more details, see issue [Issues.00423][36]. 



#### 3.6  New Greek characters available for overlays

In engineering applications, often time Greek symbols are useful (such as delta when discussing delta-V). This upgrade allows the use of Greek symbols in EDGE overlays. See issue [Issues.00428][37] for more details. 



#### 3.7  New camera data overlay

Sometimes it useful to have a simple overlay that can show you the camera name you are currently using, or the pan/tilt values of the camera. This upgrade adds in this generic overlay and makes it available in the right-click menu. You can also use DEFINES in your user.cfg to automatically default them on or off as well as change the appearance. For more details, see issue [Issues.00431][38]. 



#### 3.8  Trick 13 support

Support for Trick 13 simulations has been added to the simdata plugin. This should allow users to hook up to live Trick 13 simulations as well as load recorded data. As Trick 13 is only beginning to be used, there has been limited testing so please let us know if you run into any issues. 



 [![][40]][40]  
The new "blank" graphics load in EDGE v2.3



#### 3.9  Redesigned "blank" graphics load

The previous "blank" graphics load was truly blank. Just a black screen to be exact. This was very useful for folks that just needed to load a simple model to look at, or prototype something, or just start a new scene from scratch. Sometimes, when experimenting with other items, such as simulation data, something is needed in the scene to drive. So the "blank" scene has been upgraded to not be entirely blank. It now has 3 colored spheres, as well as a checkered floor so that shadows can be seen. This gives a better infrastructure for folks that need just a little bit more in their configuration to prototype or demonstrate things in graphics. Of course, the spheres and floor can be easily turned off using the "Toggles" menu. See issue [Issues.00432][41] for more details. 



#### 3.10  New "DOUG manager beacon" and "DOUG manager spy" utilities added

These two useful utilities have been added under the "src.dist/scripts" directory in the EDGE distribution. 

The DOUG manager beacon utility provides a way to launch a tiny process which advertises a DOUG manager the same way a real DOUG manager normally would. The difference is that the user can specify what goes in the announcement right on the command line. This is very useful when you have a manager waiting at a specific address but the multicast messages from the manager are not available on the network. For example, if you have an SSH tunnel connection to a manager, the IP connectivity works fine, but the multicast messages will not make it across. This utility would let you advertise the manager on its behalf to point clients to the tunnel. 

The DOUG manager spy utility is almost the opposite of the beacon. While the beacon sends multicast messages, the spy utility just listens for multicast messages and prints them out. This is mainly useful for debugging issues on why a client is not detecting a manager on the network. 

For both the beacon and the spy utility, see issue [Issues.00457][42] for more details. 



## 4.  Installation

### To install:

#### 4.1  Linux and Mac

1.  Unzip the "EDGE_v2.3.zip" file. 
2.  Change into the EDGE\_v2.3 directory and run "./run\_graphics" 
3.  Install any patches listed in the Patches section at the top of this document 
4.  Optionally, run "./run_benchmarks" to get a performance assessment and mail in the results 

That's it. As mentioned above, Linux and Mac users can also type "./run_benchmarks" to get a performance assessment of your machine. Email in your benchmark results to help us measure the effects of different drivers, kernel versions, etc., or just to brag about your fancy new hardware. 

**NOTE:** Obviously the support libraries that are installed can vary widely from machine to machine. EDGE is 32 bit process, but it runs fine on 64 bit machines. The only requirement is that the 32 bit system libraries it needs are available. We haven't run into any situations where any missing 32 bit libraries aren't easily installable with yum or apt-get in most linux distributions. For example, some common packages you may need to install are (package names taken from red-hat based flavor - you may have adjust for debian or others): 

*   glibc.i686 
*   avahi-libs.i686 (sometimes called avahi-devel.i386) 
*   mesa-libglu.i686 (sometimes called mesa-libGLU.i386) 
*   libXmu.i686 (sometimes called libXmu.i386) 
*   libXScrnSaver.i686 (sometimes called libXScrnSaver.i386) 
*   libXft.i686 (sometimes called libXft.i386) 
*   libjpeg.i686 (sometimes called libjpeg.i386) 
*   glx-utils.i686 
*   mesa-libGL-devel.i686 
*   mesa-libGLU-devel.i686 

Note the .i686 suffix to force it to install the 32 bit version. Also note that some folks have much better success by making sure you do a full "yum update" before trying to install these libraries. If EDGE gives you an error about a missing library, you can find what package provides them using yum commands such as "yum whatprovides libXss.so.1" and installing the 32 bit version. For Centos 5, I used the following yum line: 

yum install avahi-devel.i386 mesa-libGLU.i386 libXmu.i386 libXScrnSaver.i386 libXft.i386 libjpeg.i386 

For Scientific Linux 6, these became .i686, so I used the following yum line: 

yum install avahi-devel.i686 mesa-libGLU.i686 libXmu.i686 libXScrnSaver.i686 libXft.i686 libjpeg.i686 freetype-devel.i686 cairo.i686 libstdc++.i686 

On Scientific Linux 6, I also have to make the following symbolic links in order to compile code in src.dist/plugins folder —[Zuqunli][43] April 21, 2016, at 1:55 PM 

    cd /usr/lib
    sudo ln -s freetype.so.6.3.22 freetype.so
    sudo ln -s libcairo.so.2.10800.8 libcairo.so
    sudo ln -s libstdc++.so.6.0.13 libstdc++.so
    

To compile gdal_mapplugin install following additional package from yum: —[Zuqunli][43] April 21, 2016, at 1:55 PM 

yum install zlib.i686 libcurl.i686 

I also have to make the following symbolic links in order to compile code in gdal_mapplugins folder 

    cd /usr/lib
    sudo ln -s libz.so.1.2.3 libz.so
    sudo ln -s libcurl.so.4.1.1 libcurl.so
    

For Centos 7, some folks have used the following: 

yum install avahi-devel.i686 mesa-libGLU.i686 libXmu.i686 libXScrnSaver.i686 libXft.i686 libjpeg-turbo.i686 libgudev1.i686 

For Ubuntu 14.04, some folks have used the following: 

    sudo dpkg --add-architecture i386
    sudo apt-get install libc6:i386 libncurses5:i386 libstdc++6:i386 libglu1-mesa:i386 libxmu6:i386 libxss1:i386 libxft2:i386
    

—[frankie][44] March 28, 2012, at 11:05 AM 

For Ubuntu 16.04 64 bit, I have used: 

    sudo dpkg --add-architecture i386
    sudo apt-get install libc6:i386 libncurses5:i386 libstdc++6:i386 libglu1-mesa:i386 
    sudo apt-get install libxmu6:i386 libxss1:i386 libxft2:i386 tcsh libx11-dev:i386 libc6-dev-i386 
    sudo apt-get install mesa-common-dev:i386 libglu1-mesa-dev:i386 g++-multilib libxt-dev:i386
    

—[frankie][44] December 21, 2016, at 09:49 AM 



#### 4.2  Windows

Eventually we want to have a nice installer for Windows. For now, do the following: 

1.  Unzip the "EDGE_v2.3.zip" file. 
2.  Double click "run_graphics.bat" to start EDGE. 



#### 4.3  To integrate into your sim:

*   For simple desktop integration with a TRICK simulation, try using the simdata plugin found under the "Options" menu. You can read more about this on the [Graphics.DspSimdataNew][45] page. This supports both live sims and post-sim visualization of recorded data. 
*   If you want to integrate a Trick 07.X simulation using the DCOMM library, see the [Orbital sim integration page][46]. 



## 5.  Fixes and Enhancements

*   [00126][47] - add comment in planet2.cfg for atmosphere2 arguments 
*   [00182][27] - Separate planet2.cfg 
*   [00251][48] - EDGE freezes after sim stop 
*   [00285][49] - simdata interacts with RCS when commanding liveconnect 
*   [00353][50] - Incorrect rendering of earth with shadows 
*   [00357][32] - support for reconnecting to a manager after a loss of connection 
*   [00358][51] - EDGE does not honor the VSYNC setting using ATI under Linux 
*   [00360][52] - add switch to force display context or load selection dialog 
*   [00362][53] - PLANET2_SUN and a planet being collocated can screw up lighting 
*   [00363][54] - ISS\_LVLH\_ATT node missing 
*   [00364][55] - add pdict routine for pretty printing of tcl dictionaries 
*   [00365][56] - edge manager not sourcing plume init or drive routines 
*   [00368][57] - lightning callbacks sometimes execute before init routines run 
*   [00371][58] - make "object data not supported" message from acloader print only once 
*   [00372][59] - When using the scale on load option it breaks the pick model function 
*   [00373][60] - When ambient occlusion is enabled the stars change brightness 
*   [00374][61] - Request to add ability to pass arguments to a plugin from Tcl when using doug.load_plugin 
*   [00375][62] - report reason if web commanding server fails init 
*   [00376][63] - web commanding server (WCS) fails to init on windows 
*   [00377][64] - add feature that allows WCS callbacks to keep socket open 
*   [00378][65] - simdata manual connection to TRICK 10 sims not working 
*   [00380][66] - Problem with dsp_cctv plugin when it is included in main DOUG and DISPLAY block when using -display 
*   [00381][67] - Sometimes DOUG can segfault if an attempt to render the scene is done before initializtion 
*   [00383][68] - Simdata can't connect on a standalone machine 
*   [00385][69] - Simdata misreads Trick 10 trk files 
*   [00386][70] - WCS sometimes not returning entire text file 
*   [00388][71] - change joystick2_demo.tcl to use uplevel rather than eval 
*   [00389][72] - Unable to set the rotation sequence of a node from tcl/tk 
*   [00390][73] - perl remote commanding client example can hang 
*   [00391][74] - include tclsh as part of EDGE release 
*   [00392][75] - add ability to execute reconfigs and toggles from WCS pages 
*   [00393][31] - make WCS pages mobile browser compatible 
*   [00394][76] - add texloader command to return screen image in memory rather than a file 
*   [00395][77] - dcomm warnings should probably be status 
*   [00397][78] - Sometimes a canvas with "-layer foreground" does not render in the foreground. 
*   [00398][79] - add "read only" mode for DCOMM 
*   [00399][80] - Simdata oneshot/send text capability 
*   [00400][81] - default\_movie\_file.dov is overwritten on EDGE startup 
*   [00402][82] - double arrow decrease on point light intensity edit has bug 
*   [00404][83] - Simdata slow to load csv files 
*   [00405][84] - trackcam plugin doesn't work inside manager 
*   [00406][85] - errors in reconfig scripts should be reported 
*   [00408][86] - remove dsp_overlays plugin 
*   [00409][87] - broken XML in WCS with newer webkit browsers 
*   [00410][88] - Support setting simdata data file via the environment 
*   [00411][89] - DCF_ClientConnect function in DCOMM causes high CPU usage 
*   [00412][90] - doug.node command in manager not marking node as modified 
*   [00413][33] - add ability to disable or scale a color channel on a viewport 
*   [00417][91] - remove libjpeg.so system library dependency if possible 
*   [00418][92] - ability to hide DCOMM library printouts 
*   [00419][93] - manager and novisual modes not working on mac 
*   [00423][36] - add support live mjpeg video in web commanding server 
*   [00424][94] - give EDGE a program icon 
*   [00425][95] - keyboard menu navigation doesn't work 
*   [00428][37] - greek characters requested for overlays 
*   [00429][96] - removing command at index zero in command group broken 
*   [00430][97] - dsp_trail prints extra message with setting width 
*   [00431][38] - add overlay to show camera name 
*   [00432][41] - upgrade blank graphics load 
*   [00434][98] - allow users to override DNS-SD service name 
*   [00436][99] - WCS XML pages should use application/xml as content-type 
*   [00437][100] - add in base64 encoded images to WCS 
*   [00438][101] - new DCOMM tcl command to report connection status to manager 
*   [00440][34] - add ability to check if node is in view of a specific viewport 
*   [00441][102] - upgrade number of internal trails in dsp_trails 
*   [00442][103] - add in some fun models to use during demos 
*   [00443][104] - add dcomm mc_port to xml and WCS output 
*   [00447][105] - update dcomm plugin version string 
*   [00448][106] - WCS connected field should report dcomm connection status 
*   [00449][107] - add support for dcomm to be dynamically loaded and unloaded 
*   [00450][28] - add an easy method to switch between multicast discovery and direct comm 
*   [00451][108] - quick view change buttons in mobile WCS 
*   [00452][109] - make tcldebug flag accessible to plugins 
*   [00453][110] - Odd performance behavor seen when using Ambient Occlusion 
*   [00455][111] - dcomm get\_num\_overrun_frames hangs on clients 
*   [00456][112] - doug.load_plugin tcl command doesn't update dougplugininfo array 
*   [00457][42] - add doug manager beacon and spy to the EDGE load 
*   [00458][26] - change default TCP port for DCOMM away from 8000 
*   [00459][113] - in simdata GUI pressing enter in dov filename field gives tcl error 
*   [00460][114] - default dov filename may need username in it to avoid permission issues 
*   [00461][115] - canvas plugin may not be loading images correctly in windows 
*   [00462][116] - Lens flare sometimes turns off when it should not 
*   [00463][117] - joystick2_demo may have syntax error 
*   [00464][118] - memory leak in canvas plugin 
*   [00465][119] - flycam plugin reports it found data node when it has not 
*   [00466][120] - dsp_flycam segfaults when unloading the plugin at runtime 
*   [00467][121] - dsp_flycam sometimes has sudden motion at init 
*   [00468][122] - add in ability for dsp_flycam node source to control vernier/coarse selection 
*   [00469][123] - add example for joystick control of camera 
*   [00471][124] - Add simdata support for Trick 13 sims 
*   [00472][125] - make gde script work with newer nvidia drivers 
*   [00474][126] - planet2 bmp mapping adds light past the terminator 
*   [00475][127] - manual host entry on simdata dialog broken 
*   [00476][128] - update default radius of the moon 
*   [00483][129] - Add in lunar Aitken Basin elevation and imagery maps 
*   [00514][130] - Mars map has a grey line across the surface 



## 6.  Known Issues

*   [00074][131] - problems with the -timing command line option 
*   [00086][132] - possible trackcam bug 
*   [00100][133] - script plugin doesn't handle toggles with flags other than HIDE flags 
*   [00102][134] - ztile boundaries show up as lines in planet2 textures 
*   [00103][135] - weird planet2 shading issues 
*   [00114][136] - comm connection error message can cause seg fault 
*   [00121][137] - DSF_GetMapData() may be returning grey when it shouldn't 
*   [00173][138] - Fix DCF_GetRelPosAtt for double precision 
*   [00219][139] - one canvas per viewport when using associate_canvas helper function 
*   [00349][140] - Record plugin cannot handle command arguments with spaces 
*   [00350][141] - figure out why anti-aliasing looks poor on newer nvidia drivers 
*   [00351][142] - dsp_simdata plugin hangs when attempting to unload it on windows 
*   [00352][143] - initial focus issue on mac 
*   [00366][144] - BASE_ISS state has typos for JimboCam and JIMBO nodes 
*   [00387][145] - CP_7 camera model doesn't rotate with pan/tilt 
*   [00403][146] - poster2 images don't work well with ambient occlusion and blooming 
*   [00414][147] - Simdata stuck while initiating connection 
*   [00415][148] - dsp_hslloader does not error gracefully on unsupported str files 
*   [00416][149] - DOUG provided mouse coordinates not reliable 
*   [00420][150] - dcomm library on Mac gives warning 
*   [00427][151] - ac3d loader may be loading some texture coordinates incorrectly 
*   [00433][152] - Sometimes -ztile produces artifacts at or near the boundry between slices 
*   [00439][153] - switch to dynamic allocation for routines that process config file strings 
*   [00477][154] - libjpeg requires newer glib than RHEL 4.x boxes have 
*   [00478][155] - Incorrect planetary shading on some systems 
*   [00479][156] - EDGE version reported incorrectly as 2.2 when running in windows 
*   [00480][157] - EDGE WCS sometimes has error on Windows 
*   [00487][158] - WCS mobile pages not updating correctly in Internet Explorer 
*   [00488][159] - dsp_jpeggrab can segfault if large images are requested after a small one 
*   [00493][160] - trackcam causing flickering problems when recording frame images for a movie file 
*   [00495][161] - Ambient Occlusion feature not working in 319.xx series of NVIDIA driver 
*   [00496][162] - register\_local\_service corrupting entries if service name has spaces 
*   [00497][163] - autocollapse command line option broken 
*   [00506][164] - src.dist makefile updates to address warnings on Mac OSX 
*   [00509][165] - problem when DEFINES expand to greater than 500 characters 
*   [00510][166] - bug when selecting user defined playback speed in simdata during dov playback 
*   [00511][167] - Simdata timebar does not update progress during image capture to disk 
*   [00512][168] - Simdata dialogue window interferes with image capture 
*   [00513][169] - Jittery Camera Tracking with Simdata Image Capture 
*   [00515][170] - crazy lightning may occur with some driver versions 
*   [00521][171] - bug in dsp\_planet2.info -planets and -planet\_layers tcl commands 
*   [00522][172] - bug when loading a state file where a node has only a parent change 
*   [00525][173] - Erroneously culled planet geometry when planet has large elevation deviations 
*   [00527][174] - DCOMM bug where unchanged nodes are still sent out over network 
*   [00529][175] - Scaling a model doesn't apply to graphics model frame 
*   [00530][176] - rendering accuracy issue in CCTV plugin 
*   [00531][177] - typo in lighting\_effects\_menu.tcl 
*   [00537][178] - simdata does not search for transforms in userdata on win32 
*   [00540][179] - deleting a canvas deletes more than intended 
*   [00545][180] - redefining STARS\_CONFIG\_FILE does not remove drawstar plugin 
*   [00546][181] - NVIDIA 355.x series driver has issues with ambient occlusion 
*   [00552][182] - lod should hide nodes that are below minimum size or above max distance 
*   [00555][183] - Update benchmarks to work with latest NVIDIA drivers 
*   [00561][184] - fix compiler warnings about deprecated conversions of string constants 
*   [00565][185] - userdata user.cfg has error in TEXTURE\_MAP\_PATH 
*   [00570][186] - EDGE/DOUG interfaces issues under El Capitan 
*   [00572][187] - EDGE surface shader plugin not working under El Capitan 
*   [00573][188] - potential memory issues in dcomm library 
*   [00574][189] - earth imagery looks a bit bleached out 
*   [00577][190] - output frames directory not being shown on simdata GUI 
*   [00578][191] - time based lod animation doesn't work on windows 
*   [00581][192] - bug with transparent textures when close to the earth 
*   [00583][193] - manager default tcl precision is too low 
*   [00586][194] - EDGE is broken on OSX Sierra 
*   [00591][195] - retrieving canvas foreground and background colors doesn't work 
*   [00592][196] - doug callbacks on nodes seem to be getting called twice 
*   [00593][197] - DSF_LogStatusQ in PixelStream does not work on the Mac. 
*   [00598][198] - transparent models not showing correctly on Macs with AMD graphics 
*   [00603][199] - Ugly underlines for menu accelerators on Ubuntu 16.04 

  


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
 [22]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.ReleaseNotes
 [23]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.PlanetWCSPatch130228ReleaseNotes
 [24]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.LightingPatch130708ReleaseNotes
 [25]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.NVIDIADriverHotfix150223ReleaseNotes
 [26]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00458
 [27]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00182
 [28]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00450
 []: https://graphics.jsc.nasa.gov/pmwiki/uploads/Graphics/mobile_wcs2.jpg
 [30]: https://graphics.jsc.nasa.gov/pmwiki/uploads/Graphics/mobile_wcs2.jpg
 [31]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00393
 [32]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00357
 [33]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00413
 [34]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00440
 []: https://graphics.jsc.nasa.gov/pmwiki/uploads/Graphics/mjpeg_streaming_video.jpg
 [36]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00423
 [37]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00428
 [38]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00431
 []: https://graphics.jsc.nasa.gov/pmwiki/uploads/Graphics/new_blank_graphics.jpg
 [40]: https://graphics.jsc.nasa.gov/pmwiki/uploads/Graphics/new_blank_graphics.jpg
 [41]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00432
 [42]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00457
 [43]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Zuqunli
 [44]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Frankie "Contact Info"
 [45]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.DspSimdataNew
 [46]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.OrbitalSimIntegration
 [47]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00126
 [48]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00251
 [49]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00285
 [50]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00353
 [51]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00358
 [52]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00360
 [53]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00362
 [54]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00363
 [55]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00364
 [56]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00365
 [57]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00368
 [58]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00371
 [59]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00372
 [60]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00373
 [61]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00374
 [62]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00375
 [63]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00376
 [64]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00377
 [65]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00378
 [66]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00380
 [67]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00381
 [68]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00383
 [69]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00385
 [70]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00386
 [71]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00388
 [72]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00389
 [73]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00390
 [74]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00391
 [75]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00392
 [76]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00394
 [77]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00395
 [78]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00397
 [79]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00398
 [80]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00399
 [81]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00400
 [82]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00402
 [83]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00404
 [84]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00405
 [85]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00406
 [86]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00408
 [87]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00409
 [88]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00410
 [89]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00411
 [90]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00412
 [91]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00417
 [92]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00418
 [93]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00419
 [94]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00424
 [95]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00425
 [96]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00429
 [97]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00430
 [98]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00434
 [99]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00436
 [100]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00437
 [101]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00438
 [102]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00441
 [103]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00442
 [104]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00443
 [105]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00447
 [106]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00448
 [107]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00449
 [108]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00451
 [109]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00452
 [110]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00453
 [111]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00455
 [112]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00456
 [113]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00459
 [114]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00460
 [115]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00461
 [116]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00462
 [117]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00463
 [118]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00464
 [119]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00465
 [120]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00466
 [121]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00467
 [122]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00468
 [123]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00469
 [124]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00471
 [125]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00472
 [126]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00474
 [127]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00475
 [128]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00476
 [129]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00483
 [130]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00514
 [131]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00074
 [132]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00086
 [133]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00100
 [134]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00102
 [135]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00103
 [136]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00114
 [137]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00121
 [138]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00173
 [139]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00219
 [140]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00349
 [141]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00350
 [142]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00351
 [143]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00352
 [144]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00366
 [145]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00387
 [146]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00403
 [147]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00414
 [148]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00415
 [149]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00416
 [150]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00420
 [151]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00427
 [152]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00433
 [153]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00439
 [154]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00477
 [155]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00478
 [156]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00479
 [157]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00480
 [158]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00487
 [159]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00488
 [160]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00493
 [161]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00495
 [162]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00496
 [163]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00497
 [164]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00506
 [165]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00509
 [166]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00510
 [167]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00511
 [168]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00512
 [169]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00513
 [170]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00515
 [171]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00521
 [172]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00522
 [173]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00525
 [174]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00527
 [175]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00529
 [176]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00530
 [177]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00531
 [178]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00537
 [179]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00540
 [180]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00545
 [181]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00546
 [182]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00552
 [183]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00555
 [184]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00561
 [185]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00565
 [186]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00570
 [187]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00572
 [188]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00573
 [189]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00574
 [190]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00577
 [191]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00578
 [192]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00581
 [193]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00583
 [194]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00586
 [195]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00591
 [196]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00592
 [197]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00593
 [198]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00598
 [199]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00603