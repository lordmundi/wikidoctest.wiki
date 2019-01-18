# EDGE v2.4.1 Release Notes

« [Getting Help and Support][1] | [EDGE User’s Guide][2] | [Hardware and Software requirements][3] » 



**On this page…** ([hide][4])

1.  1. [Patches][5]
2.  2. [Hotfixes][6]
3.  3. [Upgrading (please read)][7]
4.  4. [Summary of Changes][8]
    1.  4.1 [Linux Compatibility Improved][9]
    2.  4.2 [New cone-atron features][10]
    3.  4.3 [DCOMM on Windows][11]
    4.  4.4 [HDF5 Support Removed][12]
    5.  4.5 [Web Commanding Server Upgraded][13]
    6.  4.6 [Building in src.dist area fixed][14]
5.  5. [Installation][15]
    1.  5.1 [Linux and Mac][16]
    2.  5.2 [Windows][17]
    3.  5.3 [To integrate into your sim:][18]
6.  6. [Fixes and Enhancements][19]
7.  7. [Known Issues][20]

**NOTE:** These are the release notes for EDGE version 2.4.1. You can find the release notes for other versions [here][21]. 



## 1.  Patches

No patches exist for this version yet. 



## 2.  Hotfixes

There is a hotfix available for users running into an issue with the WCS JPEG and MJPEG not working. It replaces the doug executable file in bin\_Linux\_x86_64 directory. Only apply this hotfix if you are running into this issue. If you want to easily revert without reinstalling EDGE v2.4.1, backup the doug executable file first. Go to [this page][22] to download the hotfix. 



## 3.  Upgrading (please read)

EDGE v2.4.1 is basically a bug-fix release for EDGE v2.4. If you are running EDGE v2.4, you are encouraged to upgrade to EDGE v2.4.1. Some of the items below were also true for EDGE v2.4, but are included here as some users will be upgrading directly from v2.3 to v2.4.1. 

While EDGE v2.4.1 is considered a fairly significant release in terms of new features and compatibility issues, most projects should be able to use their 2.3 userdata directories without much interruption. Follow the install instructions in this document and use the "USERDATA" environment variable to point to your userdata directory before starting EDGE (exactly as was done in previous versions). For windows users, the USERDATA directory is usually pointed to in the .bat file used to startup EDGE. 



*   EDGE is now 64 bit only 
    *   While the transition to 64 bit has been slow, now that we are on the train, we don't have enough resources to support both 32 bit and 64 bit builds. The good news is very few (if anyone) is still running 32 bit machines or operating systems any more so the impact of this should be low, but it should making installing dependencies much easier. 
    

*   Base cache updates require deleting USERDATA update caches 
    *   With the base model cache being updated, the update cache files that user's will have in their $USERDATA/cache folders will not be compatible with EDGE v2.4.1. As you bring over your existing USERDATA to EDGE v2.4.1, be sure and delete this update cache file to allow it to be rebuilt the next time you gracefully exit EDGE. If you don't do this, symptoms will include odd geometry with odd colors or crazy lighting. Delete your $USERDATA/cache/user_cache.update files if upgrading to EDGE v2.4.1! Keep in mind, to rebuild your cache file, all of the model files referenced in the scene requires that those model files be present and readable. Future cache files should be written with a version in them to avoid conflicts. 
    

*   The latest ISS model requires more resources 
    *   The ISS model in EDGE has been updated to the latest configuration which includes more modules and tons more cables and things like that. All of that adds up to more polygons and a bit more resource requirements on EDGE. This would only apply to scenes that load the ISS model. 
    

*   The CCTV plugin has been removed from loading by default. 
    *   If you were relying on the CCTV plugin (for example to enforce a 4:3 aspect ratio) and not specifically adding it into your display context, you will need to make sure to add it into your display context in the plugins block. It is still there commented out in cev.cfg and blank.cfg so you can use that as a guide. 



## 4.  Summary of Changes

