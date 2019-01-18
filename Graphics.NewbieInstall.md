# Newbie Install

« [Introduction][1] | [NewbieIndex][2] | [Hello World][3] » 



### Obtaining EDGE/Doug

    If you have download permissions, you will see a Download link on the left side of the page.  If not, contact [frankie][4]
    



### Installation

    # For version 2.3 and above:
      % unzip <EDGE release zip file>
    
    # For versions prior to EDGE v2.3
      % setenv DOUGHOME $HOME/doug
      % setenv DOUGDATA /dougdata ; 
            # For speed, it is preferable that data reside locally
      % mkdir $DOUGDATA
      % cd $DOUGDATA
      % tar xvfz EDGE_data_pack_*.tgz
      % mkdir $DOUGHOME
      % cd $DOUGHOME
      % tar xvfz EDGE_v*.tgz
         # Note: "gisdata" defaults to "/dougdata/gisdata_*"
         #       If $DOUGDATA is not /dougdata, then
                 % rm gisdata
                 % ln -s $DOUGDATA/gisdata_?.? gisdata
    

As a summary of the above, just untar the package where you want to install EDGE, then make sure the gisdata link points to the extracted EDGE\_data\_pack contents.

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.NewbieIntroduction
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.NewbieIndex
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Graphics.NewbieHelloWorld
 [4]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Frankie "Contact Info"