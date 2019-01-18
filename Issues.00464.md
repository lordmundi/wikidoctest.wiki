# 00464: memory leak in canvas plugin

« [00463][1] | [Issues][2] | [00465][3] » 



Summary:  memory leak in canvas plugin

Created:  2012–12–21 11:32

Status:  Released

Category:  Bug

From:  [frankie][4]



Version:  2.2

Released_In:  2.3



Description:   


It looks like there is some sort of memory leak when creating and deleting a canvas. I noticed when creating and deleting a canvas with an image on it. I'm not sure if this is related to Issue [Issues.00461][5]. 

Some code to recreate the issue (use any image file in place of the TST\_PAT\_BLACK.gif): 



    proc create_tp_canvas { view tp_height tp_width tp_filename } {
        global canvas_enable_count
    
        # Create a canvas and bind it to the viewport
        dsp_canvas create tp_canvas_$view -nrows $tp_height -ncols $tp_width
    
        # Place canvas in view
        dsp_canvas place tp_canvas_$view -in_display [dsp.view $view get -mapping].$view
    
        # Add test pattern to Canvas
        tp_canvas_$view create image $tp_filename 0 $tp_height $tp_width 0 
    
        incr canvas_enable_count
        puts "Canvas enabled $canvas_enable_count times"
    }
    
    proc update_canvas { view tp_height tp_width tp_filename } {
        global canvas_currently_on env
    
        if { $canvas_currently_on } {
            dsp_canvas delete tp_canvas_$view
            set canvas_currently_on 0
        } else {
            create_tp_canvas MAIN 300 400 $env(USERDATA)/gui/images/TST_PAT_BLACK.gif
            set canvas_currently_on 1
        }
    }
    
    set canvas_currently_on 0
    set canvas_enable_count 0
    doug.callback add timer -delay 0.025 "update_canvas MAIN 300 400 $env(USERDATA)/gui/images/TST_PAT_BLACK.gif"
    
    



* * *



### Comments

**[brad][6] Jan 02 2013 at 10:12am**: This has been fixed. 

* * *

« [00463][1] | [Issues][2] | [00465][3] » 

### Associated Commits

| commit   | `f761856c49fc4f562066a567ce1efc59ed8c5c81` [[link]][7]                    |
||
| Author:  | `Brad Bell`                                                               |
| Date:    | `Wed Jan 2 10:10:12 2013 -0600`                                           |
| Message: | [@Issue 00464: fixed memory leak that occurred when deleting a canvas 
@] |

Affected Files: 

    plugin_Darwin/dsp_canvas.so    | Bin 124044 -> 124044 bytes
     plugin_Linux_FC3/dsp_canvas.so | Bin 144191 -> 138431 bytes
     plugin_Win32/dsp_canvas.dll    | Bin 521714 -> 521714 bytes
     3 files changed, 0 insertions(+), 0 deletions(-)
    

| commit   | `2364d4613a6a49195a7922d2c3f22e578c8e2043` [[link]][8]                                                      |
||
| Author:  | `Brad Bell`                                                                                                 |
| Date:    | `Wed Jan 2 10:05:32 2013 -0600`                                                                             |
| Message: | [@EDGE Issue 00464: Fixed memory leak in dsp_canvas that occurred when deleting 
and recreating a canvas @] |

Affected Files: 

    src/plugins/dsp_canvas.c | 21 +++&plusmn;----------------
     1 file changed, 4 insertions(+), 17 deletions(-)

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00463
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.Issues
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00465
 [4]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Frankie "Contact Info"
 [5]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00461
 [6]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Brad
 [7]: /gitweb/?p=edge;a=commit;h=f761856c49fc4f562066a567ce1efc59ed8c5c81
 [8]: /gitweb/?p=edge;a=commit;h=2364d4613a6a49195a7922d2c3f22e578c8e2043