#include "doug.h"
#include "dsp_double.h"

static DSS_DOUBLE_DATA *pdouble = NULL;

static const GLdouble coordinateCorrection[16] = {0.0,1.0,0.0,0.0,0.0,0.0,1.0,0.0,1.0,0.0,0.0,0.0,0.0,0.0,0.0,1.0};

void DrawCube( float X, float Y, float Z )
{
	glScalef( X, Y, Z );
	glBegin(GL_QUADS);

	// face 1
	glNormal3f(0,0,1);
	glColor3f(1,1,1);
	glVertex3f(1,1,1);
	glColor3f(1,1,0);
	glVertex3f(-1,1,1);
	glColor3f(1,0,0);
	glVertex3f(-1,-1,1);
	glColor3f(1,0,1);
	glVertex3f(1,-1,1);

	// face 2
	glNormal3f(1,0,0);
	glColor3f(1,1,1);
	glVertex3f(1,1,1);
	glColor3f(1,0,1);
	glVertex3f(1,-1,1);
	glColor3f(0,0,1);
	glVertex3f(1,-1,-1);
	glColor3f(0,1,1);
	glVertex3f(1,1,-1);

	// face 3
	glNormal3f(0,1,0);
	glColor3f(1,1,1);
	glVertex3f(1,1,1);
	glColor3f(0,1,1);
	glVertex3f(1,1,-1);
	glColor3f(0,1,0);
	glVertex3f(-1,1,-1);
	glColor3f(1,1,0);
	glVertex3f(-1,1,1);

	// face  4
	glNormal3f(-1,0,0);
	glColor3f(1,1,0);
	glVertex3f(-1,1,1);
	glColor3f(0,1,0);
	glVertex3f(-1,1,-1);
	glColor3f(0,0,0);
	glVertex3f(-1,-1,-1);
	glColor3f(1,0,0);
	glVertex3f(-1,-1,1);

	// face 5
	glNormal3f(0,-1,0);
	glColor3f(0,0,0);
	glVertex3f(-1,-1,-1);
	glColor3f(0,0,1);
	glVertex3f(1,-1,-1);
	glColor3f(1,0,1);
	glVertex3f(1,-1,1);
	glColor3f(1,0,0);
	glVertex3f(-1,-1,1);

	// face 6
	glNormal3f(0,0,-1);
	glColor3f(0,0,1);
	glVertex3f(1,-1,-1);
	glColor3f(0,0,0);
	glVertex3f(-1,-1,-1);
	glColor3f(0,1,0);
	glVertex3f(-1,1,-1);
	glColor3f(0,1,1);
	glVertex3f(1,1,-1);

	glEnd();
}

void DSP_UpdateCube()
{
	DSF_ExecuteCore();
	DSF_BgnSceneAccess( DSV_scene, DSD_READ_ACCESS );
		DSF_PushDrawingState();
                        
			// Start Open GL
			glDisable( GL_LIGHTING );
			glDisable( GL_TEXTURE_2D );
			glMatrixMode( GL_MODELVIEW );
			/*
			By loading the modelview matrix we retrieved we are essentially asking doug where we are in the world,
			rather than ignoring doug with glLoadIdentity.
			*/
			//glLoadMatrixd( pdouble->DSV_modelview_matrix[0] );
			//glMultMatrixd( coordinateCorrection ); //DOUG and OpenGL use different default coordinate reference frames 
			glLoadIdentity();
			glTranslatef( 0, 0, -20);
			glRotatef( 25, 1, 1, 0 );
			DrawCube( 3, 3, 3 );  //Call function DrawCube which contains more Open GL
			// End Open GL

		DSF_PopDrawingState();
	DSF_EndSceneAccess();
}


DSP_InitializePlugin( DSS_PLUGIN *plugin )
{
	// Verify Double Precision is Used
	pdouble = DSF_GetDataFromScene( DSV_scene, "DSS_DOUBLE_DATA" );
	if (!pdouble) {
		char msg[300];
		sprintf( msg, "\nWorking in single precision mode. Restart with double argument in command line: ./run_graphics -double\n");
		DSF_LogWarning( msg );
		return 0;
	}

	DSF_InstallPluginFunction( plugin->handle, DSP_UpdateCube,
                                    DSD_PLUGIN_DRAW_SCENE );

	return  1;
}
