# Sim Data plugin

« | [EDGE User’s Guide][1] | » 



This is the older Simdata documentation for versions of EDGE 2.0 and below. For newer versions, see [this page][2]. 



 ![][3]  
Sim data visualization interface



## How to Use:

### To generate the data:

1.  Turn comm off in your sim  graphics.data.comm.active = False; 
2.  Make sure you are recording all of the variables out of the graphics object that you need 
3.  Optional: turn off realtime so that the sim runs faster 
4.  Run the sim and record the data. Use the output .header and .trk file in the next steps 



### To visualize the recorded data:

1.  Select **Options→Sim-data Dlg** 
2.  Click the ![][4] icon in the "Header File" field. Select the header file output from TRICK that goes with your recorded data. **This is no longer required! —FG** 
3.  Click the ![][4] icon in the "API File" field. Select the API file you wish to use. See the [API File Reference page][5] for more info. 
4.  Click the ![][4] icon in the "Data File" field. Select your recorded TRICK data. 

Look at the output from the terminal where DOUG was started. You should see print output saying which TRICK variable is getting mapped to which node. Check for any errors. 

Use the VCR controls as normal. Use the "User Defined" scale to set the playback scale as low or high as you want. 



### To override the default sim_data directory location:

There is an environment variable called "SIM\_DATA\_DIR" that is used to provide the default. In EDGE 1.0, this is being defined in the cev.cfg unfortunately. Please see [this issue][6] for more details and a workaround. 

  


« | [EDGE User’s Guide][1] | »

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.CEVUserGuide10
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.DspSimdataNew
 [3]: https://graphics.jsc.nasa.gov/pmwiki/uploads/Graphics/doug_sim_data.jpg ""
 [4]: https://graphics.jsc.nasa.gov/pmwiki/uploads/Graphics/simdata_fileselectbutton.png ""
 [5]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.ApiFileReference
 [6]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00028