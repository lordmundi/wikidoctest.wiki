#include "doug.h"
#include "dsp_double.h"
#include "math.h"
#include "time.h"
#include <GL/glut.h>
#include "poi_structs.c"

#define AXES_RGB 0
#define AXES_CMY 1

static DSS_DOUBLE_DATA *pdouble = NULL;
static DSS_DOUG *doug = 0;

POI_LIST *pois = NULL;
int displayNames = 0;
int colorScheme = AXES_RGB;
int threedAxes = 0;

clock_t curTime;
clock_t prevTime = 0;
int flashCycle = 0;
int poiFlash = 0;

// Draws a string to the screen at window coordinates (x,y)
// Used for writing the POI names next to the axes
void DrawString(char *str, int x, int y){
    
    int viewport[4];
    glGetIntegerv(GL_VIEWPORT, viewport);

    glPushMatrix();
    glLoadIdentity();

    glMatrixMode(GL_PROJECTION);
    glPushMatrix();
    glLoadIdentity();
    gluOrtho2D(0, viewport[2], 0, viewport[3]);

    glColor3f(1,1,1);
    glLineWidth(1);
    glTranslatef(x,y,0);
    glScaled(0.08, 0.08, 1);

    int i;

    for(i=0; i<strlen(str); i++){
	glutStrokeCharacter(GLUT_STROKE_MONO_ROMAN, str[i]);
    }

    glPopMatrix();
    
    glMatrixMode(GL_MODELVIEW);
    glPopMatrix();

}

// axis is 'x', 'y', or 'z'. Puts the color in c
void getColor(char axis, float c[3])
{
    switch(axis){

    case 'x':
	c[0]=1; c[1]=0; c[2]=0;
	if(colorScheme == AXES_CMY)
	    c[0]=0, c[1]=1, c[2]=1; 
	break;

    case 'y':
	c[0]=0; c[1]=1; c[2]=0;
	if(colorScheme == AXES_CMY)
	    c[0]=1, c[1]=0, c[2]=1;
	break;

    case 'z':
	c[0]=0; c[1]=0; c[2]=1;
	if(colorScheme == AXES_CMY)
	    c[0]=1, c[1]=1, c[2]=0;
	break;
    }

    if(poiFlash) {
	c[0] = (2+c[0])/3;
	c[1] = (2+c[1])/3;
	c[2] = (2+c[2])/3;
    }
									
}

/* draws a cylinder along the +x axis with height h and radius rad */
/* Adds shading as a funcion of angle to give a pseudo-lighting effect */
void DrawCylinder( double h, double rad , double r, double g, double b)
{
    const double PI = 3.14159265359;
    int N = 10, i;
    
    glColor3f(r/2,g/2,b/2);

    glBegin(GL_POLYGON);
    for(i=0; i<N; i++)
	glVertex3f(h, rad*cos(2*PI*i/N), rad*sin(2*PI*i/N));
    glEnd();

    glBegin(GL_POLYGON);
    for(i=0; i<N; i++)
	glVertex3f(0, rad*cos(2*PI*i/N), rad*sin(2*PI*i/N));
    glEnd();

    glBegin(GL_QUADS);
    for(i=0; i<N; i++){
	double p = 2*PI*i/N;
	glColor3f(r*(cos(p)*0.4+0.6), g*(cos(p)*0.4+0.6), b*(cos(p)*0.4+0.6));
	glVertex3f(0, rad*cos(p), rad*sin(p));
	glVertex3f(h, rad*cos(p), rad*sin(p));

	p = 2*PI*(i+1)/N;
	glColor3f(r*(cos(p)*0.4+0.6), g*(cos(p)*0.4+0.6), b*(cos(p)*0.4+0.6));
	glVertex3f(h, rad*cos(p), rad*sin(p));
	glVertex3f(0, rad*cos(p), rad*sin(p));
    }
    glEnd();	
}

void DrawAxes( float X, float Y, float Z)
{
    float c[3];
    
    if( threedAxes == 0) {
	glLineWidth(2);
 
	glBegin(GL_LINES);

	getColor('x',c);
	glColor3fv(c);
	glVertex3f(0,0,0);
	glVertex3f(X,0,0);

	getColor('y',c);
	glColor3fv(c);
	glVertex3f(0,0,0);
	glVertex3f(0,Y,0);

	getColor('z',c);
	glColor3fv(c);
	glVertex3f(0,0,0);
	glVertex3f(0,0,Z);

	glEnd();
    }else{
	double rhRatio = 0.05;
	
	getColor('x',c);
	DrawCylinder(X, X*rhRatio, c[0], c[1], c[2]);

	glRotated(90, 0, 0, 1);
	getColor('y',c);
	DrawCylinder(Y, Y*rhRatio, c[0], c[1], c[2]);

	glRotated(-90, 0, 1, 0);
	getColor('z',c);
	DrawCylinder(Z, Z*rhRatio, c[0], c[1], c[2]);
    }

}

