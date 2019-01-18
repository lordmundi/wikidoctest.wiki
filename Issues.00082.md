# 00082: Windows Support

« [00081][1] | [Issues][2] | [00083][3] » 



Summary:  Windows Support

Created:  2008–05–16 09:34

Status:  Released

Category:  Request

From:  [frankie][4]



Version:  1.1

Released_In:  2.2



Description:   
Request for EDGE to support the windows platform.



* * *



### Comments

* * *

« [00081][1] | [Issues][2] | [00083][3] » 

### Associated Commits

| commit   | `6f385b2b7918a49ee2e5799f389233b4fc3ea403` [[link]][5]                                |
||
| Author:  | `Brad Bell`                                                                           |
| Date:    | `Thu Oct 7 11:25:53 2010 -0500`                                                       |
| Message: | [@Issue 00082 : Still fixing (this should fix the problem with the dsp. 
commands) @] |

Affected Files: 

    lib_Win32/libtclcmds.dll | Bin 14336 -> 14336 bytes
     1 file changed, 0 insertions(+), 0 deletions(-)
    

| commit   | `8449347962752a24afbdc22240b2a4da94880a84` [[link]][6] |
||
| Author:  | `Brad Bell`                                            |
| Date:    | `Thu Oct 7 09:30:15 2010 -0500`                        |
| Message: | [@Issue 00082 : This time it has the dsp. commands 
@] |

Affected Files: 

    lib_Win32/libtclcmds.dll | Bin 7680 -> 14336 bytes
     1 file changed, 0 insertions(+), 0 deletions(-)
    

| commit   | `72a76995a2fa71b245e349ba502e5d463e099f1d` [[link]][7]                     |
||
| Author:  | `Brad Bell`                                                                |
| Date:    | `Thu Oct 7 09:28:58 2010 -0500`                                            |
| Message: | [@Issue 00082 : updated libtclcmds.dll to support the "dsp." commands. 
@] |

Affected Files: 

    lib_Win32/libtclcmds.dll | Bin 7680 -> 7680 bytes
     1 file changed, 0 insertions(+), 0 deletions(-)
    

| commit   | `f10120ff65d6426096c5e3e37ad053d32f63000a` [[link]][8] |
||
| Author:  | `Brad Bell`                                            |
| Date:    | `Thu Oct 7 08:54:48 2010 -0500`                        |
| Message: | [@Issue 00082 : some fixes 
@]                         |

