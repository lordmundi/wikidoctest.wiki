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

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.TitlePage
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.Disclaimer
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.EDGEUsageAgreement
 [4]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.Support
 [5]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.Release241
 [6]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.HardwareSoftwareRequirements
 [7]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.Features
 [8]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.Installation
 [9]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.ModelCoordinateSystems
 [10]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.UserdataDirectory
 [11]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.RunningStandalone
 [12]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.ManagerSetup
 [13]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.RunningWithASimpleScene
 [14]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.RunningTheBenchmarks
 [15]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.EngineeringGraphicsForDummies
 [16]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.HowToFlyAround
 [17]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.Speedfly
 [18]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.TreeEditor
 [19]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.AddingANode
 [20]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.AddingAModel
 [21]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.AddingACamera
 [22]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.AddingAVehicleCamera
 [23]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.AddingATclScript
 [24]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.AddingAReconfig
 [25]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.AdvancedLightingEffects
 [26]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.DisplayContext
 [27]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.DspSimdataNew
 [28]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.ApiFileReferenceNew
 [29]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.DspSimdataCSV
 [30]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.DspSimdataCustomData
 [31]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.DspSimdataRecord
 [32]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.IgnoringNodesOnDOVMoviePlayback
 [33]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.Trackcam
 [34]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.UsingTheCommandConsole
 [35]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.EDGESimpleOverlay
 [36]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.EDGESimple3dOverlay
 [37]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.EDGECanvasPluginReference
 [38]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.EDGEInfoPluginReference
 [39]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.EDGEConeatronPluginReference
 [40]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.UsingTrails
 [41]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.DougGuiOverlays
 [42]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.OrbitalSimIntegration
 [43]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.DCOMMNotes
 [44]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.ConnectingClientsToManagerWithoutMulticast
 [45]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.DCOMMSettings
 [46]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.ASimpleDCOMMLightClient
 [47]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.DrivingFlagsOverDCOMM
 [48]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.RunningWithComm
 [49]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.TimeoutsOnDCOMMInitializationOfConnection
 [50]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.AddingMenuItems
 [51]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.ShowActualFOV
 [52]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.UsingTheDougNodeTclCommand
 [53]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.UsingTheDougCallbackCommand
 [54]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.UsingTheDougCameraTclCommand
 [55]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.UsingTheDougPluginCommand
 [56]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.UsingTheDougDisplayCommand
 [57]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.UsingTheDougSceneCommand
 [58]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.UsingTheDougViewCommand
 [59]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.UsingTheDougDynamicPluginLoadingCommands
 [60]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.UsingTheDougCmdTclCommand
 [61]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.LimitParametersOfANode
 [62]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.CameraWithFixedFieldOfView
 [63]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.AddingReflection
 [64]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.ConfigureStars
 [65]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.ChangeTheBackgroundColor
 [66]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.MirrorNodePositionAndAttitudeIntoAnother
 [67]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.RenderAPosterFromEDGE
 [68]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.EDGE3dTVTutorial
 [69]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.ExampleDrivingOfPlanetsWithRecordedData
 [70]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.SetUpAControlNode
 [71]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.DefiningLenses
 [72]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.DefiningMaterialsInEDGE
 [73]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.MakingAModelReflectTheEnvironment
 [74]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.ExcludeAModelFromAView
 [75]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.ExcludeAModelFromCastingShadows
 [76]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.RunningFullscreen
 [77]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.RunningWithoutBorderAndBlipperMenu
 [78]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.DisableRightClickMenus
 [79]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.RemovingViewportBorders
 [80]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.ModelingGuidelines
 [81]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.ImportBlender
 [82]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.ImportLightwave
 [83]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.UsingDNSServiceDiscovery
 [84]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.RemoteCommandingCapability
 [85]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.WebCommandingCapability
 [86]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.DetectingWhenAnEDGEInstanceIsFinishedLoading
 [87]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.ChangingAnti-AliasingLevels
 [88]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.MJPEGVideoStreaming
 [89]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.PixelstreamPlugin
 [90]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.WritingACustomPickFunctionality
 [91]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.CreatingMulti-headedDisplays
 [92]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.UsingFrameLockingAcrossMultipleDisplays
 [93]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.AllowingForOffscreenLightFlaresAndBlooms
 [94]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.PerformImageDistortion
 [95]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.PrintOutAnyNodeChangesInTheScene
 [96]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.ImprovingFramerates
 [97]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.GenericTroubleshootingGuide
 [98]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.UnderstandingPackageFiles
 [99]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.BuildingAMapplugin
 [100]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.UsingIDFHandcontrollerCamera
 [101]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.DougPluginFunctionReference
 [102]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.DOUGPluginAPIReference