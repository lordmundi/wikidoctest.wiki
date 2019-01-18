# 00650: HOST environment variable in edge_env fails on Ubuntu 16.04.3

« [00649][1] | [Issues][2] | [00651][3] » 



Summary:  HOST environment variable in edge_env fails on Ubuntu 16.04.3

Created:  2018–05–30 15:55

Status:  Submitted

Category:  Request

From:  [msamaan][4]



Version:  2.4.1

Released_In:  



Description:   


Running the ./run_standalone script gives an error saying "HOST: Undefined variable" 

For people running on a machine that uses $HOSTNAME instead of $HOST, you can work around this by making sure $HOST is defined in your environment. If you are a bash user, you could add the following to your ~/.bashrc file: 



    export HOST=$HOSTNAME
    



* * *



### Comments



* * *

« [00649][1] | [Issues][2] | [00651][3] » 

### Associated Commits

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00649
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.Issues
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00651
 [4]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Msamaan