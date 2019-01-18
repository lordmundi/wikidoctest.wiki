# EDGE Info Plugin Reference

« [EDGE Canvas Plugin Reference][1] | [EDGE User’s Guide][2] | [EDGE Coneatron Plugin Reference][3] » 

For EDGE versions >= 2.4, the "dsp_info" plugin allows you to query a node for what filename the model is using, the scale of the model, and also the position and orientation of the node relative to any other node. When requesting the model filename, if LOD model sets are used, then a space separated list of filenames will be returned. Also, for the relative position and attitude subcommand, the orientation comes out using the order specified for the node, which is most commonly PYR. The syntax for the tcl commands is: 



    doug.plugin dsp_info.node node_name -filename
    doug.plugin dsp_info.node node_name -strfile
    doug.plugin dsp_info.node node_name -relposatt nodename2    # returns xyzPYR but in the order of nodename2
    doug.plugin dsp_info.node node_name -scale

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.EDGECanvasPluginReference
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.CEVUserGuide10
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.EDGEConeatronPluginReference