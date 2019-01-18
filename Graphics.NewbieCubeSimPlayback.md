# Newbie Cube Sim Playback

« [Spin With Trick][1] | [NewbieIndex][2] | [Drive Cube With Live Sim Data][3] » 



### Goal

Use Doug to visualize the sim's logged data. 



### In A Nutshell

1.  Enable Doug's simdata plugin 
2.  Create a map from Trick variable names to Doug node names 
3.  Tell Doug where the Trick log data is 
4.  Run it 



### Enable Doug's Sim Data Plugin



|                                                                                                                                                                                                                                                                                                             |
||
| DISPLAY
     {
           CUBE
           {
                plugins
                {
                      simdata         dsp_simdata
                }
           }
     }
    
     DOUG
     {
          GUI
          {
              simdata    "${GUI_HOME}/simdatadlg.tcl"
    
          }
     } |
| `% cd ${USERDATA}`  
`% vi user.cfg`  
In the same way we've done this so many times before, add the chunks of code above to the appropriate place in the user.cfg                                                                                                                                          |



### Map Trick Logged Params To Doug Node



| [cube.api][4]                                                                                                                                                                                                                                                                                                                                                           |
||
| Trick 7: 



    CUBE qbert.newbiecube.pyr[0]   pitch  d  write  1.0
     CUBE qbert.newbiecube.pyr[1]   yaw    d  write  1.0
     CUBE qbert.newbiecube.pyr[2]   roll   d  write  1.0
    



Trick 10: 



    CUBE xyzpyr.cube.pyr[0]   pitch  d  write  1.0
     CUBE xyzpyr.cube.pyr[1]   yaw    d  write  1.0
     CUBE xyzpyr.cube.pyr[2]   roll   d  write  1.0 |
| # This maps sim logged data 
     % cd ${USERDATA}/sim_data
     % vi [cube.api][4] ; # Add code above
           Note> Square brackets (workaround for a bug)
           Note> 'd' is for "degrees", sim is in radians, plugin converts on the fly
           Note> For general api file syntax: See [Api Reference][5]                                       |



### Link To Trick Log Data

[In the previous section][1], a sim was created, and data was logged. 

    % cd ${USERDATA}/sim_data
    

Now make a link to that log file so we can get to it easier! 

    % ln -s ${TRICK_USER_HOME}/SIM_cube/RUN_test/log_cube.trk
    



### Try It Out

    % cd ${DOUG_HOME}
     % ./run_graphics
     * Options &rarr; Sim-data Dlg
     * Choose API File&rarr; Browse and find the one we just made above
     * Choose Data source &rarr; Recorded &rarr; Browse and find log_cube.trk 
     * Click play or drag slider bar to see cube move through the sim's logged data
    



![][6]



### Ok now for something REALLY cool.

This Simdata Dialog thing is probably the coolest thing you've ever seen right? Well it's about to get a little bit cooler. 

Remember that sim we made in the [last section?][1] Go ahead and temporarily modify the input file: 



    % vi ${TRICK_USER_HOME}/sims/SIM_cube/RUN_test/input
     % Comment out the stop = <time> line if you have it, we want this sim to run indefinitely!
    

Run the sim, like we did in the last section. 



    % ./S_main* RUN_test/input
    

Now on your Simdata Dlg window, change the data source to live data and select the sim under your hostname. If you don't know what your hostname is, do this in a terminal: 



    % echo $HOST
    

Amazing! We are now displaying simulation data in real time as the sim feeds it to us. If you pause, the sim keeps going, and a buffer starts to fill in EDGE. It's kind of like hitting pause on live TV with a DVR. If you drag the slider bar to the far right, you're back to live TV! 

Is that a record button you see? Why yes it is. You can actually record the data coming out of a live sim that can be used later in EDGE, without needing the sim at all! It will create a (.dov) file. Go ahead and play around, it's pretty cool stuff. For more info, [check this out][7].   
  


« [Spin With Trick][1] | [NewbieIndex][2] | [Drive Cube With Live Sim Data][3] »

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.NewbieCubeTrickSim
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.NewbieIndex
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.NewbieCubeDriveWithLiveSimData
 [4]: https://graphics.jsc.nasa.gov/pmwiki/uploads/Graphics/cube.api
 [5]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.ApiFileReference
 [6]: https://graphics.jsc.nasa.gov/pmwiki/uploads/Graphics/simdatadlg.jpg ""
 [7]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.DspSimdataNew