Affected Files: 

    bin_Win32/doug.exe                                 |  Bin 460288 -> 385536 bytes
     eng_graph.pkg                                      |  Bin 607899 -> 607407 bytes
     lib_Win32/libviewer.dll                            |  Bin 491520 -> 492544 bytes
     plugin_Win32/dsp_speedtest3.dll                    |  Bin 307200 -> 307712 bytes
     run_graphics.bat                                   |    2 +
     tcltk_win32/tcl8.3/auto.tcl                        |  569 +++
     tcltk_win32/tcl8.3/dde1.1/pkgIndex.tcl             |    5 +
     tcltk_win32/tcl8.3/encoding/ascii.enc              |   20 +
     tcltk_win32/tcl8.3/encoding/big5.enc               | 1516 +++++++
     tcltk_win32/tcl8.3/encoding/cp1250.enc             |   20 +
     tcltk_win32/tcl8.3/encoding/cp1251.enc             |   20 +
     tcltk_win32/tcl8.3/encoding/cp1252.enc             |   20 +
     tcltk_win32/tcl8.3/encoding/cp1253.enc             |   20 +
     tcltk_win32/tcl8.3/encoding/cp1254.enc             |   20 +
     tcltk_win32/tcl8.3/encoding/cp1255.enc             |   20 +
     tcltk_win32/tcl8.3/encoding/cp1256.enc             |   20 +
     tcltk_win32/tcl8.3/encoding/cp1257.enc             |   20 +
     tcltk_win32/tcl8.3/encoding/cp1258.enc             |   20 +
     tcltk_win32/tcl8.3/encoding/cp437.enc              |   20 +
     tcltk_win32/tcl8.3/encoding/cp737.enc              |   20 +
     tcltk_win32/tcl8.3/encoding/cp775.enc              |   20 +
     tcltk_win32/tcl8.3/encoding/cp850.enc              |   20 +
     tcltk_win32/tcl8.3/encoding/cp852.enc              |   20 +
     tcltk_win32/tcl8.3/encoding/cp855.enc              |   20 +
     tcltk_win32/tcl8.3/encoding/cp857.enc              |   20 +
     tcltk_win32/tcl8.3/encoding/cp860.enc              |   20 +
     tcltk_win32/tcl8.3/encoding/cp861.enc              |   20 +
     tcltk_win32/tcl8.3/encoding/cp862.enc              |   20 +
     tcltk_win32/tcl8.3/encoding/cp863.enc              |   20 +
     tcltk_win32/tcl8.3/encoding/cp864.enc              |   20 +
     tcltk_win32/tcl8.3/encoding/cp865.enc              |   20 +
     tcltk_win32/tcl8.3/encoding/cp866.enc              |   20 +
     tcltk_win32/tcl8.3/encoding/cp869.enc              |   20 +
     tcltk_win32/tcl8.3/encoding/cp874.enc              |   20 +
     tcltk_win32/tcl8.3/encoding/cp932.enc              |  785 ++++
     tcltk_win32/tcl8.3/encoding/cp936.enc              | 2162 +++++++++
     tcltk_win32/tcl8.3/encoding/cp949.enc              | 2128 +++++++++
     tcltk_win32/tcl8.3/encoding/cp950.enc              | 1499 +++++++
     tcltk_win32/tcl8.3/encoding/dingbats.enc           |   20 +
     tcltk_win32/tcl8.3/encoding/euc-cn.enc             | 1397 ++++++
     tcltk_win32/tcl8.3/encoding/euc-jp.enc             | 1346 ++++++
     tcltk_win32/tcl8.3/encoding/euc-kr.enc             | 1533 +++++++
     tcltk_win32/tcl8.3/encoding/gb12345.enc            | 1414 ++++++
     tcltk_win32/tcl8.3/encoding/gb1988.enc             |   20 +
     tcltk_win32/tcl8.3/encoding/gb2312.enc             | 1380 ++++++
     tcltk_win32/tcl8.3/encoding/iso2022-jp.enc         |   12 +
     tcltk_win32/tcl8.3/encoding/iso2022-kr.enc         |    7 +
     tcltk_win32/tcl8.3/encoding/iso2022.enc            |   16 +
     tcltk_win32/tcl8.3/encoding/iso8859&ndash;1.enc          |   20 +
     tcltk_win32/tcl8.3/encoding/iso8859&ndash;2.enc          |   20 +
     tcltk_win32/tcl8.3/encoding/iso8859&ndash;3.enc          |   20 +
     tcltk_win32/tcl8.3/encoding/iso8859&ndash;4.enc          |   20 +
     tcltk_win32/tcl8.3/encoding/iso8859&ndash;5.enc          |   20 +
     tcltk_win32/tcl8.3/encoding/iso8859&ndash;6.enc          |   20 +
     tcltk_win32/tcl8.3/encoding/iso8859&ndash;7.enc          |   20 +
     tcltk_win32/tcl8.3/encoding/iso8859&ndash;8.enc          |   20 +
     tcltk_win32/tcl8.3/encoding/iso8859&ndash;9.enc          |   20 +
     tcltk_win32/tcl8.3/encoding/jis0201.enc            |   20 +
     tcltk_win32/tcl8.3/encoding/jis0208.enc            | 1312 ++++++
     tcltk_win32/tcl8.3/encoding/jis0212.enc            | 1159 +++++
     tcltk_win32/tcl8.3/encoding/koi8-r.enc             |   20 +
     tcltk_win32/tcl8.3/encoding/ksc5601.enc            | 1516 +++++++
     tcltk_win32/tcl8.3/encoding/macCentEuro.enc        |   20 +
     tcltk_win32/tcl8.3/encoding/macCroatian.enc        |   20 +
     tcltk_win32/tcl8.3/encoding/macCyrillic.enc        |   20 +
     tcltk_win32/tcl8.3/encoding/macDingbats.enc        |   20 +
     tcltk_win32/tcl8.3/encoding/macGreek.enc           |   20 +
     tcltk_win32/tcl8.3/encoding/macIceland.enc         |   20 +
     tcltk_win32/tcl8.3/encoding/macJapan.enc           |  785 ++++
     tcltk_win32/tcl8.3/encoding/macRoman.enc           |   20 +
     tcltk_win32/tcl8.3/encoding/macRomania.enc         |   20 +
     tcltk_win32/tcl8.3/encoding/macThai.enc            |   20 +
     tcltk_win32/tcl8.3/encoding/macTurkish.enc         |   20 +
     tcltk_win32/tcl8.3/encoding/macUkraine.enc         |   20 +
     tcltk_win32/tcl8.3/encoding/shiftjis.enc           |  683 +++
     tcltk_win32/tcl8.3/encoding/symbol.enc             |   20 +
     tcltk_win32/tcl8.3/history.tcl                     |  369 ++
     tcltk_win32/tcl8.3/http1.0/http.tcl                |  379 ++
     tcltk_win32/tcl8.3/http1.0/pkgIndex.tcl            |   11 +
     tcltk_win32/tcl8.3/http2.3/http.tcl                |  864 ++++
     tcltk_win32/tcl8.3/http2.3/pkgIndex.tcl            |   11 +
     tcltk_win32/tcl8.3/init.tcl                        |  581 +++
     tcltk_win32/tcl8.3/ldAout.tcl                      |  233 +
     tcltk_win32/tcl8.3/license.terms                   |   39 +
     tcltk_win32/tcl8.3/msgcat1.0/msgcat.tcl            |  194 +
     tcltk_win32/tcl8.3/msgcat1.0/pkgIndex.tcl          |    1 +
     tcltk_win32/tcl8.3/opt0.4/optparse.tcl             | 1097 +++++
     tcltk_win32/tcl8.3/opt0.4/pkgIndex.tcl             |   11 +
     tcltk_win32/tcl8.3/package.tcl                     |  631 +++
     tcltk_win32/tcl8.3/parray.tcl                      |   29 +
     tcltk_win32/tcl8.3/reg1.0/pkgIndex.tcl             |    7 +
     tcltk_win32/tcl8.3/safe.tcl                        |  922 ++++
     tcltk_win32/tcl8.3/tclIndex                        |   82 +
     tcltk_win32/tcl8.3/tcltest1.0/pkgIndex.tcl         |   18 +
     tcltk_win32/tcl8.3/tcltest1.0/tcltest.tcl          | 1905 ++++++++
     tcltk_win32/tcl8.3/word.tcl                        |  132 +
     tcltk_win32/tcl8.5/auto.tcl                        |  610 +++
     tcltk_win32/tcl8.5/clock.tcl                       | 4690 ++++++++++++++++++++
     tcltk_win32/tcl8.5/dde1.3/dde.tap                  |   20 +
     tcltk_win32/tcl8.5/dde1.3/pkgIndex.tcl             |    7 +
     tcltk_win32/tcl8.5/dde1.3/tcldde13.dll             |  Bin 0 -> 28672 bytes
     tcltk_win32/tcl8.5/encoding/ascii.enc              |   20 +
     tcltk_win32/tcl8.5/encoding/big5.enc               | 1516 +++++++
     tcltk_win32/tcl8.5/encoding/cp1250.enc             |   20 +
     tcltk_win32/tcl8.5/encoding/cp1251.enc             |   20 +
     tcltk_win32/tcl8.5/encoding/cp1252.enc             |   20 +
     tcltk_win32/tcl8.5/encoding/cp1253.enc             |   20 +
     tcltk_win32/tcl8.5/encoding/cp1254.enc             |   20 +
     tcltk_win32/tcl8.5/encoding/cp1255.enc             |   20 +
     tcltk_win32/tcl8.5/encoding/cp1256.enc             |   20 +
     tcltk_win32/tcl8.5/encoding/cp1257.enc             |   20 +
     tcltk_win32/tcl8.5/encoding/cp1258.enc             |   20 +
     tcltk_win32/tcl8.5/encoding/cp437.enc              |   20 +
     tcltk_win32/tcl8.5/encoding/cp737.enc              |   20 +
     tcltk_win32/tcl8.5/encoding/cp775.enc              |   20 +
     tcltk_win32/tcl8.5/encoding/cp850.enc              |   20 +
     tcltk_win32/tcl8.5/encoding/cp852.enc              |   20 +
     tcltk_win32/tcl8.5/encoding/cp855.enc              |   20 +
     tcltk_win32/tcl8.5/encoding/cp857.enc              |   20 +
     tcltk_win32/tcl8.5/encoding/cp860.enc              |   20 +
     tcltk_win32/tcl8.5/encoding/cp861.enc              |   20 +
     tcltk_win32/tcl8.5/encoding/cp862.enc              |   20 +
     tcltk_win32/tcl8.5/encoding/cp863.enc              |   20 +
     tcltk_win32/tcl8.5/encoding/cp864.enc              |   20 +
     tcltk_win32/tcl8.5/encoding/cp865.enc              |   20 +
     tcltk_win32/tcl8.5/encoding/cp866.enc              |   20 +
     tcltk_win32/tcl8.5/encoding/cp869.enc              |   20 +
     tcltk_win32/tcl8.5/encoding/cp874.enc              |   20 +
     tcltk_win32/tcl8.5/encoding/cp932.enc              |  801 ++++
     tcltk_win32/tcl8.5/encoding/cp936.enc              | 2162 +++++++++
     tcltk_win32/tcl8.5/encoding/cp949.enc              | 2128 +++++++++
     tcltk_win32/tcl8.5/encoding/cp950.enc              | 1499 +++++++
     tcltk_win32/tcl8.5/encoding/dingbats.enc           |   20 +
     tcltk_win32/tcl8.5/encoding/ebcdic.enc             |   19 +
     tcltk_win32/tcl8.5/encoding/euc-cn.enc             | 1397 ++++++
     tcltk_win32/tcl8.5/encoding/euc-jp.enc             | 1353 ++++++
     tcltk_win32/tcl8.5/encoding/euc-kr.enc             | 1533 +++++++
     tcltk_win32/tcl8.5/encoding/gb12345.enc            | 1414 ++++++
     tcltk_win32/tcl8.5/encoding/gb1988.enc             |   20 +
     tcltk_win32/tcl8.5/encoding/gb2312-raw.enc         | 1380 ++++++
     tcltk_win32/tcl8.5/encoding/gb2312.enc             | 1397 ++++++
     tcltk_win32/tcl8.5/encoding/iso2022-jp.enc         |   12 +
     tcltk_win32/tcl8.5/encoding/iso2022-kr.enc         |    7 +
     tcltk_win32/tcl8.5/encoding/iso2022.enc            |   14 +
     tcltk_win32/tcl8.5/encoding/iso8859&ndash;1.enc          |   20 +
     tcltk_win32/tcl8.5/encoding/iso8859&ndash;10.enc         |   20 +
     tcltk_win32/tcl8.5/encoding/iso8859&ndash;13.enc         |   20 +
     tcltk_win32/tcl8.5/encoding/iso8859&ndash;14.enc         |   20 +
     tcltk_win32/tcl8.5/encoding/iso8859&ndash;15.enc         |   20 +
     tcltk_win32/tcl8.5/encoding/iso8859&ndash;16.enc         |   20 +
     tcltk_win32/tcl8.5/encoding/iso8859&ndash;2.enc          |   20 +
     tcltk_win32/tcl8.5/encoding/iso8859&ndash;3.enc          |   20 +
     tcltk_win32/tcl8.5/encoding/iso8859&ndash;4.enc          |   20 +
     tcltk_win32/tcl8.5/encoding/iso8859&ndash;5.enc          |   20 +
     tcltk_win32/tcl8.5/encoding/iso8859&ndash;6.enc          |   20 +
     tcltk_win32/tcl8.5/encoding/iso8859&ndash;7.enc          |   20 +
     tcltk_win32/tcl8.5/encoding/iso8859&ndash;8.enc          |   20 +
     tcltk_win32/tcl8.5/encoding/iso8859&ndash;9.enc          |   20 +
     tcltk_win32/tcl8.5/encoding/jis0201.enc            |   20 +
     tcltk_win32/tcl8.5/encoding/jis0208.enc            | 1319 ++++++
     tcltk_win32/tcl8.5/encoding/jis0212.enc            | 1159 +++++
     tcltk_win32/tcl8.5/encoding/koi8-r.enc             |   20 +
     tcltk_win32/tcl8.5/encoding/koi8-u.enc             |   20 +
     tcltk_win32/tcl8.5/encoding/ksc5601.enc            | 1516 +++++++
     tcltk_win32/tcl8.5/encoding/macCentEuro.enc        |   20 +
     tcltk_win32/tcl8.5/encoding/macCroatian.enc        |   20 +
     tcltk_win32/tcl8.5/encoding/macCyrillic.enc        |   20 +
     tcltk_win32/tcl8.5/encoding/macDingbats.enc        |   20 +
     tcltk_win32/tcl8.5/encoding/macGreek.enc           |   20 +
     tcltk_win32/tcl8.5/encoding/macIceland.enc         |   20 +
     tcltk_win32/tcl8.5/encoding/macJapan.enc           |  785 ++++
     tcltk_win32/tcl8.5/encoding/macRoman.enc           |   20 +
     tcltk_win32/tcl8.5/encoding/macRomania.enc         |   20 +
     tcltk_win32/tcl8.5/encoding/macThai.enc            |   20 +
     tcltk_win32/tcl8.5/encoding/macTurkish.enc         |   20 +
     tcltk_win32/tcl8.5/encoding/macUkraine.enc         |   20 +
     tcltk_win32/tcl8.5/encoding/shiftjis.enc           |  690 +++
     tcltk_win32/tcl8.5/encoding/symbol.enc             |   20 +
     tcltk_win32/tcl8.5/encoding/tis-620.enc            |   20 +
     tcltk_win32/tcl8.5/history.tcl                     |  375 ++
     tcltk_win32/tcl8.5/http1.0/http.tcl                |  379 ++
     tcltk_win32/tcl8.5/http1.0/pkgIndex.tcl            |   11 +
     tcltk_win32/tcl8.5/init.tcl                        |  904 ++++
     tcltk_win32/tcl8.5/msgs/af.msg                     |   49 +
     tcltk_win32/tcl8.5/msgs/af_za.msg                  |    6 +
     tcltk_win32/tcl8.5/msgs/ar.msg                     |   54 +
     tcltk_win32/tcl8.5/msgs/ar_in.msg                  |    6 +
     tcltk_win32/tcl8.5/msgs/ar_jo.msg                  |   39 +
     tcltk_win32/tcl8.5/msgs/ar_lb.msg                  |   39 +
     tcltk_win32/tcl8.5/msgs/ar_sy.msg                  |   39 +
     tcltk_win32/tcl8.5/msgs/be.msg                     |   52 +
     tcltk_win32/tcl8.5/msgs/bg.msg                     |   52 +
     tcltk_win32/tcl8.5/msgs/bn.msg                     |   49 +
     tcltk_win32/tcl8.5/msgs/bn_in.msg                  |    6 +
     tcltk_win32/tcl8.5/msgs/ca.msg                     |   50 +
     tcltk_win32/tcl8.5/msgs/cs.msg                     |   54 +
     tcltk_win32/tcl8.5/msgs/da.msg                     |   52 +
     tcltk_win32/tcl8.5/msgs/de.msg                     |   54 +
     tcltk_win32/tcl8.5/msgs/de_at.msg                  |   35 +
     tcltk_win32/tcl8.5/msgs/de_be.msg                  |   53 +
     tcltk_win32/tcl8.5/msgs/el.msg                     |   52 +
     tcltk_win32/tcl8.5/msgs/en_au.msg                  |    7 +
     tcltk_win32/tcl8.5/msgs/en_be.msg                  |    7 +
     tcltk_win32/tcl8.5/msgs/en_bw.msg                  |    6 +
     tcltk_win32/tcl8.5/msgs/en_ca.msg                  |    7 +
     tcltk_win32/tcl8.5/msgs/en_gb.msg                  |    7 +
     tcltk_win32/tcl8.5/msgs/en_hk.msg                  |    8 +
     tcltk_win32/tcl8.5/msgs/en_ie.msg                  |    7 +
     tcltk_win32/tcl8.5/msgs/en_in.msg                  |    8 +
     tcltk_win32/tcl8.5/msgs/en_nz.msg                  |    7 +
     tcltk_win32/tcl8.5/msgs/en_ph.msg                  |    8 +
     tcltk_win32/tcl8.5/msgs/en_sg.msg                  |    6 +
     tcltk_win32/tcl8.5/msgs/en_za.msg                  |    6 +
     tcltk_win32/tcl8.5/msgs/en_zw.msg                  |    6 +
     tcltk_win32/tcl8.5/msgs/eo.msg                     |   54 +
     tcltk_win32/tcl8.5/msgs/es.msg                     |   52 +
     tcltk_win32/tcl8.5/msgs/es_ar.msg                  |    6 +
     tcltk_win32/tcl8.5/msgs/es_bo.msg                  |    6 +
     tcltk_win32/tcl8.5/msgs/es_cl.msg                  |    6 +
     tcltk_win32/tcl8.5/msgs/es_co.msg                  |    6 +
     tcltk_win32/tcl8.5/msgs/es_cr.msg                  |    6 +
     tcltk_win32/tcl8.5/msgs/es_do.msg                  |    6 +
     tcltk_win32/tcl8.5/msgs/es_ec.msg                  |    6 +
     tcltk_win32/tcl8.5/msgs/es_gt.msg                  |    6 +
     tcltk_win32/tcl8.5/msgs/es_hn.msg                  |    6 +
     tcltk_win32/tcl8.5/msgs/es_mx.msg                  |    6 +
     tcltk_win32/tcl8.5/msgs/es_ni.msg                  |    6 +
     tcltk_win32/tcl8.5/msgs/es_pa.msg                  |    6 +
     tcltk_win32/tcl8.5/msgs/es_pe.msg                  |    6 +
     tcltk_win32/tcl8.5/msgs/es_pr.msg                  |    6 +
     tcltk_win32/tcl8.5/msgs/es_py.msg                  |    6 +
     tcltk_win32/tcl8.5/msgs/es_sv.msg                  |    6 +
     tcltk_win32/tcl8.5/msgs/es_uy.msg                  |    6 +
     tcltk_win32/tcl8.5/msgs/es_ve.msg                  |    6 +
     tcltk_win32/tcl8.5/msgs/et.msg                     |   52 +
     tcltk_win32/tcl8.5/msgs/eu.msg                     |   47 +
     tcltk_win32/tcl8.5/msgs/eu_es.msg                  |    7 +
     tcltk_win32/tcl8.5/msgs/fa.msg                     |   47 +
     tcltk_win32/tcl8.5/msgs/fa_in.msg                  |   52 +
     tcltk_win32/tcl8.5/msgs/fa_ir.msg                  |    9 +
     tcltk_win32/tcl8.5/msgs/fi.msg                     |   50 +
     tcltk_win32/tcl8.5/msgs/fo.msg                     |   47 +
     tcltk_win32/tcl8.5/msgs/fo_fo.msg                  |    7 +
     tcltk_win32/tcl8.5/msgs/fr.msg                     |   52 +
     tcltk_win32/tcl8.5/msgs/fr_be.msg                  |    7 +
     tcltk_win32/tcl8.5/msgs/fr_ca.msg                  |    7 +
     tcltk_win32/tcl8.5/msgs/fr_ch.msg                  |    7 +
     tcltk_win32/tcl8.5/msgs/ga.msg                     |   47 +
     tcltk_win32/tcl8.5/msgs/ga_ie.msg                  |    7 +
     tcltk_win32/tcl8.5/msgs/gl.msg                     |   47 +
     tcltk_win32/tcl8.5/msgs/gl_es.msg                  |    6 +
     tcltk_win32/tcl8.5/msgs/gv.msg                     |   47 +
     tcltk_win32/tcl8.5/msgs/gv_gb.msg                  |    6 +
     tcltk_win32/tcl8.5/msgs/he.msg                     |   52 +
     tcltk_win32/tcl8.5/msgs/hi.msg                     |   39 +
     tcltk_win32/tcl8.5/msgs/hi_in.msg                  |    6 +
     tcltk_win32/tcl8.5/msgs/hr.msg                     |   50 +
     tcltk_win32/tcl8.5/msgs/hu.msg                     |   54 +
     tcltk_win32/tcl8.5/msgs/id.msg                     |   47 +
     tcltk_win32/tcl8.5/msgs/id_id.msg                  |    6 +
     tcltk_win32/tcl8.5/msgs/is.msg                     |   50 +
     tcltk_win32/tcl8.5/msgs/it.msg                     |   54 +
     tcltk_win32/tcl8.5/msgs/it_ch.msg                  |    6 +
     tcltk_win32/tcl8.5/msgs/ja.msg                     |   44 +
     tcltk_win32/tcl8.5/msgs/kl.msg                     |   47 +
     tcltk_win32/tcl8.5/msgs/kl_gl.msg                  |    7 +
     tcltk_win32/tcl8.5/msgs/ko.msg                     |   55 +
     tcltk_win32/tcl8.5/msgs/ko_kr.msg                  |    8 +
     tcltk_win32/tcl8.5/msgs/kok.msg                    |   39 +
     tcltk_win32/tcl8.5/msgs/kok_in.msg                 |    6 +
     tcltk_win32/tcl8.5/msgs/kw.msg                     |   47 +
     tcltk_win32/tcl8.5/msgs/kw_gb.msg                  |    6 +
     tcltk_win32/tcl8.5/msgs/lt.msg                     |   52 +
     tcltk_win32/tcl8.5/msgs/lv.msg                     |   52 +
     tcltk_win32/tcl8.5/msgs/mk.msg                     |   52 +
     tcltk_win32/tcl8.5/msgs/mr.msg                     |   39 +
     tcltk_win32/tcl8.5/msgs/mr_in.msg                  |    6 +
     tcltk_win32/tcl8.5/msgs/ms.msg                     |   47 +
     tcltk_win32/tcl8.5/msgs/ms_my.msg                  |    6 +
     tcltk_win32/tcl8.5/msgs/mt.msg                     |   27 +
     tcltk_win32/tcl8.5/msgs/nb.msg                     |   52 +
     tcltk_win32/tcl8.5/msgs/nl.msg                     |   50 +
     tcltk_win32/tcl8.5/msgs/nl_be.msg                  |    7 +
     tcltk_win32/tcl8.5/msgs/nn.msg                     |   52 +
     tcltk_win32/tcl8.5/msgs/pl.msg                     |   52 +
     tcltk_win32/tcl8.5/msgs/pt.msg                     |   50 +
     tcltk_win32/tcl8.5/msgs/pt_br.msg                  |    7 +
     tcltk_win32/tcl8.5/msgs/ro.msg                     |   52 +
     tcltk_win32/tcl8.5/msgs/ru.msg                     |   52 +
     tcltk_win32/tcl8.5/msgs/ru_ua.msg                  |    6 +
     tcltk_win32/tcl8.5/msgs/sh.msg                     |   52 +
     tcltk_win32/tcl8.5/msgs/sk.msg                     |   52 +
     tcltk_win32/tcl8.5/msgs/sl.msg                     |   52 +
     tcltk_win32/tcl8.5/msgs/sq.msg                     |   54 +
     tcltk_win32/tcl8.5/msgs/sr.msg                     |   52 +
     tcltk_win32/tcl8.5/msgs/sv.msg                     |   52 +
     tcltk_win32/tcl8.5/msgs/sw.msg                     |   49 +
     tcltk_win32/tcl8.5/msgs/ta.msg                     |   39 +
     tcltk_win32/tcl8.5/msgs/ta_in.msg                  |    6 +
     tcltk_win32/tcl8.5/msgs/te.msg                     |   47 +
     tcltk_win32/tcl8.5/msgs/te_in.msg                  |    8 +
     tcltk_win32/tcl8.5/msgs/th.msg                     |   54 +
     tcltk_win32/tcl8.5/msgs/tr.msg                     |   50 +
     tcltk_win32/tcl8.5/msgs/uk.msg                     |   52 +
     tcltk_win32/tcl8.5/msgs/vi.msg                     |   50 +
     tcltk_win32/tcl8.5/msgs/zh.msg                     |   55 +
     tcltk_win32/tcl8.5/msgs/zh_cn.msg                  |    7 +
     tcltk_win32/tcl8.5/msgs/zh_hk.msg                  |   28 +
     tcltk_win32/tcl8.5/msgs/zh_sg.msg                  |    8 +
     tcltk_win32/tcl8.5/msgs/zh_tw.msg                  |    8 +
     tcltk_win32/tcl8.5/opt0.4/optparse.tcl             | 1074 +++++
     tcltk_win32/tcl8.5/opt0.4/pkgIndex.tcl             |   12 +
     tcltk_win32/tcl8.5/package.tcl                     |  765 ++++
     tcltk_win32/tcl8.5/parray.tcl                      |   30 +
     tcltk_win32/tcl8.5/reg1.2/pkgIndex.tcl             |    9 +
     tcltk_win32/tcl8.5/reg1.2/registry.tap             |   20 +
     tcltk_win32/tcl8.5/reg1.2/tclreg12.dll             |  Bin 0 -> 24576 bytes
     tcltk_win32/tcl8.5/safe.tcl                        | 1116 +++++
     tcltk_win32/tcl8.5/tbcload1.7/pkgIndex.tcl         |    2 +
     tcltk_win32/tcl8.5/tbcload1.7/tbcload.tap          |   26 +
     tcltk_win32/tcl8.5/tbcload1.7/tbcload17.dll        |  Bin 0 -> 28672 bytes
     tcltk_win32/tcl8.5/tclConfig-shared.sh             |  182 +
     tcltk_win32/tcl8.5/tclConfig.sh                    |  182 +
     tcltk_win32/tcl8.5/tclIndex                        |   87 +
     tcltk_win32/tcl8.5/teapot-link.txt                 |    1 +
     tcltk_win32/tcl8.5/thread2.6.5/pkgIndex.tcl        |   25 +
     tcltk_win32/tcl8.5/thread2.6.5/thread265.dll       |  Bin 0 -> 73728 bytes
     tcltk_win32/tcl8.5/thread2.6.5/ttrace.tcl          |  939 ++++
     tcltk_win32/tcl8.5/tm.tcl                          |  380 ++
     tcltk_win32/tcl8.5/trofs0.4.4/pkgIndex.tcl         |    4 +
     tcltk_win32/tcl8.5/trofs0.4.4/procs.tcl            |   68 +
     tcltk_win32/tcl8.5/trofs0.4.4/trofs.tcl            |    4 +
     tcltk_win32/tcl8.5/trofs0.4.4/trofs0.4.4.tap       |   28 +
     tcltk_win32/tcl8.5/trofs0.4.4/trofs044.dll         |  Bin 0 -> 32768 bytes
     tcltk_win32/tcl8.5/tzdata/Africa/Abidjan           |    6 +
     tcltk_win32/tcl8.5/tzdata/Africa/Accra             |   20 +
     tcltk_win32/tcl8.5/tzdata/Africa/Addis_Ababa       |    7 +
     tcltk_win32/tcl8.5/tzdata/Africa/Algiers           |   39 +
     tcltk_win32/tcl8.5/tzdata/Africa/Asmara            |    8 +
     tcltk_win32/tcl8.5/tzdata/Africa/Asmera            |    5 +
     tcltk_win32/tcl8.5/tzdata/Africa/Bamako            |    8 +
     tcltk_win32/tcl8.5/tzdata/Africa/Bangui            |    6 +
     tcltk_win32/tcl8.5/tzdata/Africa/Banjul            |    8 +
     tcltk_win32/tcl8.5/tzdata/Africa/Bissau            |    7 +
     tcltk_win32/tcl8.5/tzdata/Africa/Blantyre          |    6 +
     tcltk_win32/tcl8.5/tzdata/Africa/Brazzaville       |    6 +
     tcltk_win32/tcl8.5/tzdata/Africa/Bujumbura         |    6 +
     tcltk_win32/tcl8.5/tzdata/Africa/Cairo             |  304 ++
     tcltk_win32/tcl8.5/tzdata/Africa/Casablanca        |   30 +
     tcltk_win32/tcl8.5/tzdata/Africa/Ceuta             |  258 ++
     tcltk_win32/tcl8.5/tzdata/Africa/Conakry           |    8 +
     tcltk_win32/tcl8.5/tzdata/Africa/Dakar             |    7 +
     tcltk_win32/tcl8.5/tzdata/Africa/Dar_es_Salaam     |    8 +
     tcltk_win32/tcl8.5/tzdata/Africa/Djibouti          |    6 +
     tcltk_win32/tcl8.5/tzdata/Africa/Douala            |    6 +
     tcltk_win32/tcl8.5/tzdata/Africa/El_Aaiun          |    7 +
     tcltk_win32/tcl8.5/tzdata/Africa/Freetown          |   36 +
     tcltk_win32/tcl8.5/tzdata/Africa/Gaborone          |    8 +
     tcltk_win32/tcl8.5/tzdata/Africa/Harare            |    6 +
     tcltk_win32/tcl8.5/tzdata/Africa/Johannesburg      |   11 +
     tcltk_win32/tcl8.5/tzdata/Africa/Kampala           |    9 +
     tcltk_win32/tcl8.5/tzdata/Africa/Khartoum          |   39 +
     tcltk_win32/tcl8.5/tzdata/Africa/Kigali            |    6 +
     tcltk_win32/tcl8.5/tzdata/Africa/Kinshasa          |    6 +
     tcltk_win32/tcl8.5/tzdata/Africa/Lagos             |    6 +
     tcltk_win32/tcl8.5/tzdata/Africa/Libreville        |    6 +
     tcltk_win32/tcl8.5/tzdata/Africa/Lome              |    6 +
     tcltk_win32/tcl8.5/tzdata/Africa/Luanda            |    7 +
     tcltk_win32/tcl8.5/tzdata/Africa/Lubumbashi        |    6 +
     tcltk_win32/tcl8.5/tzdata/Africa/Lusaka            |    6 +
     tcltk_win32/tcl8.5/tzdata/Africa/Malabo            |    7 +
     tcltk_win32/tcl8.5/tzdata/Africa/Maputo            |    6 +
     tcltk_win32/tcl8.5/tzdata/Africa/Maseru            |    8 +
     tcltk_win32/tcl8.5/tzdata/Africa/Mbabane           |    6 +
     tcltk_win32/tcl8.5/tzdata/Africa/Mogadishu         |    8 +
     tcltk_win32/tcl8.5/tzdata/Africa/Monrovia          |    8 +
     tcltk_win32/tcl8.5/tzdata/Africa/Nairobi           |    9 +
     tcltk_win32/tcl8.5/tzdata/Africa/Ndjamena          |    8 +
     tcltk_win32/tcl8.5/tzdata/Africa/Niamey            |    8 +
     tcltk_win32/tcl8.5/tzdata/Africa/Nouakchott        |    8 +
     tcltk_win32/tcl8.5/tzdata/Africa/Ouagadougou       |    6 +
     tcltk_win32/tcl8.5/tzdata/Africa/Porto-Novo        |    7 +
     tcltk_win32/tcl8.5/tzdata/Africa/Sao_Tome          |    7 +
     tcltk_win32/tcl8.5/tzdata/Africa/Timbuktu          |    5 +
     tcltk_win32/tcl8.5/tzdata/Africa/Tripoli           |   31 +
     tcltk_win32/tcl8.5/tzdata/Africa/Tunis             |   39 +
     tcltk_win32/tcl8.5/tzdata/Africa/Windhoek          |  222 +
     tcltk_win32/tcl8.5/tzdata/America/Adak             |  276 ++
     tcltk_win32/tcl8.5/tzdata/America/Anchorage        |  276 ++
     tcltk_win32/tcl8.5/tzdata/America/Anguilla         |    6 +
     tcltk_win32/tcl8.5/tzdata/America/Antigua          |    7 +
     tcltk_win32/tcl8.5/tzdata/America/Araguaina        |   57 +
     &hellip;/tcl8.5/tzdata/America/Argentina/Buenos_Aires   |   67 +
     &hellip;/tcl8.5/tzdata/America/Argentina/Catamarca      |   68 +
     &hellip;/tcl8.5/tzdata/America/Argentina/ComodRivadavia |    5 +
     &hellip;/tcl8.5/tzdata/America/Argentina/Cordoba        |   67 +
     tcltk_win32/tcl8.5/tzdata/America/Argentina/Jujuy  |   67 +
     &hellip;/tcl8.5/tzdata/America/Argentina/La_Rioja       |   69 +
     &hellip;/tcl8.5/tzdata/America/Argentina/Mendoza        |   68 +
     &hellip;/tcl8.5/tzdata/America/Argentina/Rio_Gallegos   |   68 +
     tcltk_win32/tcl8.5/tzdata/America/Argentina/Salta  |   66 +
     &hellip;/tcl8.5/tzdata/America/Argentina/San_Juan       |   69 +
     &hellip;/tcl8.5/tzdata/America/Argentina/San_Luis       |   68 +
     &hellip;/tcl8.5/tzdata/America/Argentina/Tucuman        |   69 +
     &hellip;/tcl8.5/tzdata/America/Argentina/Ushuaia        |   68 +
     tcltk_win32/tcl8.5/tzdata/America/Aruba            |    7 +
     tcltk_win32/tcl8.5/tzdata/America/Asuncion         |  259 ++
     tcltk_win32/tcl8.5/tzdata/America/Atikokan         |   12 +
     tcltk_win32/tcl8.5/tzdata/America/Atka             |    5 +
     tcltk_win32/tcl8.5/tzdata/America/Bahia            |   65 +
     tcltk_win32/tcl8.5/tzdata/America/Barbados         |   15 +
     tcltk_win32/tcl8.5/tzdata/America/Belem            |   35 +
     tcltk_win32/tcl8.5/tzdata/America/Belize           |   60 +
     tcltk_win32/tcl8.5/tzdata/America/Blanc-Sablon     |   12 +
     tcltk_win32/tcl8.5/tzdata/America/Boa_Vista        |   40 +
     tcltk_win32/tcl8.5/tzdata/America/Bogota           |    9 +
     tcltk_win32/tcl8.5/tzdata/America/Boise            |  281 ++
     tcltk_win32/tcl8.5/tzdata/America/Buenos_Aires     |    5 +
     tcltk_win32/tcl8.5/tzdata/America/Cambridge_Bay    |  252 ++
     tcltk_win32/tcl8.5/tzdata/America/Campo_Grande     |  257 ++
     tcltk_win32/tcl8.5/tzdata/America/Cancun           |  216 +
     tcltk_win32/tcl8.5/tzdata/America/Caracas          |    9 +
     tcltk_win32/tcl8.5/tzdata/America/Catamarca        |    5 +
     tcltk_win32/tcl8.5/tzdata/America/Cayenne          |    7 +
     tcltk_win32/tcl8.5/tzdata/America/Cayman           |    7 +
     tcltk_win32/tcl8.5/tzdata/America/Chicago          |  369 ++
     tcltk_win32/tcl8.5/tzdata/America/Chihuahua        |  221 +
     tcltk_win32/tcl8.5/tzdata/America/Coral_Harbour    |    5 +
     tcltk_win32/tcl8.5/tzdata/America/Cordoba          |    5 +
     tcltk_win32/tcl8.5/tzdata/America/Costa_Rica       |   15 +
     tcltk_win32/tcl8.5/tzdata/America/Cuiaba           |  257 ++
     tcltk_win32/tcl8.5/tzdata/America/Curacao          |    7 +
     tcltk_win32/tcl8.5/tzdata/America/Danmarkshavn     |   39 +
     tcltk_win32/tcl8.5/tzdata/America/Dawson           |  256 ++
     tcltk_win32/tcl8.5/tzdata/America/Dawson_Creek     |   64 +
     tcltk_win32/tcl8.5/tzdata/America/Denver           |  291 ++
     tcltk_win32/tcl8.5/tzdata/America/Detroit          |  272 ++
     tcltk_win32/tcl8.5/tzdata/America/Dominica         |    6 +
     tcltk_win32/tcl8.5/tzdata/America/Edmonton         |  284 ++
     tcltk_win32/tcl8.5/tzdata/America/Eirunepe         |   40 +
     tcltk_win32/tcl8.5/tzdata/America/El_Salvador      |   10 +
     tcltk_win32/tcl8.5/tzdata/America/Ensenada         |    5 +
     tcltk_win32/tcl8.5/tzdata/America/Fort_Wayne       |    5 +
     tcltk_win32/tcl8.5/tzdata/America/Fortaleza        |   48 +
     tcltk_win32/tcl8.5/tzdata/America/Glace_Bay        |  273 ++
     tcltk_win32/tcl8.5/tzdata/America/Godthab          |  246 +
     tcltk_win32/tcl8.5/tzdata/America/Goose_Bay        |  337 ++
     tcltk_win32/tcl8.5/tzdata/America/Grand_Turk       |  249 ++
     tcltk_win32/tcl8.5/tzdata/America/Grenada          |    6 +
     tcltk_win32/tcl8.5/tzdata/America/Guadeloupe       |    6 +
     tcltk_win32/tcl8.5/tzdata/America/Guatemala        |   14 +
     tcltk_win32/tcl8.5/tzdata/America/Guayaquil        |    7 +
     tcltk_win32/tcl8.5/tzdata/America/Guyana           |    9 +
     tcltk_win32/tcl8.5/tzdata/America/Halifax          |  361 ++
     tcltk_win32/tcl8.5/tzdata/America/Havana           |  285 ++
     tcltk_win32/tcl8.5/tzdata/America/Hermosillo       |   21 +
     &hellip;/tcl8.5/tzdata/America/Indiana/Indianapolis     |  234 +
     tcltk_win32/tcl8.5/tzdata/America/Indiana/Knox     |  285 ++
     tcltk_win32/tcl8.5/tzdata/America/Indiana/Marengo  |  236 +
     &hellip;/tcl8.5/tzdata/America/Indiana/Petersburg       |  247 ++
     &hellip;/tcl8.5/tzdata/America/Indiana/Tell_City        |  234 +
     tcltk_win32/tcl8.5/tzdata/America/Indiana/Vevay    |  213 +
     &hellip;/tcl8.5/tzdata/America/Indiana/Vincennes        |  234 +
     tcltk_win32/tcl8.5/tzdata/America/Indiana/Winamac  |  240 +
     tcltk_win32/tcl8.5/tzdata/America/Indianapolis     |    5 +
     tcltk_win32/tcl8.5/tzdata/America/Inuvik           |  249 ++
     tcltk_win32/tcl8.5/tzdata/America/Iqaluit          |  250 ++
     tcltk_win32/tcl8.5/tzdata/America/Jamaica          |   28 +
     tcltk_win32/tcl8.5/tzdata/America/Jujuy            |    5 +
     tcltk_win32/tcl8.5/tzdata/America/Juneau           |  275 ++
     &hellip;/tcl8.5/tzdata/America/Kentucky/Louisville      |  314 ++
     &hellip;/tcl8.5/tzdata/America/Kentucky/Monticello      |  279 ++
     tcltk_win32/tcl8.5/tzdata/America/Knox_IN          |    5 +
     tcltk_win32/tcl8.5/tzdata/America/La_Paz           |    8 +
     tcltk_win32/tcl8.5/tzdata/America/Lima             |   16 +
     tcltk_win32/tcl8.5/tzdata/America/Los_Angeles      |  317 ++
     tcltk_win32/tcl8.5/tzdata/America/Louisville       |    5 +
     tcltk_win32/tcl8.5/tzdata/America/Maceio           |   52 +
     tcltk_win32/tcl8.5/tzdata/America/Managua          |   21 +
     tcltk_win32/tcl8.5/tzdata/America/Manaus           |   39 +
     tcltk_win32/tcl8.5/tzdata/America/Marigot          |    5 +
     tcltk_win32/tcl8.5/tzdata/America/Martinique       |    9 +
     tcltk_win32/tcl8.5/tzdata/America/Matamoros        |  219 +
     tcltk_win32/tcl8.5/tzdata/America/Mazatlan         |  222 +
     tcltk_win32/tcl8.5/tzdata/America/Mendoza          |    5 +
     tcltk_win32/tcl8.5/tzdata/America/Menominee        |  274 ++
     tcltk_win32/tcl8.5/tzdata/America/Merida           |  216 +
     tcltk_win32/tcl8.5/tzdata/America/Mexico_City      |  228 +
     tcltk_win32/tcl8.5/tzdata/America/Miquelon         |  234 +
     tcltk_win32/tcl8.5/tzdata/America/Moncton          |  342 ++
     tcltk_win32/tcl8.5/tzdata/America/Monterrey        |  218 +
     tcltk_win32/tcl8.5/tzdata/America/Montevideo       |  261 ++
     tcltk_win32/tcl8.5/tzdata/America/Montreal         |  366 ++
     tcltk_win32/tcl8.5/tzdata/America/Montserrat       |    6 +
     tcltk_win32/tcl8.5/tzdata/America/Nassau           |  279 ++
     tcltk_win32/tcl8.5/tzdata/America/New_York         |  369 ++
     tcltk_win32/tcl8.5/tzdata/America/Nipigon          |  264 ++
     tcltk_win32/tcl8.5/tzdata/America/Nome             |  276 ++
     tcltk_win32/tcl8.5/tzdata/America/Noronha          |   48 +
     &hellip;/tcl8.5/tzdata/America/North_Dakota/Center      |  279 ++
     &hellip;/tcl8.5/tzdata/America/North_Dakota/New_Salem   |  279 ++
     tcltk_win32/tcl8.5/tzdata/America/Ojinaga          |  222 +
     tcltk_win32/tcl8.5/tzdata/America/Panama           |    7 +
     tcltk_win32/tcl8.5/tzdata/America/Pangnirtung      |  252 ++
     tcltk_win32/tcl8.5/tzdata/America/Paramaribo       |   10 +
     tcltk_win32/tcl8.5/tzdata/America/Phoenix          |   17 +
     tcltk_win32/tcl8.5/tzdata/America/Port-au-Prince   |   41 +
     tcltk_win32/tcl8.5/tzdata/America/Port_of_Spain    |    6 +
     tcltk_win32/tcl8.5/tzdata/America/Porto_Acre       |    5 +
     tcltk_win32/tcl8.5/tzdata/America/Porto_Velho      |   35 +
     tcltk_win32/tcl8.5/tzdata/America/Puerto_Rico      |   10 +
     tcltk_win32/tcl8.5/tzdata/America/Rainy_River      |  264 ++
     tcltk_win32/tcl8.5/tzdata/America/Rankin_Inlet     |  248 ++
     tcltk_win32/tcl8.5/tzdata/America/Recife           |   48 +
     tcltk_win32/tcl8.5/tzdata/America/Regina           |   58 +
     tcltk_win32/tcl8.5/tzdata/America/Resolute         |  249 ++
     tcltk_win32/tcl8.5/tzdata/America/Rio_Branco       |   36 +
     tcltk_win32/tcl8.5/tzdata/America/Rosario          |    5 +
     tcltk_win32/tcl8.5/tzdata/America/Santa_Isabel     |  284 ++
     tcltk_win32/tcl8.5/tzdata/America/Santarem         |   36 +
     tcltk_win32/tcl8.5/tzdata/America/Santiago         |  291 ++
     tcltk_win32/tcl8.5/tzdata/America/Santo_Domingo    |   21 +
     tcltk_win32/tcl8.5/tzdata/America/Sao_Paulo        |  258 ++
     tcltk_win32/tcl8.5/tzdata/America/Scoresbysund     |  246 +
     tcltk_win32/tcl8.5/tzdata/America/Shiprock         |    5 +
     tcltk_win32/tcl8.5/tzdata/America/St_Barthelemy    |    5 +
     tcltk_win32/tcl8.5/tzdata/America/St_Johns         |  371 ++
     tcltk_win32/tcl8.5/tzdata/America/St_Kitts         |    6 +
     tcltk_win32/tcl8.5/tzdata/America/St_Lucia         |    7 +
     tcltk_win32/tcl8.5/tzdata/America/St_Thomas        |    6 +
     tcltk_win32/tcl8.5/tzdata/America/St_Vincent       |    7 +
     tcltk_win32/tcl8.5/tzdata/America/Swift_Current    |   29 +
     tcltk_win32/tcl8.5/tzdata/America/Tegucigalpa      |   12 +
     tcltk_win32/tcl8.5/tzdata/America/Thule            |  224 +
     tcltk_win32/tcl8.5/tzdata/America/Thunder_Bay      |  272 ++
     tcltk_win32/tcl8.5/tzdata/America/Tijuana          |  285 ++
     tcltk_win32/tcl8.5/tzdata/America/Toronto          |  365 ++
     tcltk_win32/tcl8.5/tzdata/America/Tortola          |    6 +
     tcltk_win32/tcl8.5/tzdata/America/Vancouver        |  320 ++
     tcltk_win32/tcl8.5/tzdata/America/Virgin           |    5 +
     tcltk_win32/tcl8.5/tzdata/America/Whitehorse       |  256 ++
     tcltk_win32/tcl8.5/tzdata/America/Winnipeg         |  316 ++
     tcltk_win32/tcl8.5/tzdata/America/Yakutat          |  276 ++
     tcltk_win32/tcl8.5/tzdata/America/Yellowknife      |  252 ++
     tcltk_win32/tcl8.5/tzdata/Antarctica/Casey         |    8 +
     tcltk_win32/tcl8.5/tzdata/Antarctica/Davis         |   10 +
     &hellip;/tcl8.5/tzdata/Antarctica/DumontDUrville        |    8 +
     tcltk_win32/tcl8.5/tzdata/Antarctica/Macquarie     |  102 +
     tcltk_win32/tcl8.5/tzdata/Antarctica/Mawson        |    7 +
     tcltk_win32/tcl8.5/tzdata/Antarctica/McMurdo       |  257 ++
     tcltk_win32/tcl8.5/tzdata/Antarctica/Palmer        |  254 ++
     tcltk_win32/tcl8.5/tzdata/Antarctica/Rothera       |    6 +
     tcltk_win32/tcl8.5/tzdata/Antarctica/South_Pole    |    5 +
     tcltk_win32/tcl8.5/tzdata/Antarctica/Syowa         |    6 +
     tcltk_win32/tcl8.5/tzdata/Antarctica/Vostok        |    6 +
     tcltk_win32/tcl8.5/tzdata/Arctic/Longyearbyen      |    5 +
     tcltk_win32/tcl8.5/tzdata/Asia/Aden                |    6 +
     tcltk_win32/tcl8.5/tzdata/Asia/Almaty              |   56 +
     tcltk_win32/tcl8.5/tzdata/Asia/Amman               |  248 ++
     tcltk_win32/tcl8.5/tzdata/Asia/Anadyr              |  249 ++
     tcltk_win32/tcl8.5/tzdata/Asia/Aqtau               |   58 +
     tcltk_win32/tcl8.5/tzdata/Asia/Aqtobe              |   57 +
     tcltk_win32/tcl8.5/tzdata/Asia/Ashgabat            |   31 +
     tcltk_win32/tcl8.5/tzdata/Asia/Ashkhabad           |    5 +
     tcltk_win32/tcl8.5/tzdata/Asia/Baghdad             |   59 +
     tcltk_win32/tcl8.5/tzdata/Asia/Bahrain             |    7 +
     tcltk_win32/tcl8.5/tzdata/Asia/Baku                |  242 +
     tcltk_win32/tcl8.5/tzdata/Asia/Bangkok             |    7 +
     tcltk_win32/tcl8.5/tzdata/Asia/Beirut              |  270 ++
     tcltk_win32/tcl8.5/tzdata/Asia/Bishkek             |   57 +
     tcltk_win32/tcl8.5/tzdata/Asia/Brunei              |    7 +
     tcltk_win32/tcl8.5/tzdata/Asia/Calcutta            |    5 +
     tcltk_win32/tcl8.5/tzdata/Asia/Choibalsan          |   51 +
     tcltk_win32/tcl8.5/tzdata/Asia/Chongqing           |   19 +
     tcltk_win32/tcl8.5/tzdata/Asia/Chungking           |    5 +
     tcltk_win32/tcl8.5/tzdata/Asia/Colombo             |   13 +
     tcltk_win32/tcl8.5/tzdata/Asia/Dacca               |    5 +
     tcltk_win32/tcl8.5/tzdata/Asia/Damascus            |  280 ++
     tcltk_win32/tcl8.5/tzdata/Asia/Dhaka               |   14 +
     tcltk_win32/tcl8.5/tzdata/Asia/Dili                |   10 +
     tcltk_win32/tcl8.5/tzdata/Asia/Dubai               |    6 +
     tcltk_win32/tcl8.5/tzdata/Asia/Dushanbe            |   29 +
     tcltk_win32/tcl8.5/tzdata/Asia/Gaza                |  275 ++
     tcltk_win32/tcl8.5/tzdata/Asia/Harbin              |   22 +
     tcltk_win32/tcl8.5/tzdata/Asia/Ho_Chi_Minh         |    9 +
     tcltk_win32/tcl8.5/tzdata/Asia/Hong_Kong           |   77 +
     tcltk_win32/tcl8.5/tzdata/Asia/Hovd                |   51 +
     tcltk_win32/tcl8.5/tzdata/Asia/Irkutsk             |  248 ++
     tcltk_win32/tcl8.5/tzdata/Asia/Istanbul            |    5 +
     tcltk_win32/tcl8.5/tzdata/Asia/Jakarta             |   13 +
     tcltk_win32/tcl8.5/tzdata/Asia/Jayapura            |    8 +
     tcltk_win32/tcl8.5/tzdata/Asia/Jerusalem           |  148 +
     tcltk_win32/tcl8.5/tzdata/Asia/Kabul               |    7 +
     tcltk_win32/tcl8.5/tzdata/Asia/Kamchatka           |  248 ++
     tcltk_win32/tcl8.5/tzdata/Asia/Karachi             |   16 +
     tcltk_win32/tcl8.5/tzdata/Asia/Kashgar             |   20 +
     tcltk_win32/tcl8.5/tzdata/Asia/Kathmandu           |    7 +
     tcltk_win32/tcl8.5/tzdata/Asia/Katmandu            |    5 +
     tcltk_win32/tcl8.5/tzdata/Asia/Kolkata             |   10 +
     tcltk_win32/tcl8.5/tzdata/Asia/Krasnoyarsk         |  247 ++
     tcltk_win32/tcl8.5/tzdata/Asia/Kuala_Lumpur        |   13 +
     tcltk_win32/tcl8.5/tzdata/Asia/Kuching             |   24 +
     tcltk_win32/tcl8.5/tzdata/Asia/Kuwait              |    6 +
     tcltk_win32/tcl8.5/tzdata/Asia/Macao               |    5 +
     tcltk_win32/tcl8.5/tzdata/Asia/Macau               |   46 +
     tcltk_win32/tcl8.5/tzdata/Asia/Magadan             |  247 ++
     tcltk_win32/tcl8.5/tzdata/Asia/Makassar            |    9 +
     tcltk_win32/tcl8.5/tzdata/Asia/Manila              |   15 +
     tcltk_win32/tcl8.5/tzdata/Asia/Muscat              |    6 +
     tcltk_win32/tcl8.5/tzdata/Asia/Nicosia             |  257 ++
     tcltk_win32/tcl8.5/tzdata/Asia/Novokuznetsk        |  248 ++
     tcltk_win32/tcl8.5/tzdata/Asia/Novosibirsk         |  248 ++
     tcltk_win32/tcl8.5/tzdata/Asia/Omsk                |  247 ++
     tcltk_win32/tcl8.5/tzdata/Asia/Oral                |   58 +
     tcltk_win32/tcl8.5/tzdata/Asia/Phnom_Penh          |    9 +
     tcltk_win32/tcl8.5/tzdata/Asia/Pontianak           |   13 +
     tcltk_win32/tcl8.5/tzdata/Asia/Pyongyang           |   11 +
     tcltk_win32/tcl8.5/tzdata/Asia/Qatar               |    7 +
     tcltk_win32/tcl8.5/tzdata/Asia/Qyzylorda           |   58 +
     tcltk_win32/tcl8.5/tzdata/Asia/Rangoon             |    9 +
     tcltk_win32/tcl8.5/tzdata/Asia/Riyadh              |    6 +
     tcltk_win32/tcl8.5/tzdata/Asia/Saigon              |    5 +
     tcltk_win32/tcl8.5/tzdata/Asia/Sakhalin            |  249 ++
     tcltk_win32/tcl8.5/tzdata/Asia/Samarkand           |   32 +
     tcltk_win32/tcl8.5/tzdata/Asia/Seoul               |   18 +
     tcltk_win32/tcl8.5/tzdata/Asia/Shanghai            |   23 +
     tcltk_win32/tcl8.5/tzdata/Asia/Singapore           |   14 +
     tcltk_win32/tcl8.5/tzdata/Asia/Taipei              |   46 +
     tcltk_win32/tcl8.5/tzdata/Asia/Tashkent            |   32 +
     tcltk_win32/tcl8.5/tzdata/Asia/Tbilisi             |   60 +
     tcltk_win32/tcl8.5/tzdata/Asia/Tehran              |  105 +
     tcltk_win32/tcl8.5/tzdata/Asia/Tel_Aviv            |    5 +
     tcltk_win32/tcl8.5/tzdata/Asia/Thimbu              |    5 +
     tcltk_win32/tcl8.5/tzdata/Asia/Thimphu             |    7 +
     tcltk_win32/tcl8.5/tzdata/Asia/Tokyo               |   16 +
     tcltk_win32/tcl8.5/tzdata/Asia/Ujung_Pandang       |    5 +
     tcltk_win32/tcl8.5/tzdata/Asia/Ulaanbaatar         |   51 +
     tcltk_win32/tcl8.5/tzdata/Asia/Ulan_Bator          |    5 +
     tcltk_win32/tcl8.5/tzdata/Asia/Urumqi              |   19 +
     tcltk_win32/tcl8.5/tzdata/Asia/Vientiane           |    9 +
     tcltk_win32/tcl8.5/tzdata/Asia/Vladivostok         |  247 ++
     tcltk_win32/tcl8.5/tzdata/Asia/Yakutsk             |  247 ++
     tcltk_win32/tcl8.5/tzdata/Asia/Yekaterinburg       |  247 ++
     tcltk_win32/tcl8.5/tzdata/Asia/Yerevan             |  245 +
     tcltk_win32/tcl8.5/tzdata/Atlantic/Azores          |  349 ++
     tcltk_win32/tcl8.5/tzdata/Atlantic/Bermuda         |  259 ++
     tcltk_win32/tcl8.5/tzdata/Atlantic/Canary          |  248 ++
     tcltk_win32/tcl8.5/tzdata/Atlantic/Cape_Verde      |    9 +
     tcltk_win32/tcl8.5/tzdata/Atlantic/Faeroe          |    5 +
     tcltk_win32/tcl8.5/tzdata/Atlantic/Faroe           |  245 +
     tcltk_win32/tcl8.5/tzdata/Atlantic/Jan_Mayen       |    5 +
     tcltk_win32/tcl8.5/tzdata/Atlantic/Madeira         |  350 ++
     tcltk_win32/tcl8.5/tzdata/Atlantic/Reykjavik       |   70 +
     tcltk_win32/tcl8.5/tzdata/Atlantic/South_Georgia   |    6 +
     tcltk_win32/tcl8.5/tzdata/Atlantic/St_Helena       |    7 +
     tcltk_win32/tcl8.5/tzdata/Atlantic/Stanley         |  253 ++
     tcltk_win32/tcl8.5/tzdata/Australia/ACT            |    5 +
     tcltk_win32/tcl8.5/tzdata/Australia/Adelaide       |  273 ++
     tcltk_win32/tcl8.5/tzdata/Australia/Brisbane       |   23 +
     tcltk_win32/tcl8.5/tzdata/Australia/Broken_Hill    |  275 ++
     tcltk_win32/tcl8.5/tzdata/Australia/Canberra       |    5 +
     tcltk_win32/tcl8.5/tzdata/Australia/Currie         |  273 ++
     tcltk_win32/tcl8.5/tzdata/Australia/Darwin         |   15 +
     tcltk_win32/tcl8.5/tzdata/Australia/Eucla          |   25 +
     tcltk_win32/tcl8.5/tzdata/Australia/Hobart         |  281 ++
     tcltk_win32/tcl8.5/tzdata/Australia/LHI            |    5 +
     tcltk_win32/tcl8.5/tzdata/Australia/Lindeman       |   28 +
     tcltk_win32/tcl8.5/tzdata/Australia/Lord_Howe      |  244 +
     tcltk_win32/tcl8.5/tzdata/Australia/Melbourne      |  272 ++
     tcltk_win32/tcl8.5/tzdata/Australia/NSW            |    5 +
     tcltk_win32/tcl8.5/tzdata/Australia/North          |    5 +
     tcltk_win32/tcl8.5/tzdata/Australia/Perth          |   25 +
     tcltk_win32/tcl8.5/tzdata/Australia/Queensland     |    5 +
     tcltk_win32/tcl8.5/tzdata/Australia/South          |    5 +
     tcltk_win32/tcl8.5/tzdata/Australia/Sydney         |  272 ++
     tcltk_win32/tcl8.5/tzdata/Australia/Tasmania       |    5 +
     tcltk_win32/tcl8.5/tzdata/Australia/Victoria       |    5 +
     tcltk_win32/tcl8.5/tzdata/Australia/West           |    5 +
     tcltk_win32/tcl8.5/tzdata/Australia/Yancowinna     |    5 +
     tcltk_win32/tcl8.5/tzdata/Brazil/Acre              |    5 +
     tcltk_win32/tcl8.5/tzdata/Brazil/DeNoronha         |    5 +
     tcltk_win32/tcl8.5/tzdata/Brazil/East              |    5 +
     tcltk_win32/tcl8.5/tzdata/Brazil/West              |    5 +
     tcltk_win32/tcl8.5/tzdata/CET                      |  265 ++
     tcltk_win32/tcl8.5/tzdata/CST6CDT                  |  278 ++
     tcltk_win32/tcl8.5/tzdata/Canada/Atlantic          |    5 +
     tcltk_win32/tcl8.5/tzdata/Canada/Central           |    5 +
     tcltk_win32/tcl8.5/tzdata/Canada/East-Saskatchewan |    5 +
     tcltk_win32/tcl8.5/tzdata/Canada/Eastern           |    5 +
     tcltk_win32/tcl8.5/tzdata/Canada/Mountain          |    5 +
     tcltk_win32/tcl8.5/tzdata/Canada/Newfoundland      |    5 +
     tcltk_win32/tcl8.5/tzdata/Canada/Pacific           |    5 +
     tcltk_win32/tcl8.5/tzdata/Canada/Saskatchewan      |    5 +
     tcltk_win32/tcl8.5/tzdata/Canada/Yukon             |    5 +
     tcltk_win32/tcl8.5/tzdata/Chile/Continental        |    5 +
     tcltk_win32/tcl8.5/tzdata/Chile/EasterIsland       |    5 +
     tcltk_win32/tcl8.5/tzdata/Cuba                     |    5 +
     tcltk_win32/tcl8.5/tzdata/EET                      |  251 ++
     tcltk_win32/tcl8.5/tzdata/EST                      |    5 +
     tcltk_win32/tcl8.5/tzdata/EST5EDT                  |  278 ++
     tcltk_win32/tcl8.5/tzdata/Egypt                    |    5 +
     tcltk_win32/tcl8.5/tzdata/Eire                     |    5 +
     tcltk_win32/tcl8.5/tzdata/Etc/GMT                  |    5 +
     tcltk_win32/tcl8.5/tzdata/Etc/GMT+0                |    5 +
     tcltk_win32/tcl8.5/tzdata/Etc/GMT+1                |    5 +
     tcltk_win32/tcl8.5/tzdata/Etc/GMT+10               |    5 +
     tcltk_win32/tcl8.5/tzdata/Etc/GMT+11               |    5 +
     tcltk_win32/tcl8.5/tzdata/Etc/GMT+12               |    5 +
     tcltk_win32/tcl8.5/tzdata/Etc/GMT+2                |    5 +
     tcltk_win32/tcl8.5/tzdata/Etc/GMT+3                |    5 +
     tcltk_win32/tcl8.5/tzdata/Etc/GMT+4                |    5 +
     tcltk_win32/tcl8.5/tzdata/Etc/GMT+5                |    5 +
     tcltk_win32/tcl8.5/tzdata/Etc/GMT+6                |    5 +
     tcltk_win32/tcl8.5/tzdata/Etc/GMT+7                |    5 +
     tcltk_win32/tcl8.5/tzdata/Etc/GMT+8                |    5 +
     tcltk_win32/tcl8.5/tzdata/Etc/GMT+9                |    5 +
     tcltk_win32/tcl8.5/tzdata/Etc/GMT-0                |    5 +
     tcltk_win32/tcl8.5/tzdata/Etc/GMT-1                |    5 +
     tcltk_win32/tcl8.5/tzdata/Etc/GMT-10               |    5 +
     tcltk_win32/tcl8.5/tzdata/Etc/GMT-11               |    5 +
     tcltk_win32/tcl8.5/tzdata/Etc/GMT-12               |    5 +
     tcltk_win32/tcl8.5/tzdata/Etc/GMT-13               |    5 +
     tcltk_win32/tcl8.5/tzdata/Etc/GMT-14               |    5 +
     tcltk_win32/tcl8.5/tzdata/Etc/GMT-2                |    5 +
     tcltk_win32/tcl8.5/tzdata/Etc/GMT-3                |    5 +
     tcltk_win32/tcl8.5/tzdata/Etc/GMT-4                |    5 +
     tcltk_win32/tcl8.5/tzdata/Etc/GMT-5                |    5 +
     tcltk_win32/tcl8.5/tzdata/Etc/GMT-6                |    5 +
     tcltk_win32/tcl8.5/tzdata/Etc/GMT-7                |    5 +
     tcltk_win32/tcl8.5/tzdata/Etc/GMT-8                |    5 +
     tcltk_win32/tcl8.5/tzdata/Etc/GMT-9                |    5 +
     tcltk_win32/tcl8.5/tzdata/Etc/GMT0                 |    5 +
     tcltk_win32/tcl8.5/tzdata/Etc/Greenwich            |    5 +
     tcltk_win32/tcl8.5/tzdata/Etc/UCT                  |    5 +
     tcltk_win32/tcl8.5/tzdata/Etc/UTC                  |    5 +
     tcltk_win32/tcl8.5/tzdata/Etc/Universal            |    5 +
     tcltk_win32/tcl8.5/tzdata/Etc/Zulu                 |    5 +
     tcltk_win32/tcl8.5/tzdata/Europe/Amsterdam         |  310 ++
     tcltk_win32/tcl8.5/tzdata/Europe/Andorra           |  237 +
     tcltk_win32/tcl8.5/tzdata/Europe/Athens            |  268 ++
     tcltk_win32/tcl8.5/tzdata/Europe/Belfast           |    5 +
     tcltk_win32/tcl8.5/tzdata/Europe/Belgrade          |  250 ++
     tcltk_win32/tcl8.5/tzdata/Europe/Berlin            |  274 ++
     tcltk_win32/tcl8.5/tzdata/Europe/Bratislava        |    5 +
     tcltk_win32/tcl8.5/tzdata/Europe/Brussels          |  316 ++
     tcltk_win32/tcl8.5/tzdata/Europe/Bucharest         |  268 ++
     tcltk_win32/tcl8.5/tzdata/Europe/Budapest          |  284 ++
     tcltk_win32/tcl8.5/tzdata/Europe/Chisinau          |  272 ++
     tcltk_win32/tcl8.5/tzdata/Europe/Copenhagen        |  264 ++
     tcltk_win32/tcl8.5/tzdata/Europe/Dublin            |  359 ++
     tcltk_win32/tcl8.5/tzdata/Europe/Gibraltar         |  328 ++
     tcltk_win32/tcl8.5/tzdata/Europe/Guernsey          |    5 +
     tcltk_win32/tcl8.5/tzdata/Europe/Helsinki          |  248 ++
     tcltk_win32/tcl8.5/tzdata/Europe/Isle_of_Man       |    5 +
     tcltk_win32/tcl8.5/tzdata/Europe/Istanbul          |  303 ++
     tcltk_win32/tcl8.5/tzdata/Europe/Jersey            |    5 +
     tcltk_win32/tcl8.5/tzdata/Europe/Kaliningrad       |  261 ++
     tcltk_win32/tcl8.5/tzdata/Europe/Kiev              |  251 ++
     tcltk_win32/tcl8.5/tzdata/Europe/Lisbon            |  351 ++
     tcltk_win32/tcl8.5/tzdata/Europe/Ljubljana         |    5 +
     tcltk_win32/tcl8.5/tzdata/Europe/London            |  372 ++
     tcltk_win32/tcl8.5/tzdata/Europe/Luxembourg        |  313 ++
     tcltk_win32/tcl8.5/tzdata/Europe/Madrid            |  294 ++
     tcltk_win32/tcl8.5/tzdata/Europe/Malta             |  299 ++
     tcltk_win32/tcl8.5/tzdata/Europe/Mariehamn         |    5 +
     tcltk_win32/tcl8.5/tzdata/Europe/Minsk             |  251 ++
     tcltk_win32/tcl8.5/tzdata/Europe/Monaco            |  315 ++
     tcltk_win32/tcl8.5/tzdata/Europe/Moscow            |  260 ++
     tcltk_win32/tcl8.5/tzdata/Europe/Nicosia           |    5 +
     tcltk_win32/tcl8.5/tzdata/Europe/Oslo              |  271 ++
     tcltk_win32/tcl8.5/tzdata/Europe/Paris             |  314 ++
     tcltk_win32/tcl8.5/tzdata/Europe/Podgorica         |    5 +
     tcltk_win32/tcl8.5/tzdata/Europe/Prague            |  272 ++
     tcltk_win32/tcl8.5/tzdata/Europe/Riga              |  258 ++
     tcltk_win32/tcl8.5/tzdata/Europe/Rome              |  301 ++
     tcltk_win32/tcl8.5/tzdata/Europe/Samara            |  250 ++
     tcltk_win32/tcl8.5/tzdata/Europe/San_Marino        |    5 +
     tcltk_win32/tcl8.5/tzdata/Europe/Sarajevo          |    5 +
     tcltk_win32/tcl8.5/tzdata/Europe/Simferopol        |  253 ++
     tcltk_win32/tcl8.5/tzdata/Europe/Skopje            |    5 +
     tcltk_win32/tcl8.5/tzdata/Europe/Sofia             |  259 ++
     tcltk_win32/tcl8.5/tzdata/Europe/Stockholm         |  250 ++
     tcltk_win32/tcl8.5/tzdata/Europe/Tallinn           |  255 ++
     tcltk_win32/tcl8.5/tzdata/Europe/Tirane            |  263 ++
     tcltk_win32/tcl8.5/tzdata/Europe/Tiraspol          |    5 +
     tcltk_win32/tcl8.5/tzdata/Europe/Uzhgorod          |  254 ++
     tcltk_win32/tcl8.5/tzdata/Europe/Vaduz             |  245 +
     tcltk_win32/tcl8.5/tzdata/Europe/Vatican           |    5 +
     tcltk_win32/tcl8.5/tzdata/Europe/Vienna            |  271 ++
     tcltk_win32/tcl8.5/tzdata/Europe/Vilnius           |  251 ++
     tcltk_win32/tcl8.5/tzdata/Europe/Volgograd         |  247 ++
     tcltk_win32/tcl8.5/tzdata/Europe/Warsaw            |  296 ++
     tcltk_win32/tcl8.5/tzdata/Europe/Zagreb            |    5 +
     tcltk_win32/tcl8.5/tzdata/Europe/Zaporozhye        |  252 ++
     tcltk_win32/tcl8.5/tzdata/Europe/Zurich            |  250 ++
     tcltk_win32/tcl8.5/tzdata/GB                       |    5 +
     tcltk_win32/tcl8.5/tzdata/GB-Eire                  |    5 +
     tcltk_win32/tcl8.5/tzdata/GMT                      |    5 +
     tcltk_win32/tcl8.5/tzdata/GMT+0                    |    5 +
     tcltk_win32/tcl8.5/tzdata/GMT-0                    |    5 +
     tcltk_win32/tcl8.5/tzdata/GMT0                     |    5 +
     tcltk_win32/tcl8.5/tzdata/Greenwich                |    5 +
     tcltk_win32/tcl8.5/tzdata/HST                      |    5 +
     tcltk_win32/tcl8.5/tzdata/Hongkong                 |    5 +
     tcltk_win32/tcl8.5/tzdata/Iceland                  |    5 +
     tcltk_win32/tcl8.5/tzdata/Indian/Antananarivo      |    8 +
     tcltk_win32/tcl8.5/tzdata/Indian/Chagos            |    7 +
     tcltk_win32/tcl8.5/tzdata/Indian/Christmas         |    6 +
     tcltk_win32/tcl8.5/tzdata/Indian/Cocos             |    6 +
     tcltk_win32/tcl8.5/tzdata/Indian/Comoro            |    6 +
     tcltk_win32/tcl8.5/tzdata/Indian/Kerguelen         |    6 +
     tcltk_win32/tcl8.5/tzdata/Indian/Mahe              |    6 +
     tcltk_win32/tcl8.5/tzdata/Indian/Maldives          |    7 +
     tcltk_win32/tcl8.5/tzdata/Indian/Mauritius         |   10 +
     tcltk_win32/tcl8.5/tzdata/Indian/Mayotte           |    6 +
     tcltk_win32/tcl8.5/tzdata/Indian/Reunion           |    6 +
     tcltk_win32/tcl8.5/tzdata/Iran                     |    5 +
     tcltk_win32/tcl8.5/tzdata/Israel                   |    5 +
     tcltk_win32/tcl8.5/tzdata/Jamaica                  |    5 +
     tcltk_win32/tcl8.5/tzdata/Japan                    |    5 +
     tcltk_win32/tcl8.5/tzdata/Kwajalein                |    5 +
     tcltk_win32/tcl8.5/tzdata/Libya                    |    5 +
     tcltk_win32/tcl8.5/tzdata/MET                      |  265 ++
     tcltk_win32/tcl8.5/tzdata/MST                      |    5 +
     tcltk_win32/tcl8.5/tzdata/MST7MDT                  |  278 ++
     tcltk_win32/tcl8.5/tzdata/Mexico/BajaNorte         |    5 +
     tcltk_win32/tcl8.5/tzdata/Mexico/BajaSur           |    5 +
     tcltk_win32/tcl8.5/tzdata/Mexico/General           |    5 +
     tcltk_win32/tcl8.5/tzdata/NZ                       |    5 +
     tcltk_win32/tcl8.5/tzdata/NZ-CHAT                  |    5 +
     tcltk_win32/tcl8.5/tzdata/Navajo                   |    5 +
     tcltk_win32/tcl8.5/tzdata/PRC                      |    5 +
     tcltk_win32/tcl8.5/tzdata/PST8PDT                  |  278 ++
     tcltk_win32/tcl8.5/tzdata/Pacific/Apia             |   10 +
     tcltk_win32/tcl8.5/tzdata/Pacific/Auckland         |  285 ++
     tcltk_win32/tcl8.5/tzdata/Pacific/Chatham          |  257 ++
     tcltk_win32/tcl8.5/tzdata/Pacific/Easter           |  275 ++
     tcltk_win32/tcl8.5/tzdata/Pacific/Efate            |   26 +
     tcltk_win32/tcl8.5/tzdata/Pacific/Enderbury        |    8 +
     tcltk_win32/tcl8.5/tzdata/Pacific/Fakaofo          |    6 +
     tcltk_win32/tcl8.5/tzdata/Pacific/Fiji             |   14 +
     tcltk_win32/tcl8.5/tzdata/Pacific/Funafuti         |    6 +
     tcltk_win32/tcl8.5/tzdata/Pacific/Galapagos        |    7 +
     tcltk_win32/tcl8.5/tzdata/Pacific/Gambier          |    6 +
     tcltk_win32/tcl8.5/tzdata/Pacific/Guadalcanal      |    6 +
     tcltk_win32/tcl8.5/tzdata/Pacific/Guam             |    8 +
     tcltk_win32/tcl8.5/tzdata/Pacific/Honolulu         |   12 +
     tcltk_win32/tcl8.5/tzdata/Pacific/Johnston         |    5 +
     tcltk_win32/tcl8.5/tzdata/Pacific/Kiritimati       |    8 +
     tcltk_win32/tcl8.5/tzdata/Pacific/Kosrae           |    8 +
     tcltk_win32/tcl8.5/tzdata/Pacific/Kwajalein        |    8 +
     tcltk_win32/tcl8.5/tzdata/Pacific/Majuro           |    7 +
     tcltk_win32/tcl8.5/tzdata/Pacific/Marquesas        |    6 +
     tcltk_win32/tcl8.5/tzdata/Pacific/Midway           |   10 +
     tcltk_win32/tcl8.5/tzdata/Pacific/Nauru            |    9 +
     tcltk_win32/tcl8.5/tzdata/Pacific/Niue             |    8 +
     tcltk_win32/tcl8.5/tzdata/Pacific/Norfolk          |    7 +
     tcltk_win32/tcl8.5/tzdata/Pacific/Noumea           |   12 +
     tcltk_win32/tcl8.5/tzdata/Pacific/Pago_Pago        |   10 +
     tcltk_win32/tcl8.5/tzdata/Pacific/Palau            |    6 +
     tcltk_win32/tcl8.5/tzdata/Pacific/Pitcairn         |    7 +
     tcltk_win32/tcl8.5/tzdata/Pacific/Ponape           |    6 +
     tcltk_win32/tcl8.5/tzdata/Pacific/Port_Moresby     |    7 +
     tcltk_win32/tcl8.5/tzdata/Pacific/Rarotonga        |   32 +
     tcltk_win32/tcl8.5/tzdata/Pacific/Saipan           |    9 +
     tcltk_win32/tcl8.5/tzdata/Pacific/Samoa            |    5 +
     tcltk_win32/tcl8.5/tzdata/Pacific/Tahiti           |    6 +
     tcltk_win32/tcl8.5/tzdata/Pacific/Tarawa           |    6 +
     tcltk_win32/tcl8.5/tzdata/Pacific/Tongatapu        |   14 +
     tcltk_win32/tcl8.5/tzdata/Pacific/Truk             |    6 +
     tcltk_win32/tcl8.5/tzdata/Pacific/Wake             |    6 +
     tcltk_win32/tcl8.5/tzdata/Pacific/Wallis           |    6 +
     tcltk_win32/tcl8.5/tzdata/Pacific/Yap              |    5 +
     tcltk_win32/tcl8.5/tzdata/Poland                   |    5 +
     tcltk_win32/tcl8.5/tzdata/Portugal                 |    5 +
     tcltk_win32/tcl8.5/tzdata/ROC                      |    5 +
     tcltk_win32/tcl8.5/tzdata/ROK                      |    5 +
     tcltk_win32/tcl8.5/tzdata/Singapore                |    5 +
     tcltk_win32/tcl8.5/tzdata/SystemV/AST4             |    5 +
     tcltk_win32/tcl8.5/tzdata/SystemV/AST4ADT          |    5 +
     tcltk_win32/tcl8.5/tzdata/SystemV/CST6             |    5 +
     tcltk_win32/tcl8.5/tzdata/SystemV/CST6CDT          |    5 +
     tcltk_win32/tcl8.5/tzdata/SystemV/EST5             |    5 +
     tcltk_win32/tcl8.5/tzdata/SystemV/EST5EDT          |    5 +
     tcltk_win32/tcl8.5/tzdata/SystemV/HST10            |    5 +
     tcltk_win32/tcl8.5/tzdata/SystemV/MST7             |    5 +
     tcltk_win32/tcl8.5/tzdata/SystemV/MST7MDT          |    5 +
     tcltk_win32/tcl8.5/tzdata/SystemV/PST8             |    5 +
     tcltk_win32/tcl8.5/tzdata/SystemV/PST8PDT          |    5 +
     tcltk_win32/tcl8.5/tzdata/SystemV/YST9             |    5 +
     tcltk_win32/tcl8.5/tzdata/SystemV/YST9YDT          |    5 +
     tcltk_win32/tcl8.5/tzdata/Turkey                   |    5 +
     tcltk_win32/tcl8.5/tzdata/UCT                      |    5 +
     tcltk_win32/tcl8.5/tzdata/US/Alaska                |    5 +
     tcltk_win32/tcl8.5/tzdata/US/Aleutian              |    5 +
     tcltk_win32/tcl8.5/tzdata/US/Arizona               |    5 +
     tcltk_win32/tcl8.5/tzdata/US/Central               |    5 +
     tcltk_win32/tcl8.5/tzdata/US/East-Indiana          |    5 +
     tcltk_win32/tcl8.5/tzdata/US/Eastern               |    5 +
     tcltk_win32/tcl8.5/tzdata/US/Hawaii                |    5 +
     tcltk_win32/tcl8.5/tzdata/US/Indiana-Starke        |    5 +
     tcltk_win32/tcl8.5/tzdata/US/Michigan              |    5 +
     tcltk_win32/tcl8.5/tzdata/US/Mountain              |    5 +
     tcltk_win32/tcl8.5/tzdata/US/Pacific               |    5 +
     tcltk_win32/tcl8.5/tzdata/US/Pacific-New           |    5 +
     tcltk_win32/tcl8.5/tzdata/US/Samoa                 |    5 +
     tcltk_win32/tcl8.5/tzdata/UTC                      |    5 +
     tcltk_win32/tcl8.5/tzdata/Universal                |    5 +
     tcltk_win32/tcl8.5/tzdata/W-SU                     |    5 +
     tcltk_win32/tcl8.5/tzdata/WET                      |  251 ++
     tcltk_win32/tcl8.5/tzdata/Zulu                     |    5 +
     tcltk_win32/tcl8.5/word.tcl                        |  146 +
     tcltk_win32/tk8.3/bgerror.tcl                      |  100 +
     tcltk_win32/tk8.3/button.tcl                       |  455 ++
     tcltk_win32/tk8.3/choosedir.tcl                    |  264 ++
     tcltk_win32/tk8.3/clrpick.tcl                      |  671 +++
     tcltk_win32/tk8.3/comdlg.tcl                       |  297 ++
     tcltk_win32/tk8.3/console.tcl                      |  483 ++
     tcltk_win32/tk8.3/demos/README                     |   46 +
     tcltk_win32/tk8.3/demos/arrow.tcl                  |  238 +
     tcltk_win32/tk8.3/demos/bind.tcl                   |   79 +
     tcltk_win32/tk8.3/demos/bitmap.tcl                 |   55 +
     tcltk_win32/tk8.3/demos/browse                     |   56 +
     tcltk_win32/tk8.3/demos/button.tcl                 |   36 +
     tcltk_win32/tk8.3/demos/check.tcl                  |   33 +
     tcltk_win32/tk8.3/demos/clrpick.tcl                |   56 +
     tcltk_win32/tk8.3/demos/colors.tcl                 |  101 +
     tcltk_win32/tk8.3/demos/cscroll.tcl                |   96 +
     tcltk_win32/tk8.3/demos/ctext.tcl                  |  146 +
     tcltk_win32/tk8.3/demos/dialog1.tcl                |   15 +
     tcltk_win32/tk8.3/demos/dialog2.tcl                |   19 +
     tcltk_win32/tk8.3/demos/entry1.tcl                 |   36 +
     tcltk_win32/tk8.3/demos/entry2.tcl                 |   48 +
     tcltk_win32/tk8.3/demos/filebox.tcl                |   70 +
     tcltk_win32/tk8.3/demos/floor.tcl                  | 1370 ++++++
     tcltk_win32/tk8.3/demos/form.tcl                   |   40 +
     tcltk_win32/tk8.3/demos/hello                      |   18 +
     tcltk_win32/tk8.3/demos/hscale.tcl                 |   47 +
     tcltk_win32/tk8.3/demos/icon.tcl                   |   52 +
     tcltk_win32/tk8.3/demos/image1.tcl                 |   36 +
     tcltk_win32/tk8.3/demos/image2.tcl                 |   80 +
     tcltk_win32/tk8.3/demos/images/earth.gif           |  Bin 0 -> 51712 bytes
     tcltk_win32/tk8.3/demos/images/earthris.gif        |  Bin 0 -> 6343 bytes
     tcltk_win32/tk8.3/demos/images/face.bmp            |  173 +
     tcltk_win32/tk8.3/demos/images/flagdown.bmp        |   27 +
     tcltk_win32/tk8.3/demos/images/flagup.bmp          |   27 +
     tcltk_win32/tk8.3/demos/images/gray25.bmp          |    6 +
     tcltk_win32/tk8.3/demos/images/letters.bmp         |   27 +
     tcltk_win32/tk8.3/demos/images/noletter.bmp        |   27 +
     tcltk_win32/tk8.3/demos/images/pattern.bmp         |    6 +
     tcltk_win32/tk8.3/demos/images/tcllogo.gif         |  Bin 0 -> 2341 bytes
     tcltk_win32/tk8.3/demos/images/teapot.ppm          |   31 +
     tcltk_win32/tk8.3/demos/items.tcl                  |  285 ++
     tcltk_win32/tk8.3/demos/ixset                      |  312 ++
     tcltk_win32/tk8.3/demos/label.tcl                  |   40 +
     tcltk_win32/tk8.3/demos/license.terms              |   39 +
     tcltk_win32/tk8.3/demos/menu.tcl                   |  152 +
     tcltk_win32/tk8.3/demos/menubu.tcl                 |   93 +
     tcltk_win32/tk8.3/demos/msgbox.tcl                 |   65 +
     tcltk_win32/tk8.3/demos/plot.tcl                   |   98 +
     tcltk_win32/tk8.3/demos/puzzle.tcl                 |   73 +
     tcltk_win32/tk8.3/demos/radio.tcl                  |   44 +
     tcltk_win32/tk8.3/demos/rmt                        |  205 +
     tcltk_win32/tk8.3/demos/rolodex                    |  196 +
     tcltk_win32/tk8.3/demos/ruler.tcl                  |  173 +
     tcltk_win32/tk8.3/demos/sayings.tcl                |   46 +
     tcltk_win32/tk8.3/demos/search.tcl                 |  141 +
     tcltk_win32/tk8.3/demos/square                     |   55 +
     tcltk_win32/tk8.3/demos/states.tcl                 |   45 +
     tcltk_win32/tk8.3/demos/style.tcl                  |  152 +
     tcltk_win32/tk8.3/demos/tclIndex                   |   67 +
     tcltk_win32/tk8.3/demos/tcolor                     |  358 ++
     tcltk_win32/tk8.3/demos/text.tcl                   |   76 +
     tcltk_win32/tk8.3/demos/timer                      |   40 +
     tcltk_win32/tk8.3/demos/twind.tcl                  |  196 +
     tcltk_win32/tk8.3/demos/vscale.tcl                 |   48 +
     tcltk_win32/tk8.3/demos/widget                     |  391 ++
     tcltk_win32/tk8.3/dialog.tcl                       |  193 +
     tcltk_win32/tk8.3/entry.tcl                        |  618 +++
     tcltk_win32/tk8.3/focus.tcl                        |  181 +
     tcltk_win32/tk8.3/images/README                    |   12 +
     tcltk_win32/tk8.3/images/logo.eps                  | 2091 +++++++++
     tcltk_win32/tk8.3/images/logo100.gif               |  Bin 0 -> 2341 bytes
     tcltk_win32/tk8.3/images/logo64.gif                |  Bin 0 -> 1670 bytes
     tcltk_win32/tk8.3/images/logoLarge.gif             |  Bin 0 -> 11000 bytes
     tcltk_win32/tk8.3/images/logoMed.gif               |  Bin 0 -> 3889 bytes
     tcltk_win32/tk8.3/images/pwrdLogo.eps              | 1897 ++++++++
     tcltk_win32/tk8.3/images/pwrdLogo100.gif           |  Bin 0 -> 1615 bytes
     tcltk_win32/tk8.3/images/pwrdLogo150.gif           |  Bin 0 -> 2489 bytes
     tcltk_win32/tk8.3/images/pwrdLogo175.gif           |  Bin 0 -> 2981 bytes
     tcltk_win32/tk8.3/images/pwrdLogo200.gif           |  Bin 0 -> 3491 bytes
     tcltk_win32/tk8.3/images/pwrdLogo75.gif            |  Bin 0 -> 1171 bytes
     tcltk_win32/tk8.3/images/tai-ku.gif                |  Bin 0 -> 5473 bytes
     tcltk_win32/tk8.3/license.terms                    |   39 +
     tcltk_win32/tk8.3/listbox.tcl                      |  505 +++
     tcltk_win32/tk8.3/menu.tcl                         | 1284 ++++++
     tcltk_win32/tk8.3/msgbox.tcl                       |  404 ++
     tcltk_win32/tk8.3/obsolete.tcl                     |   21 +
     tcltk_win32/tk8.3/optMenu.tcl                      |   45 +
     tcltk_win32/tk8.3/palette.tcl                      |  226 +
     tcltk_win32/tk8.3/safetk.tcl                       |  272 ++
     tcltk_win32/tk8.3/scale.tcl                        |  266 ++
     tcltk_win32/tk8.3/scrlbar.tcl                      |  416 ++
     tcltk_win32/tk8.3/tclIndex                         |  245 +
     tcltk_win32/tk8.3/tearoff.tcl                      |  166 +
     tcltk_win32/tk8.3/text.tcl                         | 1065 +++++
     tcltk_win32/tk8.3/tk.tcl                           |  355 ++
     tcltk_win32/tk8.3/tkfbox.tcl                       | 1494 +++++++
     tcltk_win32/tk8.3/xmfbox.tcl                       |  829 ++++
     tcltk_win32/tk8.5/bgerror.tcl                      |  260 ++
     tcltk_win32/tk8.5/button.tcl                       |  748 ++++
     tcltk_win32/tk8.5/choosedir.tcl                    |  310 ++
     tcltk_win32/tk8.5/clrpick.tcl                      |  695 +++
     tcltk_win32/tk8.5/comdlg.tcl                       |  312 ++
     tcltk_win32/tk8.5/console.tcl                      | 1067 +++++
     tcltk_win32/tk8.5/demos/README                     |   46 +
     tcltk_win32/tk8.5/demos/anilabel.tcl               |  162 +
     tcltk_win32/tk8.5/demos/aniwave.tcl                |  106 +
     tcltk_win32/tk8.5/demos/arrow.tcl                  |  239 +
     tcltk_win32/tk8.5/demos/bind.tcl                   |   80 +
     tcltk_win32/tk8.5/demos/bitmap.tcl                 |   54 +
     tcltk_win32/tk8.5/demos/browse                     |   68 +
     tcltk_win32/tk8.5/demos/button.tcl                 |   49 +
     tcltk_win32/tk8.5/demos/check.tcl                  |   73 +
     tcltk_win32/tk8.5/demos/clrpick.tcl                |   56 +
     tcltk_win32/tk8.5/demos/colors.tcl                 |  101 +
     tcltk_win32/tk8.5/demos/combo.tcl                  |   64 +
     tcltk_win32/tk8.5/demos/cscroll.tcl                |  110 +
     tcltk_win32/tk8.5/demos/ctext.tcl                  |  147 +
     tcltk_win32/tk8.5/demos/dialog1.tcl                |   15 +
     tcltk_win32/tk8.5/demos/dialog2.tcl                |   19 +
     tcltk_win32/tk8.5/demos/en.msg                     |   97 +
     tcltk_win32/tk8.5/demos/entry1.tcl                 |   36 +
     tcltk_win32/tk8.5/demos/entry2.tcl                 |   48 +
     tcltk_win32/tk8.5/demos/entry3.tcl                 |  187 +
     tcltk_win32/tk8.5/demos/filebox.tcl                |   80 +
     tcltk_win32/tk8.5/demos/floor.tcl                  | 1368 ++++++
     tcltk_win32/tk8.5/demos/form.tcl                   |   40 +
     tcltk_win32/tk8.5/demos/goldberg.tcl               | 1833 ++++++++
     tcltk_win32/tk8.5/demos/hello                      |   24 +
     tcltk_win32/tk8.5/demos/hscale.tcl                 |   47 +
     tcltk_win32/tk8.5/demos/icon.tcl                   |   53 +
     tcltk_win32/tk8.5/demos/image1.tcl                 |   37 +
     tcltk_win32/tk8.5/demos/image2.tcl                 |  110 +
     tcltk_win32/tk8.5/demos/images/earth.gif           |  Bin 0 -> 51712 bytes
     tcltk_win32/tk8.5/demos/images/earthris.gif        |  Bin 0 -> 6343 bytes
     tcltk_win32/tk8.5/demos/images/face.xbm            |  173 +
     tcltk_win32/tk8.5/demos/images/flagdown.xbm        |   27 +
     tcltk_win32/tk8.5/demos/images/flagup.xbm          |   27 +
     tcltk_win32/tk8.5/demos/images/gray25.xbm          |    6 +
     tcltk_win32/tk8.5/demos/images/letters.xbm         |   27 +
     tcltk_win32/tk8.5/demos/images/noletter.xbm        |   27 +
     tcltk_win32/tk8.5/demos/images/pattern.xbm         |    6 +
     tcltk_win32/tk8.5/demos/images/tcllogo.gif         |  Bin 0 -> 2341 bytes
     tcltk_win32/tk8.5/demos/images/teapot.ppm          |   31 +
     tcltk_win32/tk8.5/demos/items.tcl                  |  286 ++
     tcltk_win32/tk8.5/demos/ixset                      |  331 ++
     tcltk_win32/tk8.5/demos/knightstour.tcl            |  255 ++
     tcltk_win32/tk8.5/demos/label.tcl                  |   41 +
     tcltk_win32/tk8.5/demos/labelframe.tcl             |   78 +
     tcltk_win32/tk8.5/demos/mclist.tcl                 |   98 +
     tcltk_win32/tk8.5/demos/menu.tcl                   |  163 +
     tcltk_win32/tk8.5/demos/menubu.tcl                 |   92 +
     tcltk_win32/tk8.5/demos/msgbox.tcl                 |   65 +
     tcltk_win32/tk8.5/demos/nl.msg                     |  125 +
     tcltk_win32/tk8.5/demos/paned1.tcl                 |   34 +
     tcltk_win32/tk8.5/demos/paned2.tcl                 |   76 +
     tcltk_win32/tk8.5/demos/pendulum.tcl               |  199 +
     tcltk_win32/tk8.5/demos/plot.tcl                   |   99 +
     tcltk_win32/tk8.5/demos/puzzle.tcl                 |   84 +
     tcltk_win32/tk8.5/demos/radio.tcl                  |   68 +
     tcltk_win32/tk8.5/demos/rmt                        |  213 +
     tcltk_win32/tk8.5/demos/rolodex                    |  206 +
     tcltk_win32/tk8.5/demos/ruler.tcl                  |  173 +
     tcltk_win32/tk8.5/demos/sayings.tcl                |   46 +
     tcltk_win32/tk8.5/demos/search.tcl                 |  141 +
     tcltk_win32/tk8.5/demos/spin.tcl                   |   55 +
     tcltk_win32/tk8.5/demos/square                     |   62 +
     tcltk_win32/tk8.5/demos/states.tcl                 |   45 +
     tcltk_win32/tk8.5/demos/style.tcl                  |  157 +
     tcltk_win32/tk8.5/demos/tclIndex                   |   67 +
     tcltk_win32/tk8.5/demos/tcolor                     |  360 ++
     tcltk_win32/tk8.5/demos/text.tcl                   |   88 +
     tcltk_win32/tk8.5/demos/textpeer.tcl               |   64 +
     tcltk_win32/tk8.5/demos/timer                      |   50 +
     tcltk_win32/tk8.5/demos/toolbar.tcl                |  106 +
     tcltk_win32/tk8.5/demos/tree.tcl                   |   96 +
     tcltk_win32/tk8.5/demos/ttkbut.tcl                 |   87 +
     tcltk_win32/tk8.5/demos/ttkmenu.tcl                |   56 +
     tcltk_win32/tk8.5/demos/ttknote.tcl                |   64 +
     tcltk_win32/tk8.5/demos/ttkpane.tcl                |  109 +
     tcltk_win32/tk8.5/demos/ttkprogress.tcl            |   49 +
     tcltk_win32/tk8.5/demos/ttkscale.tcl               |   41 +
     tcltk_win32/tk8.5/demos/twind.tcl                  |  327 ++
     tcltk_win32/tk8.5/demos/unicodeout.tcl             |  116 +
     tcltk_win32/tk8.5/demos/vscale.tcl                 |   48 +
     tcltk_win32/tk8.5/demos/widget.tcl                 |  737 +++
     tcltk_win32/tk8.5/dialog.tcl                       |  200 +
     tcltk_win32/tk8.5/entry.tcl                        |  666 +++
     tcltk_win32/tk8.5/focus.tcl                        |  180 +
     tcltk_win32/tk8.5/images/README                    |   12 +
     tcltk_win32/tk8.5/images/logo.eps                  | 2091 +++++++++
     tcltk_win32/tk8.5/images/logo100.gif               |  Bin 0 -> 2341 bytes
     tcltk_win32/tk8.5/images/logo64.gif                |  Bin 0 -> 1670 bytes
     tcltk_win32/tk8.5/images/logoLarge.gif             |  Bin 0 -> 11000 bytes
     tcltk_win32/tk8.5/images/logoMed.gif               |  Bin 0 -> 3889 bytes
     tcltk_win32/tk8.5/images/pwrdLogo.eps              | 1897 ++++++++
     tcltk_win32/tk8.5/images/pwrdLogo100.gif           |  Bin 0 -> 1615 bytes
     tcltk_win32/tk8.5/images/pwrdLogo150.gif           |  Bin 0 -> 2489 bytes
     tcltk_win32/tk8.5/images/pwrdLogo175.gif           |  Bin 0 -> 2981 bytes
     tcltk_win32/tk8.5/images/pwrdLogo200.gif           |  Bin 0 -> 3491 bytes
     tcltk_win32/tk8.5/images/pwrdLogo75.gif            |  Bin 0 -> 1171 bytes
     tcltk_win32/tk8.5/images/tai-ku.gif                |  Bin 0 -> 5473 bytes
     tcltk_win32/tk8.5/listbox.tcl                      |  524 +++
     tcltk_win32/tk8.5/menu.tcl                         | 1333 ++++++
     tcltk_win32/tk8.5/mkpsenc.tcl                      | 1367 ++++++
     tcltk_win32/tk8.5/msgbox.tcl                       |  455 ++
     tcltk_win32/tk8.5/msgs/cs.msg                      |   84 +
     tcltk_win32/tk8.5/msgs/da.msg                      |   77 +
     tcltk_win32/tk8.5/msgs/de.msg                      |   74 +
     tcltk_win32/tk8.5/msgs/el.msg                      |   86 +
     tcltk_win32/tk8.5/msgs/en.msg                      |   76 +
     tcltk_win32/tk8.5/msgs/en_gb.msg                   |    3 +
     tcltk_win32/tk8.5/msgs/eo.msg                      |   73 +
     tcltk_win32/tk8.5/msgs/es.msg                      |   74 +
     tcltk_win32/tk8.5/msgs/fr.msg                      |   70 +
     tcltk_win32/tk8.5/msgs/hu.msg                      |   77 +
     tcltk_win32/tk8.5/msgs/it.msg                      |   70 +
     tcltk_win32/tk8.5/msgs/nl.msg                      |  109 +
     tcltk_win32/tk8.5/msgs/pl.msg                      |   73 +
     tcltk_win32/tk8.5/msgs/pt.msg                      |   70 +
     tcltk_win32/tk8.5/msgs/ru.msg                      |   73 +
     tcltk_win32/tk8.5/msgs/sv.msg                      |   74 +
     tcltk_win32/tk8.5/obsolete.tcl                     |  180 +
     tcltk_win32/tk8.5/optMenu.tcl                      |   45 +
     tcltk_win32/tk8.5/palette.tcl                      |  245 +
     tcltk_win32/tk8.5/panedwindow.tcl                  |  197 +
     tcltk_win32/tk8.5/pkgIndex.tcl                     |    2 +
     tcltk_win32/tk8.5/safetk.tcl                       |  266 ++
     tcltk_win32/tk8.5/scale.tcl                        |  286 ++
     tcltk_win32/tk8.5/scrlbar.tcl                      |  429 ++
     tcltk_win32/tk8.5/spinbox.tcl                      |  574 +++
     tcltk_win32/tk8.5/tclIndex                         |  278 ++
     tcltk_win32/tk8.5/tearoff.tcl                      |  177 +
     tcltk_win32/tk8.5/text.tcl                         | 1193 +++++
     tcltk_win32/tk8.5/tk.tcl                           |  597 +++
     tcltk_win32/tk8.5/tkAppInit.c                      |  143 +
     tcltk_win32/tk8.5/tkConfig-shared.sh               |   89 +
     tcltk_win32/tk8.5/tkConfig.sh                      |   89 +
     tcltk_win32/tk8.5/tkfbox.tcl                       | 1965 ++++++++
     tcltk_win32/tk8.5/ttk/altTheme.tcl                 |  101 +
     tcltk_win32/tk8.5/ttk/aquaTheme.tcl                |   66 +
     tcltk_win32/tk8.5/ttk/button.tcl                   |   85 +
     tcltk_win32/tk8.5/ttk/clamTheme.tcl                |  139 +
     tcltk_win32/tk8.5/ttk/classicTheme.tcl             |  108 +
     tcltk_win32/tk8.5/ttk/combobox.tcl                 |  441 ++
     tcltk_win32/tk8.5/ttk/cursors.tcl                  |  188 +
     tcltk_win32/tk8.5/ttk/defaults.tcl                 |  118 +
     tcltk_win32/tk8.5/ttk/entry.tcl                    |  580 +++
     tcltk_win32/tk8.5/ttk/fonts.tcl                    |  159 +
     tcltk_win32/tk8.5/ttk/menubutton.tcl               |  171 +
     tcltk_win32/tk8.5/ttk/notebook.tcl                 |  192 +
     tcltk_win32/tk8.5/ttk/panedwindow.tcl              |   87 +
     tcltk_win32/tk8.5/ttk/progress.tcl                 |   51 +
     tcltk_win32/tk8.5/ttk/scale.tcl                    |   90 +
     tcltk_win32/tk8.5/ttk/scrollbar.tcl                |  125 +
     tcltk_win32/tk8.5/ttk/sizegrip.tcl                 |   80 +
     tcltk_win32/tk8.5/ttk/treeview.tcl                 |  376 ++
     tcltk_win32/tk8.5/ttk/ttk.tcl                      |  174 +
     tcltk_win32/tk8.5/ttk/utils.tcl                    |  306 ++
     tcltk_win32/tk8.5/ttk/vistaTheme.tcl               |  233 +
     tcltk_win32/tk8.5/ttk/winTheme.tcl                 |   77 +
     tcltk_win32/tk8.5/ttk/xpTheme.tcl                  |   69 +
     tcltk_win32/tk8.5/unsupported.tcl                  |  297 ++
     tcltk_win32/tk8.5/xmfbox.tcl                       |  985 ++++
     1175 files changed, 175971 insertions(+)
    