We are excited to release EDGE v2.4.1 (codenamed "vaccaro"). If you are upgrading from EDGE v2.3, see the [release notes for EDGE v2.4][23] for the large list of changes and enhancements. The changes list below are just those between EDGE v2.4 → EDGE v2.4.1. These changes are mainly bug fixes. See the full list in the "Fixes and Enhancements" below. Some of the most notable changes are: 



#### 4.1  Linux Compatibility Improved

The changes in v2.4 brought some instability with the linux version of EDGE, with some people having immediate seg-faults when opening EDGE. That should be fixed now. 



 [![][25]][25]  
New coneatron plugin to dynamically draw multiple cones



#### 4.2  New cone-atron features

The cone-atron plugin and GUI has been updated to let you draw multiple cones in the scene, adjust their position, and even save and load a list of cones. 



#### 4.3  DCOMM on Windows

The capability to run DCOMM on Windows should now be restored 



#### 4.4  HDF5 Support Removed

With so few customers using HDF5 and the huge amount of files required for HDF5 support, we have decided to remove it. We doubt anyone will notice. 



#### 4.5  Web Commanding Server Upgraded

The versions of Jquery and Jquery Mobile running in the WCS mobile page has been upgraded to the latest. We hope this will improve browser compatibility and fix some existing bugs. Internet Explorer support is still limited however. 



#### 4.6  Building in src.dist area fixed

Users trying to compile in src.dist found that it was not working in v2.4. This should be fixed in v2.4.1. 



## 5.  Installation

### To install:

#### 5.1  Linux and Mac

1.  Unzip the "EDGE_v2.4.1.zip" file. 
2.  Change into the EDGE\_v2.4.1 directory and run "./run\_graphics" 
3.  Optionally, run "./run_benchmarks" to get a performance assessment and mail in the results 

That's it. As mentioned above, Linux and Mac users can also type "./run_benchmarks" to get a performance assessment of your machine. Email in your benchmark results to help us measure the effects of different drivers, kernel versions, etc., or just to brag about your fancy new hardware. 

**NOTE:** Obviously the support libraries that are installed can vary widely from machine to machine. In general, here is a list for Redhat based systems, Ubuntu systems and Mac 

**For Redhat systems:** 

*   gawk 
*   glibc 
*   cairo 
*   freetype 
*   mesa-libGL 
*   mesa-libGLU 
*   libXft 
*   libXmu 
*   libXScrnSaver 
*   libavahi-client 
*   libcairo 
*   **For development:** 
    *   nasm 
    *   avahi-devel 
    *   cairo-devel 
    *   freetype-devel 
    *   gdal 
    *   gdal-devel 
    *   mesa-libGL-devel 
    *   mesa-libGLU-devel 
    *   libXft-devel 
    *   libXmu-devel 
    *   libXScrnSaver-devel 

**For Ubuntu systems:** 

*   tcsh 
*   libavahi-client3 
*   libcairo2 
*   libfreetype6 
*   libgdal1i 
*   libgl1-mesa-glx 
*   libglu1-mesa 
*   libxft2 
*   libxmu6 
*   libxss1 
*   libxm4 
*   libavahi-compat-libdnssd1 
*   **For development:** 
    *   nasm 
    *   libavahi-client-dev 
    *   libcairo2-dev 
    *   libfreetype6-dev 
    *   libgdal-dev 
    *   libgl1-mesa-dev 
    *   libglu1-mesa-dev 
    *   libxft-dev 
    *   libxmu-dev 
    *   libxss-dev 

**For development on the Mac through brew:** 

*   cairo 
*   freetype 
*   gdal 
*   nasm 

If EDGE gives you an error about a missing library, you can find what package provides them using yum commands such as "yum whatprovides libXss.so.1" and installing the 32 bit version. 



#### 5.2  Windows

Eventually we want to have a nice installer for Windows. For now, do the following: 

1.  Unzip the "EDGE_v2.4.1.zip" file. 
2.  Double click "run_graphics.bat" to start EDGE. 



#### 5.3  To integrate into your sim:

*   For simple desktop integration with a TRICK simulation, try using the simdata plugin found under the "Options" menu. You can read more about this on the [Graphics.DspSimdataNew][26] page. This supports both live sims and post-sim visualization of recorded data. 
*   If you want to integrate a Trick simulation, or any other external program using the DCOMM library, see the [DCOMM Light Client page][27]. 



