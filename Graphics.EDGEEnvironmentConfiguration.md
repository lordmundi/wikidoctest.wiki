# EDGE Environment Configuration

**Coming Soon!!! EDGE Configuration Utility!!!** 

This page describes the environment variables which may be changed with the EDGE Configuration Utility. For information about the EDGE Configuration Utility see [EDGE Configuration Utility][1]. 



* * *

All of the environment variables that can be set in the EDGE Configuration Utility are displayed in the tables below: 

**Planet Graphics Settings** 

These variables are inputs sourced within the Planet2 Configuration File (configs/planet2.cfg or configs/planet2_generic.cfg) 

|                  Description                   | Environment Variable    | Additional Information |
|:----------------------------------------------:| ----------------------- | ---------------------- |
|       Cache Size Used by Planet2 Plugin        | PLANET2\_CACHE\_SIZE    |                        |
| Number of Texture Pages used by Planet2 Plugin | PLANET2\_NUM\_TEX_PAGES |                        |
|  Number of Bump Pages used by Planet2 Plugin   | PLANET2\_NUM\_BMP_PAGES |                        |
|  Set Detail Factor Option for Planet2 Plugin   | PLANET2\_DETAIL\_FACTOR |                        |
|              Detailed Atmosphere               | PLANET2\_ATMOS\_DETAIL  |                        |

**ISS Settings** 

These variables are inputs sourced within the ISS Configuration File (iss.cfg) 

|           Description           | Environment Variable | Additional Information |
|:-------------------------------:| -------------------- | ---------------------- |
| Set Large High Resolution Size  | LARGE\_HIRES\_SIZE   |                        |
| Set Medium High Resolution Size | MEDIUM\_HIRES\_SIZE  |                        |
| Set Small High Resolution Size  | SMALL\_HIRES\_SIZE   |                        |
|    Set High Resolution Size     | HIRES_SIZE           |                        |
|     Set Low Resolution Size     | LOWRES_SIZE          |                        |

*   *Additional Information* 

set all of these variables to zero if you do not need a detailed version of the ISS 

not sure about any other settings for these but feel free to experiment and add your comments here 

**General DOUG Graphics Settings** 

These variables are inputs sourced within the CEV and Speedy Configuration Files (cev.cfg and speedy.cfg) 

|                        Description                         | Environment Variable   | Additional Information                         |
|:----------------------------------------------------------:| ---------------------- | ---------------------------------------------- |
|                 Environmental Reflections                  | ENV_REFLECTIONS        | [Speedyconfig][2]                              |
|                    Z-Buffer Resolution                     | ZTILE_NUMBER           | [Pieces of Models Flickering When Far Away][3] |
|                     DOUG High Quality                      | DOUG\_TEXTURE\_QUALITY |                                                |
| DOUG Minimum Texture Dimension Size to Reduce size in Half | DOUG\_COMPTEX\_SIZE    |                                                |
|                  DOUG Mipmapped Texturing                  | DOUG\_MIPMAP\_TOGGLE   |                                                |

**NVIDIA Driver Settings** 

These variables are specific to the NVIDIA Driver. To see options for the NVIDIA Driver, type the following in the command line: 

"nvidia -settings -q FSAA -V" - this is wrong, need to update this!!!! 

|                 Description                 | Environment Variable    | Additional Information                                                  |
|:-------------------------------------------:| ----------------------- | ----------------------------------------------------------------------- |
|     Anti-Aliasing in the NVIDIA Driver      | _\_GL\_FSAA_MODE        |                                                                         |
| Anisotropic Filtering in the NVIDIA Driver  | _\_GL\_LOG\_MAX\_ANISO  |                                                                         |
| Vblank Syncing Feature of the NVIDIA Driver | _\_GL\_SYNC\_TO\_VBLANK | [00088: toggling some solar arrays on and off causes weird behavior][4] |

The following links provide additional information about variable settings and machine performance: 

[EDGE Performance Case Study][5] 

[Improving Frame Rate][6] 

[Lowering CPU Usage][7]

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.EDGEConfigurationUtility
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.Speedyconfig
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.PiecesOfModelsFlickeringWhenFarAway
 [4]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00088
 [5]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.EDGEPerformanceCaseStudyOnNVIDIA8600MGT#toc22 "toc22"
 [6]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.ImprovingFramerates
 [7]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.LoweringCPUUsage