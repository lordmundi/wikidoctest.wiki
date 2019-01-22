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

 [1]: Graphics.EngineeringGraphicsForDummies
 [2]: Graphics.RunningStandalone
 [3]: Graphics.ManagerSetup
 [4]: Graphics.RunningWithASimpleScene
 [5]: Graphics.Speedyconfig
 [6]: Graphics.UserdataDirectory
 [7]: Graphics.DisplayContext
 [8]: Graphics.CreatingMulti-headedDisplays
 [9]: Graphics.RunningFullscreen
 [10]: Graphics.RunningWithoutBorderAndBlipperMenu
 [11]: Graphics.RemovingViewportBorders
 [12]: Graphics.FOVConversion
 [13]: Graphics.EDGEConfigurationUtility
 [14]: Graphics.ConnectingClientsToManagerWithoutMulticast
 [15]: Graphics.DetectingWhenAnEDGEInstanceIsFinishedLoading
 [16]: Graphics.ChangingAnti-AliasingLevels
 [17]: Graphics.AddingANode
 [18]: Graphics.AddingAModel
 [19]: Graphics.AddingACamera
 [20]: Graphics.AddingAVehicleCamera
 [21]: Graphics.AddingATclScript
 [22]: Graphics.AddingAMonochromeCamera
 [23]: Graphics.LimitParametersOfANode
 [24]: Graphics.AddingAReconfig
 [25]: Graphics.NonstandardAspectRatios
 [26]: Graphics.CameraWithFixedFieldOfView
 [27]: Graphics.AddingReflection
 [28]: Graphics.DefiningLenses
 [29]: Graphics.SetUpAControlNode
 [30]: Graphics.ExcludeAModelFromAView
 [31]: Graphics.ExcludeAModelFromCastingShadows
 [32]: Graphics.MakingAModelReflectTheEnvironment
 [33]: Graphics.IGLloader
 [34]: Graphics.ImportBlender
 [35]: Graphics.ImportLightwave
 [36]: Graphics.Collada "Introduction"
 [37]: Graphics.HowToFlyAround
 [38]: Graphics.Speedfly
 [39]: Graphics.Trackcam
 [40]: Graphics.TreeEditor
 [41]: Graphics.SphereFly
 [42]: Graphics.ConfigureStars
 [43]: Graphics.ChangeTheBackgroundColor
 [44]: Graphics.MirrorNodePositionAndAttitudeIntoAnother
 [45]: Graphics.TurnOnShadowsByDefault
 [46]: Graphics.AddingMenuItems
 [47]: Graphics.EDGESimpleOverlay
 [48]: Graphics.DougGuiOverlays
 [49]: Graphics.TrickVariableServer
 [50]: Graphics.Planet2ElevationThroughTCL
 [51]: Graphics.TrickApiServer
 [52]: Graphics.ShowActualFOV
 [53]: Graphics.RemoteCommandingCapability
 [54]: Graphics.WebCommandingCapability
 [55]: Graphics.MJPEGVideoStreaming
 [56]: Graphics.WritingACustomPickFunctionality
 [57]: Graphics.DOUGTclCommands
 [58]: Graphics.EDGEInfoPluginReference
 [59]: Graphics.DisableRightClickMenus
 [60]: Graphics.ASimpleDCOMMLightClient
 [61]: Graphics.TimeoutsOnDCOMMInitializationOfConnection
 [62]: Graphics.DrivingFlagsOverDCOMM
 [63]: Graphics.OrbitalSimIntegration
 [64]: Graphics.AresIntegration
 [65]: Graphics.RunningWithComm
 [66]: Graphics.DspSimdataNew
 [67]: Graphics.DspSimdataRecord
 [68]: Graphics.RotMatrixDataPlayback
 [69]: Graphics.BuildingAMapplugin
 [70]: Graphics.NewbieIndex
 [71]: Graphics.IgnoringNodesOnDOVMoviePlayback
 [72]: Graphics.RenderAPosterFromEDGE
 [73]: Graphics.AllowingForOffscreenLightFlaresAndBlooms
 [74]: Graphics.ImprovingFramerates
 [75]: Graphics.LoweringCPUUsage
 [76]: Graphics.EDGEConeatronPluginReference
 [77]: Graphics.PerformImageDistortion
 [78]: Graphics.PrintOutAnyNodeChangesInTheScene