# Lsam Plume

**Plugin:** dsp_lsamplume  
**Author:** [Tom Smith][1]  


## Description:

The LSAM Plume plugin draws a vacuum style plume at a specified position beneath either stage of Altair. The plugin uses LSAM_STATE to store the state of the lander. 



## Parameters:













| *   -engine\_pos\_upper | Position of upper stage plume                   |
||
| *   -engine\_pos\_lower | Position of lower stage plume                   |
| *   -max_thrust         | Maximum expected thrust in Newtons from the sim |
|                         |



*   LSAM_STATE.x - 1: ascent stage, 2: descent stage, 999: debug mode 
*   LSAM_STATE.y - Thrust level from sim (Newtons) 
*   LSAM_STATE.Y - LSAM Plume transparency (0 - opaque, 1 - invisible) 



## Usage:

LSAM Plume is driven from LSAM\_STATE. During initial configuration, you will need to set the position of the base of the engine bell for the upper and lower stage using -engine\_pos\_upper, and -engine\_pos\_lower, respectively. LSAM\_STATE.x commands LSAMPlume to use the upper or lower stage. Set LSAM\_STATE.x to 999 to put it in debug mode to determine the best position to use for engine\_pos\_upper and engine\_pos\_lower. This will allow you to move LSAM\_ENGINE\_BELL\_AXIS in EDGE to find the best setting for both upper and lower stages. Enter these values into the lsam\_plume.cfg and then LSAM\_STATE.x will correctly switch between upper and lower stage. Then set the -max_thrust parameter to the maximum thrust level (in Newtons) that the sim will command for the engine. 

The sim will drive LSAM\_STATE.x and LSAM\_STATE.y for the stage and thrust level, and the plugin will then draw the plume beneath the top or bottom stage and command the transparency using the thrust level and plume transparency as an additional multiplier.

 [1]: mailto:thomas.e.smith@nasa.gov