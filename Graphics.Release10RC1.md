# EDGE v1.0 RC1 Release Notes



## Known Issues

*   reflections (mirror support) not working correctly when ztile is enabled BB - being worked 
*   bug in simdata plugin when a single array element is recorded instead of a range (i.e., recording a.b.c[0–2] works fine, but recording a.b.c[1] has problems) 
*   earth water texture issues (water shows up as black) BB - being worked 
*   plumes are in incorrect position 
*   layer node doesn't seem to work in planet2 plugin for layers 
*   antares and generic code are not split in sim interface code FG - being worked 
*   S_module in sim interface code needs #define for paths FG - being worked 
*   drive\_plume\_elements.c needs rewrite FG - being worked 



## What's New

*   updated sim interface package that utilizes arrays and ptr based input for flexibility 
*   new earth imagery updates and imagery databases 
*   earth clouds 
*   ARES 06.6 example data 
*   added parachute placeholders for main and drogue chutes 



## Install

### To install:

1.  Untar the "cev\_graphics\_v1.0_RC1.tgz file". Notice there is a "gisdata" link in that directory that defaults to "/dougdata/gisdata". This is because it is preferable that the gisdata folder reside on the local machine where doug is running. 
2.  Extract the "cev\_graphics\_dougdata\_pack\_v1.0_RC1.tgz" (referred to as data pack) somewhere (it is recommended that this be somewhere on the local machine where doug will be run and not on a network path such as a home dir). 
3.  Modify the gisdata link to point to the location where you extracted the data pack. 

That's it. To run, cd into the eng\_graphics directory and type "./run\_graphics" 



### To integrate into your sim:

See the instructions in README.sim_integration inside the model pack.