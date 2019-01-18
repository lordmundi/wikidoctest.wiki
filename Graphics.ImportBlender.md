# How to import Blender models into EDGE 

« [Modeling Guidelines][1] | [EDGE User’s Guide][2] | [Import Lightwave models into EDGE][3] » 

Blender can import from and export to many different file formats. For the current list, see the following page: 



*   [http://www.blender3d.org/cms/Import\___|Export.5.0.html][4] 

For models to be used in EDGE, I highly recommend the AC3D format. The reason is that the AC3D loader for EDGE is currently in use and is somewhat mature. The documentation for the blender AC3D export script can be found [here][5]. 



1.  Model your element using inches as the native unit 
2.  Export the model using the AC3D exporter (located under File→Export) (See [Blender][6] for setting up Import/Export if it isn't there) 
3.  Copy the resulting ".ac" file into the $USERDATA/models directory 
4.  Add the model to the scene by adding into an input file, such as user_models.cfg. (See [How to Load Models into EDGE][7]) 

As long as the AC3D loader plugin is available, the model should load. Keep in mind that it is nearly impossibly to convert any graphics format to another without losing some information. 

For help exporting blender models to AC3D, see the following articles: 



*   [http://wiki.flightgear.org/flightgear\_wiki/index.php?title=Normals\_and\_Transparency\_Tutorial][8] 

*   [http://wiki.flightgear.org/Normals\_and\_Transparency_Tutorial][9] 



## Links:

*   AC3D: <http://www.ac3d.org/> 
*   Blender: <http://www.blender.org> 



## NOTE:

*   When exporting models in Blender in AC3D format for EDGE, your model will need to be rotated 90 degrees on the global x axis `(r-key, x-key, 90, ENTER)` for your model to have the expected xyz coordinate system in EDGE as in Blender. Also, the Blender AC3D exporter assumes that your model's CG is located at the global (0,0,0); therefore, you will need to co-locate your model's CG with the global (0,0,0). 

  


« [Modeling Guidelines][1] | [EDGE User’s Guide][2] | [Import Lightwave models into EDGE][3] »

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.ModelingGuidelines
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.CEVUserGuide10
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.ImportLightwave
 [4]: http://www.blender3d.org/cms/Import___Export.5.0.html
 [5]: http://mediawiki.blender.org/index.php/Scripts/Manual/Export/AC3D
 [6]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.Blender
 [7]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.AddingAModel
 [8]: http://wiki.flightgear.org/flightgear_wiki/index.php?title=Normals_and_Transparency_Tutorial
 [9]: http://wiki.flightgear.org/Normals_and_Transparency_Tutorial