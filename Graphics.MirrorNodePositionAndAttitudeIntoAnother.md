# Mirror Node Position and Attitude Into Another

« [Change The Background Color][1] | [EDGE User’s Guide][2] | [Render A Poster From EDGE][3] » 

Suppose you want to have the capability to force one node to be a mirror or copy of the xyz and PYR of another node. Sometimes this can be useful if you need the xyzPYR information but against a different parent node. 

This can be done via the "mirror_nodes.tcl" script. To use it, you can either source it in your tcl script, or add it to a GUI block. It has protection at the top against being sourced multiple times, so you can source it inside any of your tcl scripts which rely on it and not worry about if it has been properly loaded before hand. To use, you can utilize the following tcl commands: 



    add_node_mirror_pair <src_node> <dest_node>
    del_node_mirror_pair <src_node>
    get_node_mirror_dest <src_node>

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.ChangeTheBackgroundColor
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.CEVUserGuide10
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.RenderAPosterFromEDGE