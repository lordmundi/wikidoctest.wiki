# 00395: dcomm warnings should probably be status

« [00394][1] | [Issues][2] | [00396][3] » 



Summary:  dcomm warnings should probably be status

Created:  2011–09–28 11:32

Status:  Released

Category:  Request

From:  [frankie][4]



Version:  2.2

Released_In:  2.3



Description:   


the following messages show up as warnings when they are part of nominal operation. Consider making these status messages rather than warning: 



    WARNING : plugin(dsp_dcomm_tc) : Server found.
    WARNING : plugin(dsp_dcomm_tc) : Ready for ClientHandshake
    WARNING : plugin(dsp_dcomm_tc) : Done with ClientHandshake
    WARNING : plugin(dsp_dcomm_tc) : Leaving DCF_ClientConnect
    



* * *



### Comments

**[frankie][4] October 18, 2012, at 07:08 PM:** Most of this was fixed in [Issues.00418][5]. Although, the message "plugin(dsp\_dcomm\_tc) : Server found." was left in as a status message as it seems appropriate. 

See Issue [00418][5] for the change of the other printous from warnings to status. 



* * *

« [00394][1] | [Issues][2] | [00396][3] » 

### Associated Commits

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00394
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.Issues
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00396
 [4]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Frankie "Contact Info"
 [5]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00418