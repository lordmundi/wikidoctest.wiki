# 00632: Expose jpeglib.h

« [00631][1] | [Issues][2] | [00633][3] » 



Summary:  Expose jpeglib.h

Created:  2017–07–07 16:51

Status:  Closed

Category:  Bug

From:  [alin][4]



Version:  2.4.1

Released_In:  



Description:   


We need to expose jpeglib.h and anything it includes to the user. These files need to come from the jpeg library we intend people to use. 



* * *



### Comments

* * *

« [00631][1] | [Issues][2] | [00633][3] » 

### Associated Commits

| commit   | `d34adcc4aa42d00457666c2ea7a2f0fdfe1902ae` [[link]][5]                     |
||
| Author:  | `Alex Lin`                                                                 |
| Date:    | `Tue Jul 11 11:25:28 2017 -0500`                                           |
| Message: | [@Issue 00632 
Removing some lingering references to jpeg-9b directory. @] |

Affected Files: 

    src/plugins/mac.mk | 6 ------
     1 file changed, 6 deletions(-)
    

| commit   | `75cbf8ab3b7245797b9b978d8015367ca8c7250f` [[link]][6]                                                   |
||
| Author:  | `Alex Lin`                                                                                               |
| Date:    | `Tue Jul 11 11:17:08 2017 -0500`                                                                         |
| Message: | [@Issue 00632: Expose jpeglib.h 
Adjusting makefiles to remove warnings while compiling libturbojpeg. @] |

Affected Files: 

    src/libjpeg-turbo-1.5.1/simd/Makefile.in | 2 &plusmn;
     src/linux.mk                             | 2 &plusmn;
     src/mac.mk                               | 2 &plusmn;
     3 files changed, 3 insertions(+), 3 deletions(-)
    

| commit   | `a5e244fe5cadc908c6284c7ae75db4f090ec76fb` [[link]][7]                                                                                                                                                             |
||
| Author:  | `Alex Lin`                                                                                                                                                                                                         |
| Date:    | `Tue Jul 11 10:47:52 2017 -0500`                                                                                                                                                                                   |
| Message: | [@Issue 00632: Expose jpeglib.h 
Copied the header files from the libturbojpeg directory to the top level include directory. Adjusted the makefiles to look for the headers in the top level include directory. @] |

Affected Files: 

    include/jconfig.h    |  104 ++++
     include/jerror.h     |  317 +++++++++++
     include/jmorecfg.h   |  421 ++++++++++++++
     include/jpeglib.h    | 1122 ++++++++++++++++++++++++++++++++++++
     include/turbojpeg.h  | 1542 ++++++++++++++++++++++++++++++++++++++++++++++++++
     src/mac.mk           |    1 +
     src/plugins/linux.mk |    2 -
     src/plugins/win32.mk |    2 -
     8 files changed, 3507 insertions(+), 4 deletions(-)
    

| commit   | `c363fcd9bdefc80b24324cac7bfea03c078f3b2f` [[link]][8]                                                                                                       |
||
| Author:  | `Alex Lin`                                                                                                                                                   |
| Date:    | `Mon Jul 10 09:15:38 2017 -0500`                                                                                                                             |
| Message: | [@Issue 00632: Expose jpeglib.h 
Removing jpeg-9b library leaving only libturbojpeg. Modified makefiles to use include files from libturbojpeg directory. @] |

