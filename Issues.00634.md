# 00634: dsp_acloader fails to load texture when texture ID is zero

« [00633][1] | [Issues][2] | [00635][3] » 



Summary:  dsp_acloader fails to load texture when texture ID is zero

Created:  2017–09–06 09:04

Status:  Closed

Category:  Bug

From:  [alin][4]



Version:  2.4.1

Released_In:  



Description:   


dsp_acloader returns an error if the texture ID of a loading texture is zero. Zero is a valid texture ID. 



* * *



### Comments

* * *

« [00633][1] | [Issues][2] | [00635][3] » 

### Associated Commits

| commit   | `03f902a60bd1d0c0b9e4c31978754cd4bed853e1` [[link]][5]                                                                         |
||
| Author:  | `Alex Lin`                                                                                                                     |
| Date:    | `Wed Sep 6 09:09:16 2017 -0500`                                                                                                |
| Message: | [@Issue 00634: dsp_acloader fails to load texture when texture ID is zero 
Removed test marking texture ID = 0 as an error. @] |

Affected Files: 

    src/plugins/dsp_acloader.c | 10 +++++&plusmn;---
     1 file changed, 6 insertions(+), 4 deletions(-)

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00633
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.Issues
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00635
 [4]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Alin
 [5]: /gitweb/?p=edge;a=commit;h=03f902a60bd1d0c0b9e4c31978754cd4bed853e1