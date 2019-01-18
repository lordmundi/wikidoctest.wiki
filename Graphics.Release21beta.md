# EDGE v2.1\_BETA\_091023 Release Notes

**On this page…** ([hide][1])

1.  1. [Patches][2]
2.  2. [Upgrading (please read)][3]
3.  3. [Summary of Changes][4]
    1.  3.1 [Planet2 Updates][5]
    2.  3.2 [Stars][6]
    3.  3.3 [Sim data variable server][7]
    4.  3.4 [Preliminary Mac OSX support][8]
4.  4. [Installation][9]
5.  5. [Known Issues][10]
6.  6. [Fixes and Enhancements][11]

« | [EDGE User’s Guide][12] | » 

**NOTE:** These are the release notes for EDGE version v2.1\_BETA\_091023. You can find the release notes for other versions [here][13]. 



## 1.  Patches

No patches exist for this version yet. 



## 2.  Upgrading (please read)

If you are upgrading from a previous version of EDGE, please be aware of the following: 



*   Environment files 
    *   We have started the process to remove all of the environment files and move everything to config files. This means files such as the .doug\_cshrc and user\_env.csh will go away. See [Issue 00154][14] for info. 
    

*   run_graphics script 
    *   The run\_graphics script has been renamed to run\_standalone and does not utilize a manager. If you wish to run a manager for other clients to connect to (such as a sim), run a separate manager process (use run\_manager) and then run\_client for graphics. See [Issue 00183][15] for more info. 
    

*   Comm port 
    *   To avoid conflicts, the default comm port has been changed to 8000. See [Issue 00175][16] for more info. 



## 3.  Summary of Changes

We are excited to release EDGE v2.1\_BETA\_091023. For the full list of changes, please see the section at the end of this document. Notable changes include: 



#### 3.1  Planet2 Updates

Lots of new features are available on the planet, such as enhanced lighting, city lights, better clouds, sun blooming, and even lightning storms with configurable storm locations. 



#### 3.2  Stars

Some really great stars have been added and they are configurable to look however you want! 



#### 3.3  Sim data variable server

This release intends to start the process of moving over to variable server based communication with TRICK simulations. This will allow EDGE to easily communicate with TRICK sims with no modifications to the sim whatsoever. 



#### 3.4  Preliminary Mac OSX support

This is a preview, and we expect you will have problems. But hey, give it a shot and let us know how it goes. 



## 4.  Installation

### To install:

1.  Untar the "EDGE\_v2.1\_beta\_091023.tgz file". Notice there is a "gisdata" link in that directory that defaults to "/dougdata/gisdata\_2.1". This is because it is preferable that the gisdata_2.1 folder reside on the local machine where doug is running. 
2.  Extract the "EDGE\_data\_pack\_v2.1.tgz" (referred to as data pack) somewhere (it is recommended that this be somewhere on the local machine where doug will be run and not on a network path such as a home dir). Optionally, you can also extract the additional data pack files such as EDGE\_mars\_data\_v2.1.tgz and EDGE\_hadley\_data_v2.1.tgz into the same directory. 
3.  Modify the gisdata link to point to the location where you extracted the data pack. 

That's it. To run, cd into the EDGE directory and type "./run_standalone". 



### To integrate into your sim:

This has changed. See [this article][17] for the new way of doing things. 



## 5.  Known Issues

Will add this in when we make a full release 



## 6.  Fixes and Enhancements

Will add this in when we make a full release 

  


« | [EDGE User’s Guide][12] | »

 [1]: javascript:toggle('tocid');
 [2]: #toc1
 [3]: #toc2
 [4]: #toc3
 [5]: #toc4
 [6]: #toc5
 [7]: #toc6
 [8]: #toc7
 [9]: #toc8
 [10]: #toc9
 [11]: #toc10
 [12]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.CEVUserGuide10
 [13]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.ReleaseNotes
 [14]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00154
 [15]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00183
 [16]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00175
 [17]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.DspSimdataNew