Affected Files: 

    src/dsp/linux.mk           |     2 &plusmn;
     src/jpeg-9b/.gitignore     |     6 -
     src/jpeg-9b/Makefile.am    |   134 -
     src/jpeg-9b/Makefile.in    |  1039 ---
     src/jpeg-9b/README         |   375 -
     src/jpeg-9b/aclocal.m4     | 10277 ----------------------------
     src/jpeg-9b/ar-lib         |   270 -
     src/jpeg-9b/cderror.h      |   134 -
     src/jpeg-9b/cdjpeg.c       |   181 -
     src/jpeg-9b/cdjpeg.h       |   187 -
     src/jpeg-9b/cjpeg.1        |   387 &mdash;
     src/jpeg-9b/cjpeg.c        |   664 &mdash;
     src/jpeg-9b/ckconfig.c     |   402 &mdash;
     src/jpeg-9b/coderules.txt  |   118 -
     src/jpeg-9b/compile        |   347 -
     src/jpeg-9b/config.guess   |  1421 ----
     src/jpeg-9b/config.sub     |  1807 -----
     src/jpeg-9b/configure      | 15877 -------------------------------------------
     src/jpeg-9b/configure.ac   |   365 -
     src/jpeg-9b/depcomp        |   791 ---
     src/jpeg-9b/djpeg.1        |   257 -
     src/jpeg-9b/djpeg.c        |   622 &mdash;
     src/jpeg-9b/example.c      |   433 &mdash;
     src/jpeg-9b/filelist.txt   |   215 -
     src/jpeg-9b/install-sh     |   501 &mdash;
     src/jpeg-9b/install.txt    |  1107 ---
     src/jpeg-9b/jaricom.c      |   153 -
     src/jpeg-9b/jcapimin.c     |   288 -
     src/jpeg-9b/jcapistd.c     |   162 -
     src/jpeg-9b/jcarith.c      |   944 ---
     src/jpeg-9b/jccoefct.c     |   454 &mdash;
     src/jpeg-9b/jccolor.c      |   604 &mdash;
     src/jpeg-9b/jcdctmgr.c     |   477 &mdash;
     src/jpeg-9b/jchuff.c       |  1573 -----
     src/jpeg-9b/jcinit.c       |    84 -
     src/jpeg-9b/jcmainct.c     |   297 -
     src/jpeg-9b/jcmarker.c     |   719 &mdash;
     src/jpeg-9b/jcmaster.c     |   856 ---
     src/jpeg-9b/jcomapi.c      |   106 -
     src/jpeg-9b/jconfig.bcc    |    48 -
     src/jpeg-9b/jconfig.cfg    |    59 -
     src/jpeg-9b/jconfig.dj     |    38 -
     src/jpeg-9b/jconfig.h      |    60 -
     src/jpeg-9b/jconfig.mac    |    43 -
     src/jpeg-9b/jconfig.manx   |    43 -
     src/jpeg-9b/jconfig.mc6    |    52 -
     src/jpeg-9b/jconfig.sas    |    43 -
     src/jpeg-9b/jconfig.st     |    42 -
     src/jpeg-9b/jconfig.txt    |   171 -
     src/jpeg-9b/jconfig.vc     |    52 -
     src/jpeg-9b/jconfig.vms    |    37 -
     src/jpeg-9b/jconfig.wat    |    38 -
     src/jpeg-9b/jcparam.c      |   675 &mdash;
     src/jpeg-9b/jcprepct.c     |   358 -
     src/jpeg-9b/jcsample.c     |   545 &mdash;
     src/jpeg-9b/jctrans.c      |   385 &mdash;
     src/jpeg-9b/jdapimin.c     |   399 &mdash;
     src/jpeg-9b/jdapistd.c     |   276 -
     src/jpeg-9b/jdarith.c      |   796 ---
     src/jpeg-9b/jdatadst.c     |   270 -
     src/jpeg-9b/jdatasrc.c     |   275 -
     src/jpeg-9b/jdcoefct.c     |   741 &mdash;
     src/jpeg-9b/jdcolor.c      |   725 &mdash;
     src/jpeg-9b/jdct.h         |   417 &mdash;
     src/jpeg-9b/jddctmgr.c     |   384 &mdash;
     src/jpeg-9b/jdhuff.c       |  1554 -----
     src/jpeg-9b/jdinput.c      |   662 &mdash;
     src/jpeg-9b/jdmainct.c     |   513 &mdash;
     src/jpeg-9b/jdmarker.c     |  1511 ----
     src/jpeg-9b/jdmaster.c     |   539 &mdash;
     src/jpeg-9b/jdmerge.c      |   445 &mdash;
     src/jpeg-9b/jdpostct.c     |   290 -
     src/jpeg-9b/jdsample.c     |   358 -
     src/jpeg-9b/jdtrans.c      |   140 -
     src/jpeg-9b/jerror.c       |   253 -
     src/jpeg-9b/jerror.h       |   304 -
     src/jpeg-9b/jfdctflt.c     |   176 -
     src/jpeg-9b/jfdctfst.c     |   232 -
     src/jpeg-9b/jfdctint.c     |  4409 ------------
     src/jpeg-9b/jidctflt.c     |   238 -
     src/jpeg-9b/jidctfst.c     |   351 -
     src/jpeg-9b/jidctint.c     |  5239 --------------
     src/jpeg-9b/jinclude.h     |    91 -
     src/jpeg-9b/jmemansi.c     |   167 -
     src/jpeg-9b/jmemdos.c      |   638 &mdash;
     src/jpeg-9b/jmemdosa.asm   |   379 &mdash;
     src/jpeg-9b/jmemmac.c      |   289 -
     src/jpeg-9b/jmemmgr.c      |  1119 ---
     src/jpeg-9b/jmemname.c     |   276 -
     src/jpeg-9b/jmemnobs.c     |   109 -
     src/jpeg-9b/jmemsys.h      |   198 -
     src/jpeg-9b/jmorecfg.h     |   446 &mdash;
     src/jpeg-9b/jpegint.h      |   426 &mdash;
     src/jpeg-9b/jpeglib.h      |  1180 ----
     src/jpeg-9b/jpegtran.1     |   303 -
     src/jpeg-9b/jpegtran.c     |   577 &mdash;
     src/jpeg-9b/jquant1.c      |   857 ---
     src/jpeg-9b/jquant2.c      |  1311 ----
     src/jpeg-9b/jutils.c       |   227 -
     src/jpeg-9b/jversion.h     |    14 -
     src/jpeg-9b/libjpeg.map    |     4 -
     src/jpeg-9b/libjpeg.txt    |  3111 ---------
     src/jpeg-9b/linux.mk       |    45 -
     src/jpeg-9b/ltmain.sh      | 11147 ------------------------------
     src/jpeg-9b/makcjpeg.st    |    36 -
     src/jpeg-9b/makdjpeg.st    |    36 -
     src/jpeg-9b/makeadsw.vc6   |    77 -
     src/jpeg-9b/makeasln.v10   |    33 -
     src/jpeg-9b/makecdep.vc6   |    82 -
     src/jpeg-9b/makecdsp.vc6   |   130 -
     src/jpeg-9b/makecfil.v10   |    69 -
     src/jpeg-9b/makecmak.vc6   |   159 -
     src/jpeg-9b/makecvcx.v10   |    76 -
     src/jpeg-9b/makeddep.vc6   |    82 -
     src/jpeg-9b/makeddsp.vc6   |   130 -
     src/jpeg-9b/makedfil.v10   |    69 -
     src/jpeg-9b/makedmak.vc6   |   159 -
     src/jpeg-9b/makedvcx.v10   |    76 -
     src/jpeg-9b/makefile       |    24 -
     src/jpeg-9b/makefile.ansi  |   221 -
     src/jpeg-9b/makefile.b32   |   243 -
     src/jpeg-9b/makefile.bcc   |   292 -
     src/jpeg-9b/makefile.dj    |   227 -
     src/jpeg-9b/makefile.manx  |   221 -
     src/jpeg-9b/makefile.mc6   |   256 -
     src/jpeg-9b/makefile.mms   |   225 -
     src/jpeg-9b/makefile.sas   |   259 -
     src/jpeg-9b/makefile.unix  |   235 -
     src/jpeg-9b/makefile.vc    |   273 -
     src/jpeg-9b/makefile.vms   |   142 -
     src/jpeg-9b/makefile.wat   |   240 -
     src/jpeg-9b/makejdep.vc6   |   423 &mdash;
     src/jpeg-9b/makejdsp.vc6   |   285 -
     src/jpeg-9b/makejdsw.vc6   |    29 -
     src/jpeg-9b/makejfil.v10   |   186 -
     src/jpeg-9b/makejmak.vc6   |   425 &mdash;
     src/jpeg-9b/makejsln.v10   |    17 -
     src/jpeg-9b/makejvcx.v10   |   112 -
     src/jpeg-9b/makeproj.mac   |   213 -
     src/jpeg-9b/makerdep.vc6   |     6 -
     src/jpeg-9b/makerdsp.vc6   |    78 -
     src/jpeg-9b/makerfil.v10   |    30 -
     src/jpeg-9b/makermak.vc6   |   110 -
     src/jpeg-9b/makervcx.v10   |    62 -
     src/jpeg-9b/maketdep.vc6   |    43 -
     src/jpeg-9b/maketdsp.vc6   |   122 -
     src/jpeg-9b/maketfil.v10   |    63 -
     src/jpeg-9b/maketmak.vc6   |   131 -
     src/jpeg-9b/maketvcx.v10   |    74 -
     src/jpeg-9b/makewdep.vc6   |     6 -
     src/jpeg-9b/makewdsp.vc6   |    78 -
     src/jpeg-9b/makewfil.v10   |    30 -
     src/jpeg-9b/makewmak.vc6   |   110 -
     src/jpeg-9b/makewvcx.v10   |    62 -
     src/jpeg-9b/makljpeg.st    |    68 -
     src/jpeg-9b/maktjpeg.st    |    30 -
     src/jpeg-9b/makvms.opt     |     4 -
     src/jpeg-9b/missing        |   215 -
     src/jpeg-9b/rdbmp.c        |   480 &mdash;
     src/jpeg-9b/rdcolmap.c     |   253 -
     src/jpeg-9b/rdgif.c        |    38 -
     src/jpeg-9b/rdjpgcom.1     |    63 -
     src/jpeg-9b/rdjpgcom.c     |   515 &mdash;
     src/jpeg-9b/rdppm.c        |   459 &mdash;
     src/jpeg-9b/rdrle.c        |   387 &mdash;
     src/jpeg-9b/rdswitch.c     |   367 -
     src/jpeg-9b/rdtarga.c      |   500 &mdash;
     src/jpeg-9b/structure.txt  |   942 ---
     src/jpeg-9b/testimg.bmp    |   Bin 35050 -> 0 bytes
     src/jpeg-9b/testimg.jpg    |   Bin 5764 -> 0 bytes
     src/jpeg-9b/testimg.ppm    |     4 -
     src/jpeg-9b/testimgp.jpg   |   Bin 5645 -> 0 bytes
     src/jpeg-9b/testorig.jpg   |   Bin 5770 -> 0 bytes
     src/jpeg-9b/testprog.jpg   |   Bin 5655 -> 0 bytes
     src/jpeg-9b/transupp.c     |  1763 -----
     src/jpeg-9b/transupp.h     |   219 -
     src/jpeg-9b/usage.txt      |   687 &mdash;
     src/jpeg-9b/win32.mk       |    42 -
     src/jpeg-9b/wizard.txt     |   211 -
     src/jpeg-9b/wrbmp.c        |   442 &mdash;
     src/jpeg-9b/wrgif.c        |   400 &mdash;
     src/jpeg-9b/wrjpgcom.1     |   103 -
     src/jpeg-9b/wrjpgcom.c     |   599 &mdash;
     src/jpeg-9b/wrppm.c        |   269 -
     src/jpeg-9b/wrrle.c        |   305 -
     src/jpeg-9b/wrtarga.c      |   254 -
     src/linux.mk               |     6 &plusmn;
     src/mac.mk                 |     5 -
     src/plugins/dsp_jpegsave.c |    18 -
     src/plugins/linux.mk       |     4 &plusmn;
     src/plugins/win32.mk       |     8 &plusmn;
     src/win32.mk               |     3 &plusmn;
     192 files changed, 10 insertions(+), 108156 deletions(-)

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00631
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.Issues
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00633
 [4]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Alin
 [5]: /gitweb/?p=edge;a=commit;h=d34adcc4aa42d00457666c2ea7a2f0fdfe1902ae
 [6]: /gitweb/?p=edge;a=commit;h=75cbf8ab3b7245797b9b978d8015367ca8c7250f
 [7]: /gitweb/?p=edge;a=commit;h=a5e244fe5cadc908c6284c7ae75db4f090ec76fb
 [8]: /gitweb/?p=edge;a=commit;h=c363fcd9bdefc80b24324cac7bfea03c078f3b2f