/* load the matrix to transform to the poi's local frame of reference */
int LoadPOIFrameMatrix( POI *poi, double finalmat[4][4] )
{
    double mat[4][4];
    double pmat[4][4];
    double tmat[4][4];

    /* first load the matrix of the parent. If it is wrt a node, just load the node's matrix.
       If it is wrt another POI, recursively call this function on that POI. */
    if( !(poi->isRelPOI) ){
	int id = DSF_GetNodeID(poi->ref_node);
	if(id < 0){
	    char msg[200];
	    sprintf(msg,"cannot load POI matrix: %s is not an actual node\n", poi->ref_node);
	    DSF_LogWarning(msg);
	    return -1;
	}
	pdouble->DSF_GetDisplayGlobalMat(id, mat);

	// multiply by the current modelview matrix to get the final matrix
	// This does pmat = DSV_modelview_matrix * mat
	DSM_MultMatrix( pmat, mat, pdouble->DSV_modelview_matrix );

    }else{
	POI *parent = GetPOIByName(pois, poi->ref_node);
	if( LoadPOIFrameMatrix( parent, pmat ) == -1 ) {
	    return -1;
	}
    }
    
    glLoadIdentity();

    // put the POI in its relative position, store in tmat
    // can't use glTranslate due to precision issues, so edit the matrix entries manually
    glGetDoublev(GL_MODELVIEW_MATRIX, mat[0]);
    mat[3][0]=poi->xyz[0];
    mat[3][1]=poi->xyz[1];
    mat[3][2]=poi->xyz[2];
    DSM_MultMatrix(tmat,mat,pmat);

    // Now load the rotation matrix. glRotate is OK because numbers are small
    glLoadIdentity();	
    glRotated( poi->pyr[0], 0, 1, 0 );
    glRotated( poi->pyr[1], 0, 0, 1 );
    glRotated( poi->pyr[2], 1, 0, 0 );

    // Multiply tmat by the modelview, which now contains rotation matrix. 
    // Have to use DSM_MultMatrix because it has better precision than glMultMatrix
    glGetDoublev(GL_MODELVIEW_MATRIX, mat[0]);
    DSM_MultMatrix(finalmat,mat,tmat);
    
    return 0;
}

void DSP_UpdateAxes()
{
    // Flip flashCycle every 0.5 secs 
    curTime = clock();
    if ( 2*(curTime - prevTime) > CLOCKS_PER_SEC ) {
	prevTime = curTime;
	flashCycle = 1-flashCycle;
    }

    DSF_ExecuteCore();
    DSF_BgnSceneAccess( DSV_scene, DSD_READ_ACCESS );
    DSF_PushDrawingState();

    // Start Open GL
    glDisable( GL_LIGHTING );
    glDisable( GL_TEXTURE_2D );
    glDisable( GL_CULL_FACE );

    glEnable(GL_LINE_SMOOTH);
    glEnable(GL_BLEND);
    glBlendFunc(GL_SRC_ALPHA,GL_ONE_MINUS_SRC_ALPHA);
    glShadeModel (GL_SMOOTH);

    glMatrixMode(GL_MODELVIEW);
    glLoadIdentity();
			
    //loop through each POI in the list & draw to screen
    POI_LIST *list;
    for(list=pois; list!=NULL && list->poi->visible; list=list->nextPOI){

	double mat[4][4];

	// get the transformation matrix to the POI's frame of reference
	if( LoadPOIFrameMatrix( list->poi, mat ) == -1 ) {
	    continue;
	}
	
	glLoadMatrixd(mat[0]);

	poiFlash = flashCycle * list->poi->flash;
	double s = list->poi->scale;
	DrawAxes( s, s, s );

	//draw the poi name to the screen if the user has checked that option
	if(displayNames){
	    int viewport[4];
	    double mvmatrix[16], projmatrix[16];
	    double origin[3];  //contains the window coordinates of the axes origin

	    // gluProject takes 3D world-coordinates and transforms into window coordinates (in pixels)
	    glGetIntegerv(GL_VIEWPORT, viewport);
	    glGetDoublev(GL_MODELVIEW_MATRIX, mvmatrix);
	    glGetDoublev(GL_PROJECTION_MATRIX, projmatrix);
	    gluProject(0, 0, 0, mvmatrix, projmatrix, viewport, origin, origin+1, origin+2);
	    

	    // if you dont do this it will draw the words off in the distance when they are behind the camera
	    // NOTE: this still happens in DOUG, don't know why. Need to fix.
	    if(origin[2]>=0 && origin[2]<=1.0004)
		DrawString(list->poi->name, (int)origin[0], (int)origin[1]);
	}

    }
		       
    DSF_PopDrawingState();
    DSF_EndSceneAccess();
}

