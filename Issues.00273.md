# 00273: add tcl commands to dcomm to get connection info

« [00272][1] | [Issues][2] | [00274][3] » 



Summary:  add tcl commands to dcomm to get connection info

Created:  2010–08–31 13:08

Status:  Released

Category:  Request

From:  [frankie][4]



Version:  2.1

Released_In:  2.2



Description:   


this is a request for tcl commands to query the dcomm plugin for the following information: 



*   whether the plugin is running as a server or a client 
*   if multicast is enabled 
*   mc_group 
*   mc_port 
*   mc_tag 
*   tcp_port 
*   server address 
*   number of clients connected 



* * *



### Comments

A series of new tcl commands have been added. Note, this required an alteration to both the dsp\_dcomm\_tc plugin and the libd\_comm\_tc library. The new commands are: 

    dcomm   is_server               - returns 1 if running as a server, 0 otherwise
        dcomm   is_client               - returns 1 if running as a client, 0 otherwise
        dcomm   is_multicast_enabled    - returns 1 if multicast is enabled, 0 otherwise
        dcomm   get_mc_group            - returns the multicast group for this client/server
        dcomm   get_mc_port             - returns the multicast port for this client/server
        dcomm   get_mc_tag              - returns the multicast tag for this client/server
        dcomm   get_tcp_port            - returns the tcp listen port for this client/server
        dcomm   get_server_address      - returns the ip address of the server in ###.###.###.### format
        dcomm   get_num_clients         - returns the current number of clients for this server (ret &minus;1 for client)
    



* * *

« [00272][1] | [Issues][2] | [00274][3] » 

### Associated Commits

 [1]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00272
 [2]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.Issues
 [3]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Issues.00274
 [4]: https://graphics.jsc.nasa.gov/pmwiki/index.php?n=Profiles.Frankie "Contact Info"