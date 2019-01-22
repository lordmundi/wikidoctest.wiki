# EDGE User's Guide





## Table of Contents

*   [Title Page][1] 
*   [Disclaimer][2] 
*   [EDGE Usage Agreement][3] 
*   [Getting Help and Support][4] 
*   [Release Notes][5] 
*   [Hardware and Software requirements][6] 
*   [Features][7] 
*   [Installation][8] 
*   [Notes about included models][9] 
*   [Notes about the userdata directory][10] 
*   [Running standalone][11] 
*   [Running with multiple clients and a manager][12] 
*   [Running with a Simple Scene][13] 
*   [Running the benchmarks][14] 
*   [Basic EDGE navigation][15] 
*   [Flying the Camera][16] 
*   [Using Speedfly to Navigate large distances][17] 
*   [Using the Tree Editor Tool][18] 
*   [Adding a node][19] 
*   [Adding a model][20] 
*   [Adding a camera][21] 
*   [Adding a Vehicle Camera][22] 
*   [Adding a Tcl Script][23] 
*   [Adding reconfigs and toggles][24] 
*   [Advanced Lighting Effects][25] 
*   [Customizing the view layout][26] 
*   [Using the simdata plugin for data playback][27] 
*   [Simdata API File Reference page][28] 
*   [CSV Formatted Data With the Simdata Plugin][29] 
*   [Using Custom Data Formats With the Simdata Plugin][30] 
*   [Recording a Movie From the Simdata Plugin][31] 
*   [Ignoring Nodes on DOV Movie Playback][32] 
*   [Using the Trackcam plugin][33] 
*   [Using the Command Console][34] 
*   [Adding a simple overlay][35] 
*   [Adding a simple 3D overlay][36] 
*   [EDGE Canvas Plugin Reference][37] 
*   [EDGE Info Plugin Reference][38] 
*   [EDGE Coneatron Plugin Reference][39] 
*   [Using Trails][40] 
*   [Adding overlays (more advanced)][41] 
*   [Orbital sim integration][42] 
*   [DCOMM Notes][43] 
*   [Connecting Clients To Manager Without Multicast][44] 
*   [DCOMM Settings][45] 
*   [A Simple DCOMM Light Client][46] 
*   [Driving Flags Over DCOMM][47] 
*   [Visualizing a real-time simulation][48] 
*   [Timeouts On DCOMM Initialization Of Connection][49] 
*   [Adding menu items][50] 
*   [Using the FOV overlay][51] 
*   [Using the doug node tcl command][52] 
*   [Using the doug callback command][53] 
*   [Using the doug camera tcl command][54] 
*   [Using the doug plugin command][55] 
*   [Using the doug display command][56] 
*   [Using the doug scene command][57] 
*   [Using the doug view command][58] 
*   [Using the doug dynamic plugin loading commands][59] 
*   [Using the doug cmd tcl command][60] 
*   [Limit Parameters Of A Node][61] 
*   [Adding a camera with a fixed field of view][62] 
*   [Adding Reflection][63] 
*   [Configure Stars][64] 
*   [Change The Background Color][65] 
*   [Mirror Node Position And Attitude Into Another][66] 
*   [Render A Poster From EDGE][67] 
*   [EDGE 3D TV Tutorial][68] 
*   [Example Driving of Planets with Recorded Data][69] 
*   [Setting up a Control Node][70] 
*   [Defining Camera Lenses][71] 
*   [Defining Materials In EDGE][72] 
*   [Making a Model Reflect the Environment][73] 
*   [Exclude A Model From A View][74] 
*   [Exclude A Model From Casting Shadows][75] 
*   [Running Fullscreen][76] 
*   [Running without a border and blipper menu][77] 
*   [Disabling Right Click Menu][78] 
*   [Removing Viewport Borders][79] 
*   [Modeling Guidelines][80] 
*   [Import Blender models into EDGE][81] 
*   [Import Lightwave models into EDGE][82] 
*   [Using DNS Service Discovery][83] 
*   [Remote Commanding Capability][84] 
*   [Web Commanding Capability][85] 
*   [Detecting When An EDGE Instance Is Finished Loading][86] 
*   [Changing Anti-Aliasing Levels][87] 
*   [MJPEG Video Streaming][88] 
*   [Pixelstream Plugin][89] 
*   [Writing a Custom Pick Functionality][90] 
*   [Creating multi-headed displays][91] 
*   [Using Frame Locking across multiple displays][92] 
*   [Allowing For Offscreen Light Flares And Blooms][93] 
*   [Perform Image Distortion][94] 
*   [Print Out Any Node Changes In The Scene][95] 
*   [Improving Framerates][96] 
*   [Generic Troubleshooting Guide][97] 
*   Understanding config files 
*   [Understanding package files][98] 
*   [Building A Mapplugin][99] 
*   [Using IDF Handcontroller camera][100] 
*   [DOUG Plugin Function Reference][101] 
*   [DOUG Plugin API Reference][102]

 [1]: Graphics.TitlePage
 [2]: Graphics.Disclaimer
 [3]: Graphics.EDGEUsageAgreement
 [4]: Graphics.Support
 [5]: Graphics.Release241
 [6]: Graphics.HardwareSoftwareRequirements
 [7]: Graphics.Features
 [8]: Graphics.Installation
 [9]: Graphics.ModelCoordinateSystems
 [10]: Graphics.UserdataDirectory
 [11]: Graphics.RunningStandalone
 [12]: Graphics.ManagerSetup
 [13]: Graphics.RunningWithASimpleScene
 [14]: Graphics.RunningTheBenchmarks
 [15]: Graphics.EngineeringGraphicsForDummies
 [16]: Graphics.HowToFlyAround
 [17]: Graphics.Speedfly
 [18]: Graphics.TreeEditor
 [19]: Graphics.AddingANode
 [20]: Graphics.AddingAModel
 [21]: Graphics.AddingACamera
 [22]: Graphics.AddingAVehicleCamera
 [23]: Graphics.AddingATclScript
 [24]: Graphics.AddingAReconfig
 [25]: Graphics.AdvancedLightingEffects
 [26]: Graphics.DisplayContext
 [27]: Graphics.DspSimdataNew
 [28]: Graphics.ApiFileReferenceNew
 [29]: Graphics.DspSimdataCSV
 [30]: Graphics.DspSimdataCustomData
 [31]: Graphics.DspSimdataRecord
 [32]: Graphics.IgnoringNodesOnDOVMoviePlayback
 [33]: Graphics.Trackcam
 [34]: Graphics.UsingTheCommandConsole
 [35]: Graphics.EDGESimpleOverlay
 [36]: Graphics.EDGESimple3dOverlay
 [37]: Graphics.EDGECanvasPluginReference
 [38]: Graphics.EDGEInfoPluginReference
 [39]: Graphics.EDGEConeatronPluginReference
 [40]: Graphics.UsingTrails
 [41]: Graphics.DougGuiOverlays
 [42]: Graphics.OrbitalSimIntegration
 [43]: Graphics.DCOMMNotes
 [44]: Graphics.ConnectingClientsToManagerWithoutMulticast
 [45]: Graphics.DCOMMSettings
 [46]: Graphics.ASimpleDCOMMLightClient
 [47]: Graphics.DrivingFlagsOverDCOMM
 [48]: Graphics.RunningWithComm
 [49]: Graphics.TimeoutsOnDCOMMInitializationOfConnection
 [50]: Graphics.AddingMenuItems
 [51]: Graphics.ShowActualFOV
 [52]: Graphics.UsingTheDougNodeTclCommand
 [53]: Graphics.UsingTheDougCallbackCommand
 [54]: Graphics.UsingTheDougCameraTclCommand
 [55]: Graphics.UsingTheDougPluginCommand
 [56]: Graphics.UsingTheDougDisplayCommand
 [57]: Graphics.UsingTheDougSceneCommand
 [58]: Graphics.UsingTheDougViewCommand
 [59]: Graphics.UsingTheDougDynamicPluginLoadingCommands
 [60]: Graphics.UsingTheDougCmdTclCommand
 [61]: Graphics.LimitParametersOfANode
 [62]: Graphics.CameraWithFixedFieldOfView
 [63]: Graphics.AddingReflection
 [64]: Graphics.ConfigureStars
 [65]: Graphics.ChangeTheBackgroundColor
 [66]: Graphics.MirrorNodePositionAndAttitudeIntoAnother
 [67]: Graphics.RenderAPosterFromEDGE
 [68]: Graphics.EDGE3dTVTutorial
 [69]: Graphics.ExampleDrivingOfPlanetsWithRecordedData
 [70]: Graphics.SetUpAControlNode
 [71]: Graphics.DefiningLenses
 [72]: Graphics.DefiningMaterialsInEDGE
 [73]: Graphics.MakingAModelReflectTheEnvironment
 [74]: Graphics.ExcludeAModelFromAView
 [75]: Graphics.ExcludeAModelFromCastingShadows
 [76]: Graphics.RunningFullscreen
 [77]: Graphics.RunningWithoutBorderAndBlipperMenu
 [78]: Graphics.DisableRightClickMenus
 [79]: Graphics.RemovingViewportBorders
 [80]: Graphics.ModelingGuidelines
 [81]: Graphics.ImportBlender
 [82]: Graphics.ImportLightwave
 [83]: Graphics.UsingDNSServiceDiscovery
 [84]: Graphics.RemoteCommandingCapability
 [85]: Graphics.WebCommandingCapability
 [86]: Graphics.DetectingWhenAnEDGEInstanceIsFinishedLoading
 [87]: Graphics.ChangingAnti-AliasingLevels
 [88]: Graphics.MJPEGVideoStreaming
 [89]: Graphics.PixelstreamPlugin
 [90]: Graphics.WritingACustomPickFunctionality
 [91]: Graphics.CreatingMulti-headedDisplays
 [92]: Graphics.UsingFrameLockingAcrossMultipleDisplays
 [93]: Graphics.AllowingForOffscreenLightFlaresAndBlooms
 [94]: Graphics.PerformImageDistortion
 [95]: Graphics.PrintOutAnyNodeChangesInTheScene
 [96]: Graphics.ImprovingFramerates
 [97]: Graphics.GenericTroubleshootingGuide
 [98]: Graphics.UnderstandingPackageFiles
 [99]: Graphics.BuildingAMapplugin
 [100]: Graphics.UsingIDFHandcontrollerCamera
 [101]: Graphics.DougPluginFunctionReference
 [102]: Graphics.DOUGPluginAPIReference