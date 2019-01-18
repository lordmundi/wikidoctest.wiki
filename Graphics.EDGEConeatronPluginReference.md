# EDGE Coneatron Plugin Reference

« [EDGE Info Plugin Reference][1] | [EDGE User’s Guide][2] | [Using Trails][3] » 

Often times in scenes, especially those with space vehicles, it is nice to be able to visually inspect some envelope or corridor. The coneatron plugin and GUI allow for a way to dynamically draw different size cones and also export out the resulting cone to an ac3d model. 

Just "source gui/coneatron.tcl" in the console to use it temporarily with the GUI or add it to your config file GUI block if you need it often. You can see a [video of the capabilities here][4]. 



 ![Coneatron Plugin][5]  
Coneatron Plugin GUI



## Cone Scripting

All coneatron operations are available through scripting. Here is a description of the more common commands. 



### Load

doug.plugin dsp_coneatron load -file <filename>  
doug.plugin dsp_coneatron append -file <filename> 

The load command clears all current cones and loads the cones from the requested file. The append command does not clear the current cones before loading the cones in filename. 



### Save

doug.plugin dsp_coneatron save -file <filename> 

Saves all current cones to filename 



### Clear

doug.plugin dsp_coneatron clear 

Clears all cones 



### New

doug.plugin dsp_coneatron new 

Creates a new cone and places it at the end of the list 



### Delete

doug.plugin dsp_coneatron del -index <n> 

Deletes cone at position n 



### Get number of cones

doug.plugin dsp_conetron getnumcones 

Returns the number of cones defined. The coneatron plugin always keeps at least one default cone defined so this always returns at least 1. 



### Specifying cone parameters

doug.plugin dsp\_coneatron set -index <n> \[-node <nodename>\] \[-base <float>\] \[-top <float>\] \[-height <float>\] \[-slices <int>\] \[-color <int> <int> <int>\] \[-enabled <bool>\] \[-trans <int>\] \[-emissive\_gain <float>\] \[-ambient_gain <float>\] 

Modifies one or more properties of the cone at index <n>. 



### Translate and Rotate cone

doug.plugin dsp_coneatron set \[-x <float>\] \[-y <float>\] \[-z <float>\] \[-pitch <float>\] \[-yaw <float>\] \[-roll <float>\] 

Translates and rotates cone. 



### Get cone parameters

doug.plugin dsp\_coneatron get -index <n> \[-node\] \[-base\] \[-top\] \[-height\] \[-slices\] \[-color\] \[-enabled\] \[-trans\] \[-emissive\_gain\] \[-ambient_gain\] 

Retrieves cone parameters. The color will be returned in a the form of a hex triplet "#rrggbb".

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.EDGEInfoPluginReference
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.CEVUserGuide10
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.UsingTrails
 [4]: https://graphics.jsc.nasa.gov/public_files/coneatron_rev3.avi
 [5]: https://graphics.jsc.nasa.gov/pmwiki/uploads/Graphics/coneatron_170614.png "Coneatron Plugin"