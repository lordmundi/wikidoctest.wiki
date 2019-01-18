# How Tos



### General setup and config

*   [Basic DOUG navigation][1] 
*   [Running standalone][2] 
*   [Running with multiple clients and a manager][3] 
*   [Running with a Simple Scene][4] 
*   [Configure the speedtest plugin (configure shading and advanced rendering)][5] 
*   [How to use the userdata directory][6] 
*   [Customizing the view layout][7] 
*   [Creating multi-headed displays][8] 
*   [Running Fullscreen][9] 
*   [Running without border and blipper menu][10] 
*   [Removing viewport borders][11] 
*   [FOV Conversion][12] 
*   [Configure EDGE Based on Computer Performance][13] 
*   [Connecting Clients to Manager Without Multicast][14] 
*   [Detecting When An EDGE Instance Is Finished Loading][15] 
*   [Changing Anti-Aliasing Levels][16] 



### Adding nodes and models

*   [Adding a node][17] 
*   [Adding a model][18] 
*   [Adding a camera][19] 
*   [Adding a Vehicle Camera][20] 
*   [Adding a Tcl Script][21] 
*   [Adding a monochrome camera][22] 
*   [Limit parameters of a node][23] 
*   [Adding reconfigs and toggles][24] 
*   [Adding a camera with a nonstandard aspect ratio][25] 
*   [Adding a camera with a fixed field of view][26] 
*   [Adding Reflection][27] 
*   [Defining Camera Lenses][28] 
*   [set up a control node][29] 
*   [Exclude a model from a view][30] 
*   [Exclude a model from casting shadows][31] 
*   [Making a model reflect the environment][32] 



### Model formats

*   [Use the IGL loader plugin to load IGOAL/Enigma models][33] 
*   [Import Blender models into DOUG][34] 
*   [Import Lightwave models into DOUG][35] 
*   [Collada][36] 



### Manipulating the scene

*   [Flying the Camera][37] 
*   [Using Speedfly to Navigate large distances][38] 
*   [Using Trackcam to make a camera track a specific node of interest][39] 
*   [Using the Tree Editor Tool][40] 
*   [fly a camera such that it rotates on a sphere around a point of interest][41] 
*   [Configure Stars][42] 
*   [Change the background color][43] 
*   [Mirror node position and attitude into another][44] 
*   [Turn on shadows by default][45] 



### Overlays and tcl/tk elements

*   [Adding menu items][46] 
*   [Adding Overlays][47] 
*   [Create DOUG overlays using TCL (more advanced)][48] 
*   [Make DOUG communicate with a Trick simulation via the Variable Server (using TCL)][49] 
*   [Using the planet2 plugin TCL interface to retrieve elevation data][50] 
*   [Drive DOUG overlays using Enigma API file definitions (using TCL)][51] 
*   [Use FOV overlay to show the actual Horizontal FOV][52] 
*   [EDGE Remote Commanding Capability][53] 
*   [Web Commanding Capability][54] 
*   [MJPEG Video Streaming][55] 
*   [Writing a Custom Pick Functionality][56] 
*   [DOUG Built-in Tcl Commands Reference][57] 
*   [Query information about a particular node][58] 
*   [Disabling Right Click Menu][59] 



### Simulation integration

*   [A Simple DCOMM Light Client][60] 
*   [Timeouts on DCOMM initialization of connection][61] 
*   [Driving Flags Over DCOMM][62] 
*   [Orbital sim integration][63] 
*   [ANTARES integration][64] 
*   [Visualizing a real-time simulation using comm][65] 
*   [Using the simdata plugin for data playback][66] 
*   [Using the simdata plugin for recording][67] 
*   [Using a rotation matrix for attitude during data playback][68] 



### Plugin Development

*   [Building a Mapplugin][69] 
*   See the examples in the [EDGE Tutorial][70] and in your src.dist/plugins directory. 



### Misc