| commit   | `365b25e8a5f2ff85499685add1ed4c5098bd5bc5` [[link]][9]                                   |
||
| Author:  | `Brad Bell`                                                                              |
| Date:    | `Tue Oct 5 03:56:14 2010 -0500`                                                          |
| Message: | [@Issue 00082 : Fixed run_manager.bat to use the windows %args instead of unix 
$args @] |

Affected Files: 

    run_manager.bat | 2 &plusmn;
     1 file changed, 1 insertion(+), 1 deletion(-)
    

| commit   | `b4e9f9eb02ee9505a564d57dfeea528fe68638e6` [[link]][10]                                                                                                                                |
||
| Author:  | `Brad Bell`                                                                                                                                                                            |
| Date:    | `Tue Oct 5 03:49:48 2010 -0500`                                                                                                                                                        |
| Message: | [@Issue 00082 : Added additional batch files (run\_blank\_graphics.bat 
run\_client.bat run\_standalone.bat run_manager.bat) and added a WIN32 context to the blank.cfg config file @] |

Affected Files: 

    blank.cfg              | 12 ++++++++++++
     run_blank_graphics.bat | 14 ++++++++++++++
     run_client.bat         | 14 ++++++++++++++
     run_graphics.bat       |  3 +&plusmn;
     run_manager.bat        | 13 +++++++++++++
     run_standalone.bat     | 14 ++++++++++++++
     6 files changed, 69 insertions(+), 1 deletion(-)
    