/* Format: doug.plugin dsp_poi.remove poi_name
   poi_name may be a specific name or the word 'all', in which case
   it will remove every poi in the list
*/
int RemoveCmd( void *data, Tcl_Interp *interp, int objc, Tcl_Obj *objv[])
{
    char *node = NULL;

    if( objc < 2 ){
	Tcl_AppendResult(interp, "Must specify a node name", NULL);
	return TCL_ERROR;
    }
    node = Tcl_GetString(objv[1]);
    

    if(strcmp(node,"all")==0){
	pois = DeletePOIList(pois);
    }else{
	pois = DeletePOIByName(pois, node);
    }

    return TCL_OK;
}

/* To update an already existing POI:
     doug.plugin dsp_poi.set "POI Name" -option1 val1 -option2 val2 ...
   To add a new POI:
     doug.plugin dsp_poi.add "POI Name" -option1 val1 -option2 val2 ...
   available options: -name -ref_node -x -y -z -P -Y -R -scale -visible -isRelPOI -flash
*/
int SetCmd( void *data, Tcl_Interp *interp, int objc, Tcl_Obj *objv[])
{
    char *name = NULL;
    char *param = NULL;
    char *value = NULL;

    if(objc < 4)
	return TCL_OK;

    name = Tcl_GetString(objv[1]);

    POI *poi;
    if( !strcmp(Tcl_GetString(objv[0]), "dsp_poi.set" )){
	poi = GetPOIByName(pois, name);
    }else{
	poi = CreatePOI ();
	strcpy(poi->name, name);
    }

    if(poi==NULL){
	Tcl_AppendResult(interp, "Invalid POI name: ", name, NULL);
	return TCL_ERROR;
    }

    int curArg = 2;

    while( curArg+2 <= objc ){
	param = Tcl_GetString( objv[curArg] );
	value = Tcl_GetString( objv[curArg+1] );
	if(strcmp(param,"-scale")==0){
	    poi->scale = atof(value);
	}else if(strcmp(param,"-visible")==0){
	    poi->visible = (atoi(value)!=0);
	    pois = MovePOIByName( pois, poi->name );
	}else if(strcmp(param,"-isRelPOI")==0){
	    poi->isRelPOI = (atoi(value)!=0);
	}else if(strcmp(param,"-flash")==0){
	    poi->flash = (atoi(value)!=0);
	}else if(strcmp(param,"-ref_node")==0){
	    strcpy(poi->ref_node, value);
	}else if(strcmp(param,"-name")==0){
	    strcpy(poi->name, value);
	}else if(strcmp(param,"-x")==0){
	    poi->xyz[0] = atof(value);
	}else if(strcmp(param,"-y")==0){
	    poi->xyz[1] = atof(value);
	}else if(strcmp(param,"-z")==0){
	    poi->xyz[2] = atof(value);
	}else if(strcmp(param,"-P")==0){
	    poi->pyr[0] = atof(value);
	}else if(strcmp(param,"-Y")==0){
	    poi->pyr[1] = atof(value);
	}else if(strcmp(param,"-R")==0){
	    poi->pyr[2] = atof(value);
	}

	curArg += 2;
    }

    if( !strcmp(Tcl_GetString(objv[0]), "dsp_poi.add" )){
	if(!poi->visible)
	    pois = AppendPOI(pois, poi);
	else
	    pois = InsertPOI(pois, poi);
    }


    return TCL_OK;
}

