# 00334: doug dies when some defines get too long

« [00333][1] | [Issues][2] | [00335][3] » 



Summary:  doug dies when some defines get too long

Created:  2011–03–25 15:50

Status:  Released

Category:  Bug

From:  [frankie][4]



Version:  2.1

Released_In:  2.2



Description:   


setting some of the defines to a long string could cause doug to die. 



* * *



### Comments

**[brad][5] March 25, 2011, at 04:00 PM** This has been fixed 

* * *

« [00333][1] | [Issues][2] | [00335][3] » 

### Associated Commits

| commit   | `0ed70a5bc08fc1743e18f1535e46004a89382953` [[link]][6]                       |
||
| Author:  | `Brad Bell`                                                                  |
| Date:    | `Fri Mar 25 15:00:28 2011 -0700`                                             |
| Message: | [@Issue 00334: edge dieing when a user DEFINE gets large, has been fixed 
@] |

Affected Files: 

    bin_Darwin/doug    | Bin 1842680 -> 1842680 bytes
     bin_Linux_FC3/doug | Bin 675726 -> 675754 bytes
     bin_Win32/doug.exe | Bin 1814887 -> 1814887 bytes
     3 files changed, 0 insertions(+), 0 deletions(-)

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00333
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.Issues
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00335
 [4]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Frankie "Contact Info"
 [5]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Brad
 [6]: /gitweb/?p=edge;a=commit;h=0ed70a5bc08fc1743e18f1535e46004a89382953