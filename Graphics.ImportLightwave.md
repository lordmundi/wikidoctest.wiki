# Import Lightwave

« [Import Blender models into EDGE][1] | [EDGE User’s Guide][2] | [Using DNS Service Discovery][3] » 

NOTE: For any modeling, please be sure to follow the document in progress [EDGE Modeling guidelines][4]! 

Many people are using lightwave as a modeler these days. [Smermel][5] is working on a loader for lightwave, but it is not ready yet. 

In the meantime, your best bet is probably to export from lightwave into either the wavefront format or sla/stl format. These formats can then be imported into either enigma or AC3D. From enigma, you can save into EDGE's native ssm format. There is also a loader for AC3D that is in use. 

From model to model, things will change, and rarely will the conversion give you perfect results, but in the interest of sharing some experiences, the following has been observed in the general case: 



*   exporting to wavefront seems to do better at preserving material properties 
*   exporting to sla seems to preserve geometry better, but material properties are commonly lost. 

Please post your experiences here and advice to others!!! 



## Links:

*   AC3D can be purchased here: <http://www.ac3d.org/> 
*   Enigma can be downloaded here: <http://tommy.jsc.nasa.gov/igoal/downloads.htm>

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.ImportBlender
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.CEVUserGuide10
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.UsingDNSServiceDiscovery
 [4]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.ModelingGuidelines
 [5]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Smermel