## 6.  Fixes and Enhancements

*   [00606][28] - DCOMM on Windows no longer working 
*   [00607][29] - EDGE seg faults on some linux systems 
*   [00608][30] - MJPEG video streaming from WCS not working on linux 
*   [00610][31] - disable HDF5 support 
*   [00611][32] - make DCOMM connection info print even in quiet mode 
*   [00612][33] - tkcon command console up arrow for history no longer works 
*   [00613][34] - tkcon command console has error on mouse over of err msgs 
*   [00615][35] - Add option for WCS MJPEG to use native window resolution 
*   [00616][36] - weird problems with WCS from browser 
*   [00617][37] - dsp_jpeggrab crashes during startup on the Mac 
*   [00618][38] - upgrade coneatron to dynamically draw and configure multiple cones 
*   [00619][39] - make font sizes scalable 
*   [00620][40] - warning for indirect rendering no longer working 
*   [00621][41] - POST to dandelion web server in WCS not working 
*   [00622][42] - Pull in newest version of PixelStream plugin 
*   [00623][43] - Toggling ATV on and off doesn't seem to do anything 
*   [00624][44] - Tcl/Tk headers missing 
*   [00625][45] - dsp_drawstar warning printout should really be a status print 
*   [00626][46] - default\_stars\_ files missing from src.dist area 



## 7.  Known Issues

*   [00074][47] - problems with the -timing command line option 
*   [00086][48] - possible trackcam bug 
*   [00100][49] - script plugin doesn't handle toggles with flags other than HIDE flags 
*   [00102][50] - ztile boundaries show up as lines in planet2 textures 
*   [00103][51] - weird planet2 shading issues 
*   [00114][52] - comm connection error message can cause seg fault 
*   [00121][53] - DSF_GetMapData() may be returning grey when it shouldn't 
*   [00173][54] - Fix DCF_GetRelPosAtt for double precision 
*   [00219][55] - one canvas per viewport when using associate_canvas helper function 
*   [00349][56] - Record plugin cannot handle command arguments with spaces 
*   [00350][57] - figure out why anti-aliasing looks poor on newer nvidia drivers 
*   [00351][58] - dsp_simdata plugin hangs when attempting to unload it on windows 
*   [00366][59] - BASE_ISS state has typos for JimboCam and JIMBO nodes 
*   [00387][60] - CP_7 camera model doesn't rotate with pan/tilt 
*   [00403][61] - poster2 images don't work well with ambient occlusion and blooming 
*   [00414][62] - Simdata stuck while initiating connection 
*   [00415][63] - dsp_hslloader does not error gracefully on unsupported str files 
*   [00420][64] - dcomm library on Mac gives warning 
*   [00427][65] - ac3d loader may be loading some texture coordinates incorrectly 
*   [00433][66] - Sometimes -ztile produces artifacts at or near the boundry between slices 
*   [00439][67] - switch to dynamic allocation for routines that process config file strings 
*   [00487][68] - WCS mobile pages not updating correctly in Internet Explorer 
*   [00493][69] - trackcam causing flickering problems when recording frame images for a movie file 
*   [00497][70] - autocollapse command line option broken 
*   [00512][71] - Simdata dialogue window interferes with image capture 
*   [00513][72] - Jittery Camera Tracking with Simdata Image Capture 
*   [00545][73] - redefining STARS\_CONFIG\_FILE does not remove drawstar plugin 
*   [00552][74] - lod should hide nodes that are below minimum size or above max distance 
*   [00578][75] - time based lod animation doesn't work on windows 
*   [00592][76] - doug callbacks on nodes seem to be getting called twice 
*   [00598][77] - transparent models not showing correctly on Macs with AMD graphics 
*   [00603][78] - Ugly underlines for menu accelerators on Ubuntu 16.04 
*   [00627][79] - dsp_drawcanvas has error if all views are disabled 
*   [00629][80] - coneatron doesn't work if sourced at runtime 
*   [00630][81] - Right click popup does not work in Windows. 
*   [00631][82] - EDGE complains about not being able to load libbonjour1.1 
*   [00632][83] - Expose jpeglib.h 
*   [00633][22] - WCS JPEG and MJPEG broken on Ubuntu 16.04 
*   [00634][84] - dsp_acloader fails to load texture when texture ID is zero 
*   [00636][85] - PixelStream does not compile with Xcode 9 
*   [00637][86] - EDGE does not start in macOS 10.13 (High Sierra) 
*   [00638][87] - API files #including other files in a subdirectory must use OS-specific path separators 
*   [00639][88] - .so and .dll extensions not automatically transformed in API files 
*   [00640][89] - planet2 doesn't produce elevation consistently and need API to extract vertex patch 
*   [00641][90] - Viewport Sharing of Brightness 
*   [00642][91] - WCS camera page fails when name has unexpected characters 
*   [00643][92] - WCS peer page error when there are no peers 
*   [00644][93] - zeroconf service names are invalid 
*   [00646][94] - Mouse focus on Windows is unreliable 
*   [00647][95] - load argument appears to be getting merged instead of overwritten 
*   [00648][96] - Lens name can't start with a number 
*   [00654][97] - right click popup not working in Windows even with workaround 
*   [00655][98] - zeroconf discovery breaks when LD\_LIBRARY\_PATH has multiple paths 
*   [00656][99] - specifying a model filename beyond 80 characters can cause DOUG to crash 
*   [00659][100] - reduce possibility of reverse DNS lookups when streaming over MJPEG 
*   [00660][101] - segfault when loading cache file 

  


