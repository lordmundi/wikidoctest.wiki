# Adding Reflection

« [Adding a camera with a fixed field of view][1] | [EDGE User’s Guide][2] | [Configure Stars][3] » 



 ![][4]



## Intro

This document describes how to add reflection to a model. Be careful - mirror reflections are not very common and are not to be confused with [Environment Reflections][5]. 



## Limitations

The model itself must be capable of reflection. ac3d does not support reflection. 



## Example

    % cd $DOUG_HOME
     % tar xvfz [datareflection.tgz][6]
     % mv userdata userdata.bk
     % ln -s datareflection userdata
     % mkdir textures
     % cp userdata/mars.rgb textures
     % ./run_graphics
    



## Setup Reflection In Config File

*   Commandline Options 



    Add the following to the DSP_CONFIG.DOUG.command_line block:
               -reflections
               -reflection_grp 0xFFFFFFFF ; 
    
           The hex number is a mask that enables/disables groups
           0xFFFFFFFF enables all groups
    



*   Stencil Buffering 



    Add the following to the DSP_CONFIG.DISPLAY.*.visual block
           STENCIL     8
    
           Example Block With Stenciling:
                  DISPLAY
                  {         
                     DEFAULT
                     { 
                          visual
                          {
                               RGBA        1 1 1 0
                               STENCIL     8
                               DEPTH       1
                               SAMPLES     &minus;1
                               DITHER      OFF
                          }
                     }
                   }
    



*   Reflection Group 



    Add a DSP_CONFIG.DATA.SCENE_LOAD.GROUP.REFLECTIONS block with the following elements:
               group(<id>);
               catcher(<camera to receive reflection>);
               caster(<model node that reflects objects>);
               source(<model that casts reflection onto "caster">);
    
           Multiple casters and sources can be specified in the group
           Multiple groups can be specified and enabled/disabled
           with the -reflection_grp mask
    
           Example Group:
    
                 # CEV reflection configuration:
                 GROUPS
                 {
                       REFLECTIONS
                       {
                          group(1);
                          catcher(CEV_CDR_Eyepoint);
                          catcher(CEV_CDR_Eyepoint2);
                          caster(CEV_MIRROR_SURFACE);
                          source(CEV_COMMAND_MODULE);
                          source(CEV_CM_shell);
                          source(CEV_CM_SEATS);
                          source(CEV_CM_WIN1);
                          source(CEV_CM_WIN2);
                          source(CEV_CM_WIN3);
                          source(CEV_CM_WIN4);
                          source(CEV_CM_WIN5);
                          source(CEV_CM_SIDE_WIN1);
                          source(CEV_CM_SIDE_WIN2);
                          source(CEV_CM_SIDE_WIN3);
                          source(LAS);
                          source(CEV_crew_right);
                          source(CEV_crew_right_helmet);
                          source(CEV_crew_left);
                       }
                  } 
    

  


« [Adding a camera with a fixed field of view][1] | [EDGE User’s Guide][2] | [Configure Stars][3] »

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.CameraWithFixedFieldOfView
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.CEVUserGuide10
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.ConfigureStars
 [4]: https://graphics.jsc.nasa.gov/pmwiki/uploads/Graphics/mars-mirror.png ""
 [5]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.MakingAModelReflectTheEnvironment
 [6]: https://graphics.jsc.nasa.gov/pmwiki/uploads/Graphics/datareflection.tgz