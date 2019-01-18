# NVIDIA Driver Hotfix 150223 Release Notes

NVIDIA Driver Hotfix 150223 - EDGE Compatible Version 2.3 



**On this page…** ([hide][1])

1.  1. [Changes][2]
2.  2. [Requirements][3]
3.  3. [Download][4]
4.  4. [Installation][5]
5.  5. [Usage][6]



## 1.  Changes

*   **Fixes** 
    *   Issue [00491][7] - better support for Intel graphics chipsets 
    *   Issue [00520][8] - EDGE v2.3 appears to be incompatible with NVIDIA driver 340.24 
*   **New Features** 
    *   None 



## 2.  Requirements

This update is only meant to work with EDGE v2.3 and should only be installed if you are running into issues using a newer NVIDIA driver and seeing errors such as `"macros prefixed with '__' are reserved"`. If you are not having problems, you should not install this hotfix. Also, this hotfix should only be installed *'AFTER* installing the Planet WCS patch and Lighting Patch in that order. 



## 3.  Download

This update is currently available in the [download][9] section. 



## 4.  Installation

Unpack the NVIDIA driver hotfix into the EDGE toplevel directory. 

    $ cd path/to/EDGE_v2.3
     $ unzip EDGE_v2.3_nvidia_driver_hotfix_150223.zip
    



## 5.  Usage

Run EDGE normally. This patch should not change any existing behavior other than the bug fixes noted above.

 [1]: javascript:toggle('tocid');
 [2]: #toc1
 [3]: #toc2
 [4]: #toc3
 [5]: #toc4
 [6]: #toc5
 [7]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00491
 [8]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00520
 [9]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Download.Download