/* example:
     doug.plugin dsp_poi.get POI_NAME -ref_node -x -y -z -P -Y -R -scale -visible
*/
int GetCmd( void *data, Tcl_Interp *interp, int objc, Tcl_Obj *objv[])
{
    char *name;
    char *param;
    char buff[50];
   
    if( objc < 2 )
	return TCL_OK;

    name = Tcl_GetString( objv[1] );
    POI *poi = GetPOIByName(pois, name);

    if( poi == NULL ) {
	Tcl_AppendResult(interp, "Invalid POI name: ", name, NULL);
	return TCL_ERROR;
    }

    int curArg = 2, first=1;
    while( ++curArg <= objc ){

	param = Tcl_GetString( objv[curArg-1] );
	strcpy(buff, "");

	if(strcmp(param, "-scale") == 0){
	    sprintf(buff,"%lf",poi->scale);
	}else if(strcmp(param, "-visible") == 0){
	    sprintf(buff,"%d",poi->visible);
	}else if(strcmp(param, "-isRelPOI") == 0){
	    sprintf(buff,"%d",poi->isRelPOI);
	}else if(strcmp(param, "-flash") == 0){
	    sprintf(buff,"%d",poi->flash);
	}else if(strcmp(param, "-ref_node") == 0){
	    sprintf(buff,poi->ref_node);
	}else if(strcmp(param, "-name") == 0){
	    sprintf(buff,poi->name);
	}else if(strcmp(param, "-x") == 0){
	    sprintf(buff,"%lf",poi->xyz[0]);
	}else if(strcmp(param, "-y") == 0){
	    sprintf(buff,"%lf",poi->xyz[1]);
	}else if(strcmp(param, "-z") == 0){
	    sprintf(buff,"%lf",poi->xyz[2]);
	}else if(strcmp(param, "-P") == 0){
	    sprintf(buff,"%lf",poi->pyr[0]);
	}else if(strcmp(param, "-Y") == 0){
	    sprintf(buff,"%lf",poi->pyr[1]);
	}else if(strcmp(param, "-R") == 0){
	    sprintf(buff,"%lf",poi->pyr[2]);
	}

	if( strcmp(buff,"") ){
	    if(!first)
		Tcl_AppendResult(interp, " ", NULL);
	    Tcl_AppendResult(interp, buff, NULL);
	    first = 0;
	}

    }

    return TCL_OK;
}

/* example:
     doug.plugin dsp_poi.configure -displaynames 1 -axescolor CMY -threedAxes 0
   -displaynames is 0 or 1 and controls whether the POI name is displayed by the axes
   -axescolor is RGB or CMY and sets the current color scheme
   -threedAxes is 0 or 1 and controls if the axes are lines/cylinders
*/
int ConfigCmd( void *data, Tcl_Interp *interp, int objc, Tcl_Obj *objv[])
{
    char *arg = NULL;

    int curArg = 1;
    while( curArg+2 <= objc ){
	arg = Tcl_GetString(objv[curArg]);
	
	if( !strcmp(arg,"-displaynames") ){
	    displayNames = atoi(Tcl_GetString(objv[curArg+1]));
	}else if( !strcmp(arg,"-axescolor") ){
	    if( !strcmp(Tcl_GetString(objv[curArg+1]), "RGB") ){
		colorScheme = AXES_RGB;
	    }else{
		colorScheme = AXES_CMY;
	    }
	}else if ( !strcmp(arg, "-threedAxes") ){
	    threedAxes = atoi(Tcl_GetString(objv[curArg+1]));
	}
	curArg += 2;
    }
    
    return TCL_OK;
}

DSP_InitializePlugin( DSS_PLUGIN *plugin )
{
    // Verify Double Precision is Used
    pdouble = DSF_GetDataFromScene( DSV_scene, "DSS_DOUBLE_DATA" );
    if (!pdouble) {
	char msg[300];
	sprintf( msg, "\nWorking in single precision mode. Restart with double \
argument in command line: ./run_graphics -double\n");
	DSF_LogWarning( msg );
	return 0;
    }
    
    // initialize the glut library (used for drawing text characters to screen);
    glutInit( &(plugin->argc), plugin->argv );

    // Set up the Tcl commands
    if( (doug = DSF_GetDataFromProcess( "DSS_DOUG" )) ) {

	doug->InstallPluginCmd( "dsp_poi.add", SetCmd, NULL);
	doug->InstallPluginCmd( "dsp_poi.remove", RemoveCmd, NULL);
	doug->InstallPluginCmd( "dsp_poi.set", SetCmd, NULL);
	doug->InstallPluginCmd( "dsp_poi.get", GetCmd, NULL);
	doug->InstallPluginCmd( "dsp_poi.configure", ConfigCmd, NULL);

	DSF_InstallPluginFunction( plugin->handle, DSP_UpdateAxes,
				   DSD_PLUGIN_DRAW_SCENE );
    }

    return  1;
}
