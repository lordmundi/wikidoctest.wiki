# Lunar Global Elevation Data 130306 Release Notes

Lunar Global Elevation Data pack - EDGE Compatible Version 2.3 



**On this page…** ([hide][1])

1.  1. [Changes][2]
2.  2. [Requirements][3]
3.  3. [Download][4]
4.  4. [Installation][5]
5.  5. [Usage][6]



## 1.  Changes

*   **Fixes** 
    *   None 
*   **New Features** 
    *   This optional add on will convert the moon to have a global elevation map. 



 [![Before and after][8]][8]  
Grazing angle shading with this data provides a much more realistic look. Click for larger comparison image.



## 2.  Requirements

This data pack is only meant to work with EDGE v2.3. 



## 3.  Download

This update is currently available in the [download][8] section. 



## 4.  Installation

**NOTE:** This is not a required update. In fact, installing this update will likely use more resources, so do not install unless it is needed for your project. 

1. Unpack the lunar global elevation data pack into the EDGE gisdata directory. 

    $ cd path/to/EDGE_v2.3/gisdata    # Note: if you use a different location for your gisdata, use that!
     $ mv moon_elv.map moon_elv.map.orig
     $ unzip EDGE_v2.3_lunar_elev_130306.zip
    

2. If you don't have a $USERDATA directory you are using for your project, make a new one by running "cp -a userdata userdata.myproject" and then setting $USERDATA to point to userdata.myproject before you run. The directory does not need to live under the EDGE directory. To set an environment variable in csh, you would type: 

    $ setenv USERDATA "path/to/userdata.myproject"
    

For bash it would be: 

    $ export USERDATA="path/to/userdata.myproject"
    

3. Edit your $USERDATA/user.cfg to add the following in your DEFINES block: 

    PLANET2_CACHE_SIZE     600
           PLANET2_NUM_TEX_PAGES  6
           PLANET2_NUM_BMP_PAGES  2
           PLANET2_MOON_CFG       "${USERDATA}/configs/planet2_moon.cfg"
    

4. Copy the default planet2_moon.cfg into the configs directory in your $USERDATA as referenced above: 

    $ cp path/to/EDGE_v2.3/configs/planet2_moon.cfg $USERDATA/configs/
    

5. Edit the planet2\_moon.cfg in your $USERDATA to make a small modification. You want to remove the comment ('#') in front of the bmp\_map line. The line should read: 

    bmp_map( ground, moon_bmp )
    

6. Make sure your USERDATA environment variable is pointing at your userdata directory and re-launch EDGE. 



## 5.  Usage

Run EDGE normally. This patch should not change any existing behavior other than the bug fixes noted above.

 [1]: javascript:toggle('tocid');
 [2]: #toc1
 [3]: #toc2
 [4]: #toc3
 [5]: #toc4
 [6]: #toc5
 []: https://graphics.jsc.nasa.gov/pmwiki/uploads/Graphics/edge_lunar_global_comparison_large.jpg
 [8]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Download.Download