| commit   | `d7b23e3e1c56b4c2546cc2587ffa5bc6da3b484a` [[link]][11]           |
||
| Author:  | `Brad Bell`                                                       |
| Date:    | `Mon Oct 4 07:35:17 2010 -0500`                                   |
| Message: | [@Issue 00082: Added dsp_record plugin to the windows version 
@] |

Affected Files: 

    plugin_Win32/dsp_record.dll | Bin 0 -> 32256 bytes
     1 file changed, 0 insertions(+), 0 deletions(-)
    

| commit   | `9b94268d3fa8f82ad978dd5233fdb3c06f1c6e3d` [[link]][12]                                                     |
||
| Author:  | `Brad Bell`                                                                                                 |
| Date:    | `Mon Oct 4 06:45:16 2010 -0500`                                                                             |
| Message: | [@Issue 00082: Improved the run_graphics.bat file and moved the libraries from 
bin\_Win32 to lib\_Win32 @] |

Affected Files: 

    bin_Win32/FreeImage.dll     | Bin 2088960 -> 0 bytes
     bin_Win32/libdsp.dll        | Bin 292352 -> 0 bytes
     bin_Win32/libjpeg.dll       | Bin 167936 -> 0 bytes
     bin_Win32/libmapservice.dll | Bin 38400 -> 0 bytes
     bin_Win32/libtclcmds.dll    | Bin 7680 -> 0 bytes
     bin_Win32/libtxc_dxtn.dll   | Bin 15360 -> 0 bytes
     bin_Win32/libviewer.dll     | Bin 491520 -> 0 bytes
     bin_Win32/llibdsp_sup.dll   | Bin 24576 -> 0 bytes
     bin_Win32/tcl83.dll         | Bin 619520 -> 0 bytes
     bin_Win32/tcl85.dll         | Bin 831488 -> 0 bytes
     bin_Win32/tk83.dll          | Bin 928256 -> 0 bytes
     bin_Win32/tk85.dll          | Bin 1015808 -> 0 bytes
     lib_Win32/FreeImage.dll     | Bin 0 -> 2088960 bytes
     lib_Win32/libdsp.dll        | Bin 0 -> 292352 bytes
     lib_Win32/libjpeg.dll       | Bin 0 -> 167936 bytes
     lib_Win32/libmapservice.dll | Bin 0 -> 38400 bytes
     lib_Win32/libtclcmds.dll    | Bin 0 -> 7680 bytes
     lib_Win32/libtxc_dxtn.dll   | Bin 0 -> 15360 bytes
     lib_Win32/libviewer.dll     | Bin 0 -> 491520 bytes
     lib_Win32/llibdsp_sup.dll   | Bin 0 -> 24576 bytes
     lib_Win32/tcl83.dll         | Bin 0 -> 619520 bytes
     lib_Win32/tcl85.dll         | Bin 0 -> 831488 bytes
     lib_Win32/tk83.dll          | Bin 0 -> 928256 bytes
     lib_Win32/tk85.dll          | Bin 0 -> 1015808 bytes
     run_graphics.bat            |  10 +++++&plusmn;---
     25 files changed, 6 insertions(+), 4 deletions(-)
    

