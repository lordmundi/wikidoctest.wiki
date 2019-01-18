# 00364: add pdict routine for pretty printing of tcl dictionaries

« [00363][1] | [Issues][2] | [00365][3] » 



Summary:  add pdict routine for pretty printing of tcl dictionaries

Created:  2011–06–02 17:58

Status:  Released

Category:  Request

From:  [frankie][4]



Version:  2.2

Released_In:  2.3



Description:   


tcl dictionaries are becoming more common now that EDGE is using tcl 8.5. A command to easily print them would be useful. The procedure here would be nice to have in the edge distribution: 

<http://wiki.tcl.tk/23526> 



* * *



### Comments

**[frankie][4] October 19, 2012, at 01:53 PM:** This was added in as part of the commits for Issue [00393][5]. The routine name is "pdict". The usage is as follows: 



    # -- pdict
    #
    # Pretty print a dict similar to parray.
    #
    # USAGE:
    #
    #   pdict d [i [p [s]]]
    #
    # WHERE:
    #  d - dict value or reference to be printed
    #  i - indent level
    #  p - prefix string for one level of indent
    #  s - separator string between key and value
    #
    # EXAMPLE:
    # % set d [dict create a {1 i 2 j 3 k} b {x y z} c {i m j {q w e r} k o}]
    # a {1 i 2 j 3 k} b {x y z} c {i m j {q w e r} k o}
    # % pdict $d
    # a ->
    #   1 -> 'i'
    #   2 -> 'j'
    #   3 -> 'k'
    # b -> 'x y z'
    # c ->
    #   i -> 'm'
    #   j ->
    #     q -> 'w'
    #     e -> 'r'
    #   k -> 'o'
    # % pdict d
    # dict d
    # a ->
    # ...
    



* * *

« [00363][1] | [Issues][2] | [00365][3] » 

### Associated Commits

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00363
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.Issues
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00365
 [4]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Frankie "Contact Info"
 [5]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00393