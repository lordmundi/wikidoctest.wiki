# Sun is Not Visible

The sun is not visible in any camera view. Lensflare may be visible depending on camera configuration. 

This may occur if lensflare is enabled in speedy.cfg but no alpha channel is defined in the DOUG configuration DISPLAY block. The alpha channel can be set as follows in the DOUG configuration: 



    DISPLAY
    {
        DEFAULT
        {
            visual
            {
                RGBA    1 1 1 1
                ...
            }