| commit   | `1bbf7fd52c90d122be3741d6c253c0b4a93039d6` [[link]][13]                                        |
||
| Author:  | `Brad Bell`                                                                                    |
| Date:    | `Mon Oct 4 04:37:56 2010 -0500`                                                                |
| Message: | [@Issue 00082: Added a run_graphics.bat file that can be run from a Windows 
command shell. @] |

Affected Files: 

    run_graphics.bat | 11 +++++++++++
     1 file changed, 11 insertions(+)
    

| commit   | `677e6054d2d53cff9d27f5969b99f79c7bf3114f` [[link]][14]                                                          |
||
| Author:  | `Brad Bell`                                                                                                      |
| Date:    | `Mon Oct 4 04:36:59 2010 -0500`                                                                                  |
| Message: | [@Issue 00082: Modified config file path environments to use ';' instead of ':' 
to be compatible with Win32. @] |

Affected Files: 

    bin_Win32/libdsp.dll    | Bin 292352 -> 292352 bytes
     bin_Win32/libviewer.dll | Bin 491520 -> 491520 bytes
     cev.cfg                 |  12 ++++++++++++
     edge_settings.cfg       |   9 +++++++++
     userdata/user.cfg       |   6 ++&plusmn;--
     5 files changed, 24 insertions(+), 3 deletions(-)

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00081
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.Issues
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00083
 [4]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Frankie "Contact Info"
 [5]: /gitweb/?p=edge;a=commit;h=6f385b2b7918a49ee2e5799f389233b4fc3ea403
 [6]: /gitweb/?p=edge;a=commit;h=8449347962752a24afbdc22240b2a4da94880a84
 [7]: /gitweb/?p=edge;a=commit;h=72a76995a2fa71b245e349ba502e5d463e099f1d
 [8]: /gitweb/?p=edge;a=commit;h=f10120ff65d6426096c5e3e37ad053d32f63000a
 [9]: /gitweb/?p=edge;a=commit;h=365b25e8a5f2ff85499685add1ed4c5098bd5bc5
 [10]: /gitweb/?p=edge;a=commit;h=b4e9f9eb02ee9505a564d57dfeea528fe68638e6
 [11]: /gitweb/?p=edge;a=commit;h=d7b23e3e1c56b4c2546cc2587ffa5bc6da3b484a
 [12]: /gitweb/?p=edge;a=commit;h=9b94268d3fa8f82ad978dd5233fdb3c06f1c6e3d
 [13]: /gitweb/?p=edge;a=commit;h=1bbf7fd52c90d122be3741d6c253c0b4a93039d6
 [14]: /gitweb/?p=edge;a=commit;h=677e6054d2d53cff9d27f5969b99f79c7bf3114f