# 00616: weird problems with WCS from browser

« [00615][1] | [Issues][2] | [00617][3] » 



Summary:  weird problems with WCS from browser

Created:  2017–05–23 16:22

Status:  Released

Category:  Bug

From:  [frankie][4]



Version:  2.4

Released_In:  2.4.1



Description:   


in trying to do some commanding, either via the /command resource, or under the /mobile link using things like reconfigs or toggles… the commands do not seem to get sent to the EDGE instance sometimes until the page is navigated away from. Sometimes commands seem to get to EDGE but just don't return a result until the page is changed or refreshed. It is really bizarre. Both times I observed it I was using Chrome on Linux (once on Centos 6.8 and once on Ubuntu 14.04). 



* * *



### Comments

**[frankie][4] June 23, 2017, at 06:05 PM:** This has been fixed, mainly through an upgrade to jquery and jquery mobile, but also with the fix to dandelion in [Issues.00621][5] 



* * *

« [00615][1] | [Issues][2] | [00617][3] » 

### Associated Commits

| commit   | `60ccdc79941554c299f5ada3a4bcc0754687669f` [[link]][6] |
||
| Author:  | `Frank Graffagnino`                                    |
| Date:    | `Fri Jun 23 18:03:37 2017 -0500`                       |
| Message: | [@Issue 00616: Upgraded WCS to jquery mobile 1.4.5 
@] |