*   [Recording a Movie From the Simdata Plugin][67] 
*   [Ignoring Nodes On DOV Movie Playback][71] 
*   [Render a high resolution poster from EDGE][72] 
*   [Allowing for offscreen light flares and blooms][73] 
*   [Improving Framerates][74] 
*   [Lowering CPU usage][75] 
*   [Draw a Dynamic Cone In the Scene][76] 
*   [Perform Image Distortion][77] 
*   [Print out any node changes in the Scene][78]

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.EngineeringGraphicsForDummies
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.RunningStandalone
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.ManagerSetup
 [4]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.RunningWithASimpleScene
 [5]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.Speedyconfig
 [6]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.UserdataDirectory
 [7]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.DisplayContext
 [8]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.CreatingMulti-headedDisplays
 [9]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.RunningFullscreen
 [10]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.RunningWithoutBorderAndBlipperMenu
 [11]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.RemovingViewportBorders
 [12]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.FOVConversion
 [13]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.EDGEConfigurationUtility
 [14]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.ConnectingClientsToManagerWithoutMulticast
 [15]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.DetectingWhenAnEDGEInstanceIsFinishedLoading
 [16]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.ChangingAnti-AliasingLevels
 [17]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.AddingANode
 [18]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.AddingAModel
 [19]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.AddingACamera
 [20]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.AddingAVehicleCamera
 [21]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.AddingATclScript
 [22]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.AddingAMonochromeCamera
 [23]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.LimitParametersOfANode
 [24]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.AddingAReconfig
 [25]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.NonstandardAspectRatios
 [26]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.CameraWithFixedFieldOfView
 [27]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.AddingReflection
 [28]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.DefiningLenses
 [29]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.SetUpAControlNode
 [30]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.ExcludeAModelFromAView
 [31]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.ExcludeAModelFromCastingShadows
 [32]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.MakingAModelReflectTheEnvironment
 [33]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.IGLloader
 [34]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.ImportBlender
 [35]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.ImportLightwave
 [36]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.Collada "Introduction"
 [37]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.HowToFlyAround
 [38]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.Speedfly
 [39]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.Trackcam
 [40]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.TreeEditor
 [41]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.SphereFly
 [42]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.ConfigureStars
 [43]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.ChangeTheBackgroundColor
 [44]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.MirrorNodePositionAndAttitudeIntoAnother
 [45]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.TurnOnShadowsByDefault
 [46]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.AddingMenuItems
 [47]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.EDGESimpleOverlay
 [48]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.DougGuiOverlays
 [49]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.TrickVariableServer
 [50]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.Planet2ElevationThroughTCL
 [51]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.TrickApiServer
 [52]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.ShowActualFOV
 [53]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.RemoteCommandingCapability
 [54]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.WebCommandingCapability
 [55]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.MJPEGVideoStreaming
 [56]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.WritingACustomPickFunctionality
 [57]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.DOUGTclCommands
 [58]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.EDGEInfoPluginReference
 [59]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.DisableRightClickMenus
 [60]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.ASimpleDCOMMLightClient
 [61]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.TimeoutsOnDCOMMInitializationOfConnection
 [62]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.DrivingFlagsOverDCOMM
 [63]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.OrbitalSimIntegration
 [64]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.AresIntegration
 [65]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.RunningWithComm
 [66]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.DspSimdataNew
 [67]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.DspSimdataRecord
 [68]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.RotMatrixDataPlayback
 [69]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.BuildingAMapplugin
 [70]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.NewbieIndex
 [71]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.IgnoringNodesOnDOVMoviePlayback
 [72]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.RenderAPosterFromEDGE
 [73]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.AllowingForOffscreenLightFlaresAndBlooms
 [74]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.ImprovingFramerates
 [75]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.LoweringCPUUsage
 [76]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.EDGEConeatronPluginReference
 [77]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.PerformImageDistortion
 [78]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.PrintOutAnyNodeChangesInTheScene