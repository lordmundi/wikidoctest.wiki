# Running with Comm

« [Driving Flags Over DCOMM][1] | [EDGE User’s Guide][2] | [Timeouts On DCOMM Initialization Of Connection][3] » 

 NOTE: This article only applies for user's running a Trick simulation using the DCOMM model pack distributed with early versions of EDGE  



## Simple directions

If you want to run with comm to EDGE so that graphics run realtime with the sim, do the following: 

1. Set the "DOUG_HOME" environment variable to the DOUG dir and source the environment: 



    > setenv DOUG_HOME <path_to_doug_directory>
     > cd $DOUG_HOME
     > source edge_env  #(or .doug_cshrc for versions < 2.2)
    

2. Add the following to your input file: 



    graphics.data.comm.active = True;
    



## What's really going on

When running with comm active, this will cause the "drive" routines to be invoked, as well as the comm init job to initialize comm with the sim. When initializing comm, the library will look on the network for a server that is broadcasting the info specified in the comm environment variables. This is why we have to source the .doug_cshrc file above. 

**NOTE:** A new version of comm that can connect to a server directly via IP and bypass multicast discovery is in the works, but is not yet available. —FG 

**[frankie][4] February 04, 2008, at 04:03 PM:** It is available now in EDGE with version "EDGE\_v1.1\_DCOMM_071120". You can see documentation on how the new updates work [here][5]. **For EDGE v2.3 and above, this is even easier** - see the article "[ConnectingClientsToManagerWithoutMulticast][6]". 

Also, the comm library will try to open the config file pointed to by $DSP\_CONFIG\_FILE, which is another reason we source the .doug\_cshrc and set the DOUG\_HOME variable. It will open this config file so it can read the DSP_SCRIPT→FLAGS block and get the definition of the FLAG bits that the server is using. 

If the comm library doesn't see a server, it will block with a message saying it is listening for a server. If you run into this, make sure the MC\_TAG, MC\_PORT, MC\_GROUP, and TCP\_PORT environment variables all match between client and server. Also, if you are still not connecting, make sure the two machines can pass multicast to one another. You can do this by using this [multicast test program][7]. 



Note that right now, for orbital sims, the preferred method is to use the DOUG comm libraries method. With the new TRICK variable server capabilities that exist in TRICK 07 though, we expect to begin converting over sim to graphics comm to the new variable server. —FG 

  


« [Driving Flags Over DCOMM][1] | [EDGE User’s Guide][2] | [Timeouts On DCOMM Initialization Of Connection][3] »

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.DrivingFlagsOverDCOMM
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.CEVUserGuide10
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.TimeoutsOnDCOMMInitializationOfConnection
 [4]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Frankie "Contact Info"
 [5]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.DCOMMPatch071120ReleaseNotes
 [6]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.ConnectingClientsToManagerWithoutMulticast
 [7]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Lab.MulticastTester