« [Getting Help and Support][1] | [EDGE User’s Guide][2] | [Hardware and Software requirements][3] »

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.Support
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.CEVUserGuide10
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.HardwareSoftwareRequirements
 [4]: javascript:toggle('tocid');
 [5]: #toc1
 [6]: #toc2
 [7]: #toc3
 [8]: #toc4
 [9]: #toc5
 [10]: #toc6
 [11]: #toc7
 [12]: #toc8
 [13]: #toc9
 [14]: #toc10
 [15]: #toc11
 [16]: #toc12
 [17]: #toc13
 [18]: #toc14
 [19]: #toc15
 [20]: #toc16
 [21]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.ReleaseNotes
 [22]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00633
 [23]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.Release24
 []: https://graphics.jsc.nasa.gov/pmwiki/uploads/Graphics/dsp_coneatron.png
 [25]: https://graphics.jsc.nasa.gov/pmwiki/uploads/Graphics/dsp_coneatron.png
 [26]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.DspSimdataNew
 [27]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.ASimpleDCOMMLightClient
 [28]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00606
 [29]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00607
 [30]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00608
 [31]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00610
 [32]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00611
 [33]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00612
 [34]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00613
 [35]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00615
 [36]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00616
 [37]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00617
 [38]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00618
 [39]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00619
 [40]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00620
 [41]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00621
 [42]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00622
 [43]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00623
 [44]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00624
 [45]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00625
 [46]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00626
 [47]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00074
 [48]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00086
 [49]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00100
 [50]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00102
 [51]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00103
 [52]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00114
 [53]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00121
 [54]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00173
 [55]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00219
 [56]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00349
 [57]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00350
 [58]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00351
 [59]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00366
 [60]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00387
 [61]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00403
 [62]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00414
 [63]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00415
 [64]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00420
 [65]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00427
 [66]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00433
 [67]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00439
 [68]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00487
 [69]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00493
 [70]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00497
 [71]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00512
 [72]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00513
 [73]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00545
 [74]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00552
 [75]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00578
 [76]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00592
 [77]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00598
 [78]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00603
 [79]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00627
 [80]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00629
 [81]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00630
 [82]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00631
 [83]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00632
 [84]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00634
 [85]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00636
 [86]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00637
 [87]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00638
 [88]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00639
 [89]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00640
 [90]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00641
 [91]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00642
 [92]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00643
 [93]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00644
 [94]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00646
 [95]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00647
 [96]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00648
 [97]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00654
 [98]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00655
 [99]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00656
 [100]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00659
 [101]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00660