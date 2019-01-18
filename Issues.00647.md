# 00647: load argument appears to be getting merged instead of overwritten

« [00646][1] | [Issues][2] | [00648][3] » 



Summary:  load argument appears to be getting merged instead of overwritten

Created:  2018–05–16 19:16

Status:  Submitted

Category:  Bug

From:  [frankie][4]



Version:  2.4.1

Released_In:  



Description:   


Right now in the config files (cev.cfg and blank.cfg) there is a command line block where the "-load" argument to doug specifies "${DOUG\_LOAD\_NAME}" as the load to use. 

But if I run "./run\_graphics -load FOO" on the command line, and have a load called "FOO" defined in my user.cfg, the scene defined by FOO gets merged in with the scene defined in the original default load. Meaning, if I use ./run\_graphics, all of the ISS nodes show up. 

Running this way however: 

./run\_graphics -load FOO -DDOUG\_LOAD_NAME="FOO" 

appears to cause only the load FOO to load up. 

The same happens with ./run\_blank\_graphics. Meaning, the nodes that are normally in the blank load (SPHERES, FLOOR, etc) get merged in with the scene from the load the user specifies when the blank.cfg and ./run\_blank\_config is used. 



* * *



### Comments

**[frankie][4] May 18, 2018, at 10:02 PM:** As a workaround, instead of "-load" you can use "-DDOUG\_LOAD\_NAME=<load\_name>" which should cause only the load of "load\_name" to be loaded. 



* * *

« [00646][1] | [Issues][2] | [00648][3] » 

### Associated Commits

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00646
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.Issues
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00648
 [4]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Frankie "Contact Info"