Affected Files: 

    gui/html/jquery-1.11.1.min.js                      |     4 +
     gui/html/jquery-1.7.min.js                         |     4 -
     &hellip;/jquery.mobile-1.1.1/images/ajax-loader.gif     |   Bin 7825 -> 0 bytes
     &hellip;/jquery.mobile-1.1.1/images/ajax-loader.png     |   Bin 340 -> 0 bytes
     &hellip;/jquery.mobile-1.1.1/images/icons-18-black.png  |   Bin 1767 -> 0 bytes
     &hellip;/jquery.mobile-1.1.1/images/icons-18-white.png  |   Bin 1806 -> 0 bytes
     &hellip;/jquery.mobile-1.1.1/images/icons-36-black.png  |   Bin 3611 -> 0 bytes
     &hellip;/jquery.mobile-1.1.1/images/icons-36-white.png  |   Bin 3648 -> 0 bytes
     &hellip;/jquery.mobile-1.1.1/jquery.mobile-1.1.1.css    |  2140 ---
     &hellip;/jquery.mobile-1.1.1/jquery.mobile-1.1.1.js     |  7690 ---------
     &hellip;/jquery.mobile-1.1.1.min.css                    |     2 -
     &hellip;/jquery.mobile-1.1.1/jquery.mobile-1.1.1.min.js |   181 -
     &hellip;/jquery.mobile.structure-1.1.1.css              |   997 &mdash;
     &hellip;/jquery.mobile.structure-1.1.1.min.css          |     2 -
     &hellip;/jquery.mobile.theme-1.1.1.css                  |  1203 &mdash;
     &hellip;/jquery.mobile.theme-1.1.1.min.css              |     2 -
     &hellip;/jquery.mobile-1.4.5/images/ajax-loader.gif     |   Bin 0 -> 6242 bytes
     &hellip;/images/icons-png/action-black.png              |   Bin 0 -> 219 bytes
     &hellip;/images/icons-png/action-white.png              |   Bin 0 -> 227 bytes
     &hellip;/images/icons-png/alert-black.png               |   Bin 0 -> 244 bytes
     &hellip;/images/icons-png/alert-white.png               |   Bin 0 -> 243 bytes
     &hellip;/images/icons-png/arrow-d-black.png             |   Bin 0 -> 146 bytes
     &hellip;/images/icons-png/arrow-d-l-black.png           |   Bin 0 -> 167 bytes
     &hellip;/images/icons-png/arrow-d-l-white.png           |   Bin 0 -> 173 bytes
     &hellip;/images/icons-png/arrow-d-r-black.png           |   Bin 0 -> 159 bytes
     &hellip;/images/icons-png/arrow-d-r-white.png           |   Bin 0 -> 171 bytes
     &hellip;/images/icons-png/arrow-d-white.png             |   Bin 0 -> 149 bytes
     &hellip;/images/icons-png/arrow-l-black.png             |   Bin 0 -> 149 bytes
     &hellip;/images/icons-png/arrow-l-white.png             |   Bin 0 -> 156 bytes
     &hellip;/images/icons-png/arrow-r-black.png             |   Bin 0 -> 147 bytes
     &hellip;/images/icons-png/arrow-r-white.png             |   Bin 0 -> 152 bytes
     &hellip;/images/icons-png/arrow-u-black.png             |   Bin 0 -> 147 bytes
     &hellip;/images/icons-png/arrow-u-l-black.png           |   Bin 0 -> 163 bytes
     &hellip;/images/icons-png/arrow-u-l-white.png           |   Bin 0 -> 169 bytes
     &hellip;/images/icons-png/arrow-u-r-black.png           |   Bin 0 -> 163 bytes
     &hellip;/images/icons-png/arrow-u-r-white.png           |   Bin 0 -> 165 bytes
     &hellip;/images/icons-png/arrow-u-white.png             |   Bin 0 -> 151 bytes
     &hellip;/images/icons-png/audio-black.png               |   Bin 0 -> 307 bytes
     &hellip;/images/icons-png/audio-white.png               |   Bin 0 -> 314 bytes
     &hellip;/images/icons-png/back-black.png                |   Bin 0 -> 233 bytes
     &hellip;/images/icons-png/back-white.png                |   Bin 0 -> 240 bytes
     &hellip;/images/icons-png/bars-black.png                |   Bin 0 -> 132 bytes
     &hellip;/images/icons-png/bars-white.png                |   Bin 0 -> 135 bytes
     &hellip;/images/icons-png/bullets-black.png             |   Bin 0 -> 147 bytes
     &hellip;/images/icons-png/bullets-white.png             |   Bin 0 -> 152 bytes
     &hellip;/images/icons-png/calendar-black.png            |   Bin 0 -> 146 bytes
     &hellip;/images/icons-png/calendar-white.png            |   Bin 0 -> 143 bytes
     &hellip;/images/icons-png/camera-black.png              |   Bin 0 -> 250 bytes
     &hellip;/images/icons-png/camera-white.png              |   Bin 0 -> 251 bytes
     &hellip;/images/icons-png/carat-d-black.png             |   Bin 0 -> 207 bytes
     &hellip;/images/icons-png/carat-d-white.png             |   Bin 0 -> 213 bytes
     &hellip;/images/icons-png/carat-l-black.png             |   Bin 0 -> 174 bytes
     &hellip;/images/icons-png/carat-l-white.png             |   Bin 0 -> 177 bytes
     &hellip;/images/icons-png/carat-r-black.png             |   Bin 0 -> 184 bytes
     &hellip;/images/icons-png/carat-r-white.png             |   Bin 0 -> 194 bytes
     &hellip;/images/icons-png/carat-u-black.png             |   Bin 0 -> 196 bytes
     &hellip;/images/icons-png/carat-u-white.png             |   Bin 0 -> 204 bytes
     &hellip;/images/icons-png/check-black.png               |   Bin 0 -> 169 bytes
     &hellip;/images/icons-png/check-white.png               |   Bin 0 -> 172 bytes
     &hellip;/images/icons-png/clock-black.png               |   Bin 0 -> 310 bytes
     &hellip;/images/icons-png/clock-white.png               |   Bin 0 -> 316 bytes
     &hellip;/images/icons-png/cloud-black.png               |   Bin 0 -> 212 bytes
     &hellip;/images/icons-png/cloud-white.png               |   Bin 0 -> 210 bytes
     &hellip;/images/icons-png/comment-black.png             |   Bin 0 -> 165 bytes
     &hellip;/images/icons-png/comment-white.png             |   Bin 0 -> 160 bytes
     &hellip;/images/icons-png/delete-black.png              |   Bin 0 -> 171 bytes
     &hellip;/images/icons-png/delete-white.png              |   Bin 0 -> 185 bytes
     &hellip;/images/icons-png/edit-black.png                |   Bin 0 -> 163 bytes
     &hellip;/images/icons-png/edit-white.png                |   Bin 0 -> 170 bytes
     &hellip;/images/icons-png/eye-black.png                 |   Bin 0 -> 249 bytes
     &hellip;/images/icons-png/eye-white.png                 |   Bin 0 -> 253 bytes
     &hellip;/images/icons-png/forbidden-black.png           |   Bin 0 -> 299 bytes
     &hellip;/images/icons-png/forbidden-white.png           |   Bin 0 -> 308 bytes
     &hellip;/images/icons-png/forward-black.png             |   Bin 0 -> 233 bytes
     &hellip;/images/icons-png/forward-white.png             |   Bin 0 -> 243 bytes
     &hellip;/images/icons-png/gear-black.png                |   Bin 0 -> 318 bytes
     &hellip;/images/icons-png/gear-white.png                |   Bin 0 -> 302 bytes
     &hellip;/images/icons-png/grid-black.png                |   Bin 0 -> 160 bytes
     &hellip;/images/icons-png/grid-white.png                |   Bin 0 -> 167 bytes
     &hellip;/images/icons-png/heart-black.png               |   Bin 0 -> 242 bytes
     &hellip;/images/icons-png/heart-white.png               |   Bin 0 -> 246 bytes
     &hellip;/images/icons-png/home-black.png                |   Bin 0 -> 150 bytes
     &hellip;/images/icons-png/home-white.png                |   Bin 0 -> 154 bytes
     &hellip;/images/icons-png/info-black.png                |   Bin 0 -> 250 bytes
     &hellip;/images/icons-png/info-white.png                |   Bin 0 -> 251 bytes
     &hellip;/images/icons-png/location-black.png            |   Bin 0 -> 245 bytes
     &hellip;/images/icons-png/location-white.png            |   Bin 0 -> 247 bytes
     &hellip;/images/icons-png/lock-black.png                |   Bin 0 -> 204 bytes
     &hellip;/images/icons-png/lock-white.png                |   Bin 0 -> 207 bytes
     &hellip;/images/icons-png/mail-black.png                |   Bin 0 -> 226 bytes
     &hellip;/images/icons-png/mail-white.png                |   Bin 0 -> 227 bytes
     &hellip;/images/icons-png/minus-black.png               |   Bin 0 -> 116 bytes
     &hellip;/images/icons-png/minus-white.png               |   Bin 0 -> 116 bytes
     &hellip;/images/icons-png/navigation-black.png          |   Bin 0 -> 242 bytes
     &hellip;/images/icons-png/navigation-white.png          |   Bin 0 -> 241 bytes
     &hellip;/images/icons-png/phone-black.png               |   Bin 0 -> 270 bytes
     &hellip;/images/icons-png/phone-white.png               |   Bin 0 -> 274 bytes
     &hellip;/images/icons-png/plus-black.png                |   Bin 0 -> 123 bytes
     &hellip;/images/icons-png/plus-white.png                |   Bin 0 -> 124 bytes
     &hellip;/images/icons-png/power-black.png               |   Bin 0 -> 292 bytes
     &hellip;/images/icons-png/power-white.png               |   Bin 0 -> 302 bytes
     &hellip;/images/icons-png/recycle-black.png             |   Bin 0 -> 243 bytes
     &hellip;/images/icons-png/recycle-white.png             |   Bin 0 -> 253 bytes
     &hellip;/images/icons-png/refresh-black.png             |   Bin 0 -> 295 bytes
     &hellip;/images/icons-png/refresh-white.png             |   Bin 0 -> 301 bytes
     &hellip;/images/icons-png/search-black.png              |   Bin 0 -> 324 bytes
     &hellip;/images/icons-png/search-white.png              |   Bin 0 -> 321 bytes
     &hellip;/images/icons-png/shop-black.png                |   Bin 0 -> 174 bytes
     &hellip;/images/icons-png/shop-white.png                |   Bin 0 -> 173 bytes
     &hellip;/images/icons-png/star-black.png                |   Bin 0 -> 231 bytes
     &hellip;/images/icons-png/star-white.png                |   Bin 0 -> 239 bytes
     &hellip;/images/icons-png/tag-black.png                 |   Bin 0 -> 159 bytes
     &hellip;/images/icons-png/tag-white.png                 |   Bin 0 -> 159 bytes
     &hellip;/images/icons-png/user-black.png                |   Bin 0 -> 245 bytes
     &hellip;/images/icons-png/user-white.png                |   Bin 0 -> 245 bytes
     &hellip;/images/icons-png/video-black.png               |   Bin 0 -> 171 bytes
     &hellip;/images/icons-png/video-white.png               |   Bin 0 -> 170 bytes
     &hellip;/images/icons-svg/action-black.svg              |     7 +
     &hellip;/images/icons-svg/action-white.svg              |     7 +
     &hellip;/images/icons-svg/alert-black.svg               |     8 +
     &hellip;/images/icons-svg/alert-white.svg               |     8 +
     &hellip;/images/icons-svg/arrow-d-black.svg             |    37 +
     &hellip;/images/icons-svg/arrow-d-l-black.svg           |    37 +
     &hellip;/images/icons-svg/arrow-d-l-white.svg           |    37 +
     &hellip;/images/icons-svg/arrow-d-r-black.svg           |    37 +
     &hellip;/images/icons-svg/arrow-d-r-white.svg           |    37 +
     &hellip;/images/icons-svg/arrow-d-white.svg             |    37 +
     &hellip;/images/icons-svg/arrow-l-black.svg             |    37 +
     &hellip;/images/icons-svg/arrow-l-white.svg             |    37 +
     &hellip;/images/icons-svg/arrow-r-black.svg             |    37 +
     &hellip;/images/icons-svg/arrow-r-white.svg             |    37 +
     &hellip;/images/icons-svg/arrow-u-black.svg             |    37 +
     &hellip;/images/icons-svg/arrow-u-l-black.svg           |    37 +
     &hellip;/images/icons-svg/arrow-u-l-white.svg           |    37 +
     &hellip;/images/icons-svg/arrow-u-r-black.svg           |    37 +
     &hellip;/images/icons-svg/arrow-u-r-white.svg           |    37 +
     &hellip;/images/icons-svg/arrow-u-white.svg             |    37 +
     &hellip;/images/icons-svg/audio-black.svg               |    40 +
     &hellip;/images/icons-svg/audio-white.svg               |    40 +
     &hellip;/images/icons-svg/back-black.svg                |     7 +
     &hellip;/images/icons-svg/back-white.svg                |     7 +
     &hellip;/images/icons-svg/bars-black.svg                |     9 +
     &hellip;/images/icons-svg/bars-white.svg                |     9 +
     &hellip;/images/icons-svg/bullets-black.svg             |    10 +
     &hellip;/images/icons-svg/bullets-white.svg             |    11 +
     &hellip;/images/icons-svg/calendar-black.svg            |    39 +
     &hellip;/images/icons-svg/calendar-white.svg            |    39 +
     &hellip;/images/icons-svg/camera-black.svg              |     9 +
     &hellip;/images/icons-svg/camera-white.svg              |    10 +
     &hellip;/images/icons-svg/carat-d-black.svg             |     7 +
     &hellip;/images/icons-svg/carat-d-white.svg             |     7 +
     &hellip;/images/icons-svg/carat-l-black.svg             |     7 +
     &hellip;/images/icons-svg/carat-l-white.svg             |     7 +
     &hellip;/images/icons-svg/carat-r-black.svg             |     7 +
     &hellip;/images/icons-svg/carat-r-white.svg             |     7 +
     &hellip;/images/icons-svg/carat-u-black.svg             |     7 +
     &hellip;/images/icons-svg/carat-u-white.svg             |     7 +
     &hellip;/images/icons-svg/check-black.svg               |     7 +
     &hellip;/images/icons-svg/check-white.svg               |     7 +
     &hellip;/images/icons-svg/clock-black.svg               |    38 +
     &hellip;/images/icons-svg/clock-white.svg               |    38 +
     &hellip;/images/icons-svg/cloud-black.svg               |     9 +
     &hellip;/images/icons-svg/cloud-white.svg               |     9 +
     &hellip;/images/icons-svg/comment-black.svg             |    37 +
     &hellip;/images/icons-svg/comment-white.svg             |    37 +
     &hellip;/images/icons-svg/delete-black.svg              |    37 +
     &hellip;/images/icons-svg/delete-white.svg              |    37 +
     &hellip;/images/icons-svg/edit-black.svg                |    37 +
     &hellip;/images/icons-svg/edit-white.svg                |    37 +
     &hellip;/images/icons-svg/eye-black.svg                 |     8 +
     &hellip;/images/icons-svg/eye-white.svg                 |     8 +
     &hellip;/images/icons-svg/forbidden-black.svg           |    40 +
     &hellip;/images/icons-svg/forbidden-white.svg           |    40 +
     &hellip;/images/icons-svg/forward-black.svg             |     7 +
     &hellip;/images/icons-svg/forward-white.svg             |     7 +
     &hellip;/images/icons-svg/gear-black.svg                |    52 +
     &hellip;/images/icons-svg/gear-white.svg                |    52 +
     &hellip;/images/icons-svg/grid-black.svg                |    44 +
     &hellip;/images/icons-svg/grid-white.svg                |    44 +
     &hellip;/images/icons-svg/heart-black.svg               |     7 +
     &hellip;/images/icons-svg/heart-white.svg               |     8 +
     &hellip;/images/icons-svg/home-black.svg                |    37 +
     &hellip;/images/icons-svg/home-white.svg                |    37 +
     &hellip;/images/icons-svg/info-black.svg                |    38 +
     &hellip;/images/icons-svg/info-white.svg                |    38 +
     &hellip;/images/icons-svg/location-black.svg            |     8 +
     &hellip;/images/icons-svg/location-white.svg            |     8 +
     &hellip;/images/icons-svg/lock-black.svg                |     8 +
     &hellip;/images/icons-svg/lock-white.svg                |     9 +
     &hellip;/images/icons-svg/mail-black.svg                |     7 +
     &hellip;/images/icons-svg/mail-white.svg                |     7 +
     &hellip;/images/icons-svg/minus-black.svg               |     7 +
     &hellip;/images/icons-svg/minus-white.svg               |     7 +
     &hellip;/images/icons-svg/navigation-black.svg          |     7 +
     &hellip;/images/icons-svg/navigation-white.svg          |     7 +
     &hellip;/images/icons-svg/phone-black.svg               |    12 +
     &hellip;/images/icons-svg/phone-white.svg               |    12 +
     &hellip;/images/icons-svg/plus-black.svg                |    37 +
     &hellip;/images/icons-svg/plus-white.svg                |    37 +
     &hellip;/images/icons-svg/power-black.svg               |    12 +
     &hellip;/images/icons-svg/power-white.svg               |    12 +
     &hellip;/images/icons-svg/recycle-black.svg             |     8 +
     &hellip;/images/icons-svg/recycle-white.svg             |     9 +
     &hellip;/images/icons-svg/refresh-black.svg             |    40 +
     &hellip;/images/icons-svg/refresh-white.svg             |    40 +
     &hellip;/images/icons-svg/search-black.svg              |     9 +
     &hellip;/images/icons-svg/search-white.svg              |     9 +
     &hellip;/images/icons-svg/shop-black.svg                |     9 +
     &hellip;/images/icons-svg/shop-white.svg                |     9 +
     &hellip;/images/icons-svg/star-black.svg                |     7 +
     &hellip;/images/icons-svg/star-white.svg                |     7 +
     &hellip;/images/icons-svg/tag-black.svg                 |    37 +
     &hellip;/images/icons-svg/tag-white.svg                 |    37 +
     &hellip;/images/icons-svg/user-black.svg                |    41 +
     &hellip;/images/icons-svg/user-white.svg                |    41 +
     &hellip;/images/icons-svg/video-black.svg               |     7 +
     &hellip;/images/icons-svg/video-white.svg               |     8 +
     &hellip;/jquery.mobile-1.4.5/jquery.mobile-1.4.5.css    |  4716 ++++++
     &hellip;/jquery.mobile-1.4.5/jquery.mobile-1.4.5.js     | 15454 +++++++++++++++++++
     &hellip;/jquery.mobile-1.4.5.min.css                    |     3 +
     &hellip;/jquery.mobile-1.4.5/jquery.mobile-1.4.5.min.js |    10 +
     &hellip;/jquery.mobile-1.4.5.min.map                    |     1 +
     &hellip;/jquery.mobile.external-png-1.4.5.css           |  4359 ++++++
     &hellip;/jquery.mobile.external-png-1.4.5.min.css       |     3 +
     &hellip;/jquery.mobile.icons-1.4.5.css                  |   725 +
     &hellip;/jquery.mobile.icons-1.4.5.min.css              |     3 +
     &hellip;/jquery.mobile.inline-png-1.4.5.css             |  4359 ++++++
     &hellip;/jquery.mobile.inline-png-1.4.5.min.css         |     3 +
     &hellip;/jquery.mobile.inline-svg-1.4.5.css             |  4359 ++++++
     &hellip;/jquery.mobile.inline-svg-1.4.5.min.css         |     3 +
     &hellip;/jquery.mobile.structure-1.4.5.css              |  3435 +++++
     &hellip;/jquery.mobile.structure-1.4.5.min.css          |     3 +
     &hellip;/jquery.mobile.theme-1.4.5.css                  |   580 +
     &hellip;/jquery.mobile.theme-1.4.5.min.css              |     3 +
     gui/html/templates/mobile.tmpl                     |   139 &plusmn;
     235 files changed, 40311 insertions(+), 12292 deletions(-)

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00615
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.Issues
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00617
 [4]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Frankie "Contact Info"
 [5]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00621
 [6]: /gitweb/?p=edge;a=commit;h=60ccdc79941554c299f5ada3a4bcc0754687669f