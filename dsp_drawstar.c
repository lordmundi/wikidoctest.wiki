/*--------------------------------------------------------------------------------------+
 |                                                                                      |
 | Copyright 2000, LinCom Corp.                                                         |
 | All Rights Reserved.                                                                 |
 |                                                                                      |
 | This is UNPUBLISHED PROPRIETARY SOURCE CODE of LinCom Corp. the contents of this     |
 | file may not be disclosed to third parties, copied or duplicated in any form, in     |
 | whole or in part, without the prior written permission of LinCom Corp.               |
 |                                                                                      |
 | RESTRICTED RIGHTS LEGEND:                                                            |
 | Use, duplication or disclosure by the Government is subject to restrictions as       |
 | set forth in subdivision (c)(1)(ii) of the Rights in Technical Data and Computer     |
 | Software clause, and/or in similar or successor clauses or NASA Supplement.          |
 | Unpublished - rights reserved under Copyright Lays of the United States.             |
 |                                                                                      |
 | Original Author: Bradley Norman Bell/LinCom                                          |
 |                                                                                      |
 | Modification History:                                                                |
 |                                                                                      |
 |   08/07/2017 - Updated the method of reading star catalog. Added variables to use    |
 |                stellar_aberration_stars.vs shader which applies stellar aberration   |
 |                to stars using velocity data from a trajectory csv file.              |
 |                  (Andrew Rhodes)                                                     |
 |                                                                                      |
 |   05/22/2015 - Updated dsp_drawstar to render with buffer objects and improve        |
 |                performance.  (F. Graffagnino)                                        |
 |                                                                                      |
 |   03/05/2002 - Wrote this to load and display the Yale-bsc star data-base            |
 |                                                                                      |
 +--------------------------------------------------------------------------------------*/

#include <stdio.h>
#include <math.h>
#include <string.h>
#include <stdlib.h>
#include <GL/gl.h>
#include <GL/glext.h>
#if __LINUX__
#include <GL/glx.h>
#endif
#include "doug.h"
#include "dsp_double.h"
#include "dsp_speedtest3.h"
#include "dsp_texloader.h"

#define ShaderError DSF_LogError

#define DTR	(3.1415926/180.0)

#define DRAWSTAR_DEBUG 0
#if DRAWSTAR_DEBUG
    #define CheckForCompleteness( m ) FCheckForCompleteness( m, __LINE__ )
    #define LogGLErrors(r)  LogGLErrors_F( r, __FILE__, __LINE__ )
#else
    #define CheckForCompleteness( m ) ( NULL )
    #define LogGLErrors(r)
#endif


typedef void (OS_DECL *FPTR)();

/* QUERY SAMPLES API */
static void (OS_DECL *MY_glGenQueriesARB) 				( GLsizei n, GLuint *ids );
static void (OS_DECL *MY_glDeleteQueriesARB) 			( GLsizei n, const GLuint *ids );
static GLboolean (OS_DECL *MY_glIsQueryARB) 			( GLuint id );
static void (OS_DECL *MY_glBeginQueryARB) 				( GLenum mode, GLuint );
static void (OS_DECL *MY_glEndQueryARB) 				( GLenum mode);
static void (OS_DECL *MY_glGetQueryivARB) 				( GLenum, GLenum, GLint *);
static void (OS_DECL *MY_glGetQueryObjectivARB) 		( GLuint id, GLenum req, GLint *pival );
static void (OS_DECL *MY_glGetQueryObjectuivARB) 		( GLuint id, GLenum req, GLuint *puival );

/*--------------------------------------- Bindless Rendering Extension      ---------------------------------------------*/

#if defined(__WIN32__)
typedef unsigned __int64	my_long_long;
#else
typedef unsigned long long	my_long_long;
#endif

#if (( __GNUC__ < 4 ) ||  (( __GNUC__ == 4 ) && ( __GNUC_MINOR__  <= 4 )))
typedef my_long_long (GLuint64EXT);
#endif

static void	(OS_DECL *DOUG_glMakeBufferResidentNV)			( GLenum target, GLenum access );
static void	(OS_DECL *DOUG_glMakeBufferNonResidentNV)		( GLenum target );
static GLboolean (OS_DECL *DOUG_glIsBufferResidentNV)		( GLenum target );
static void	(OS_DECL *DOUG_glNamedMakeBufferResidentNV)		( GLuint buffer, GLenum access );
static void	(OS_DECL *DOUG_glNamedMakeBufferNonResidentNV)	( GLuint buffer );
static GLboolean (OS_DECL *DOUG_glIsNamedBufferResidentNV)	( GLuint buffer ); 
static void	(OS_DECL *DOUG_glGetBufferParameterui64vNV)		( GLenum target, GLenum pname, GLuint64EXT *params );
static void	(OS_DECL *DOUG_glNamedGetBufferParameterui64vNV)	( GLuint buffer, GLenum pname, GLuint64EXT *params );
static void	(OS_DECL *DOUG_glGetIntegerui64vNV)				( GLenum value, GLuint64EXT *result );
static void	(OS_DECL *DOUG_glUniformui64NV)					( GLint location, GLuint64EXT value );
static void	(OS_DECL *DOUG_glUniformui64vNV)					( GLint location, GLsizei count, GLuint64EXT *value );
static void	(OS_DECL *DOUG_glGetUniformui64vNV)				( GLuint program, GLint location, GLuint64EXT *params );
static void	(OS_DECL *DOUG_glProgramUnivormui64NV)			( GLuint program, GLint location, GLuint64EXT value );
static void	(OS_DECL *DOUG_glProgramUnivormui64vNV)			( GLuint program, GLint location, GLsizei count, GLuint64EXT *value );

/* FG Additions */
static void (OS_DECL *DOUG_glBlendEquationEXT)			   ( GLenum );
static void (OS_DECL *DOUG_glGetShaderiv)                  ( GLuint shader, GLenum pname, GLint *params );
static void (OS_DECL *DOUG_glGetShaderInfoLog)             ( GLuint shader, GLsizei maxLength, GLsizei *length, char *infoLog );
static void (OS_DECL *DOUG_glEnableVertexAttribArray)      ( GLuint index );
static void (OS_DECL *DOUG_glVertexAttribPointer)          ( GLuint index, GLint size, GLenum type, GLboolean normalized, GLsizei stride, const GLvoid * pointer);
static void (OS_DECL *DOUG_glGetProgramInfoLog)            ( GLuint program, GLsizei maxLength, GLsizei *length, char *infoLog );
static GLint (OS_DECL *DOUG_glGetAttribLocation)           ( GLuint program, const char *name); 

/* GPU SHADER4 EXTENSION */
static void (OS_DECL *DOUG_glBindFragDataLocationEXT)       ( GLuint program, GLuint color_num, const char *name );
static int  (OS_DECL *DOUG_glGetFragDataLocationEXT)        ( GLuint program, const char *name );

/* TRANSFORM FEEDBACK EXTENSION (NVidia flavor) */
static void (OS_DECL *DOUG_glBindBufferRangeNV)             ( GLenum target, GLuint index, GLuint buffer, GLuint offset, GLuint size );
static void (OS_DECL *DOUG_glBindBufferOffsetNV)            ( GLenum target, GLuint index, GLuint buffer, GLuint offset );
static void (OS_DECL *DOUG_glBindBufferBaseNV)              ( GLenum target, GLuint index, GLuint buffer );
static void (OS_DECL *DOUG_glTransformFeedbackAttribsNV)    ( GLsizei count, const GLint *attribs, GLenum bufferMode );
static void (OS_DECL *DOUG_glTransformFeedbackVaryingsNV)   ( GLuint program, GLsizei count, const GLint *locations, GLenum bufferMode );
static void (OS_DECL *DOUG_glBeginTransformFeedbackNV)      ( GLenum primitiveMode );
static void (OS_DECL *DOUG_glEndTransformFeedbackNV)        ( void );
static int  (OS_DECL *DOUG_glGetVaryingLocationNV)          ( GLuint program, const char *name );
static void (OS_DECL *DOUG_glGetActiveVaryingNV)            ( GLuint program, GLuint index, GLsizei bufSize, GLsizei *length, GLsizei *size, GLenum type, char *name );
static void (OS_DECL *DOUG_glActiveVaryingNV)               ( GLuint program, const char *name );
static void (OS_DECL *DOUG_glGetTransformFeedbackVaryingNV) ( GLuint program, GLuint index, GLint *location );
static void (OS_DECL *DOUG_glGetIntegerIndexedvEXT)         ( GLenum param, GLuint index, GLint *values );
static void (OS_DECL *DOUG_glGetBooleanIndexedvEXT)         ( GLenum param, GLuint index, GLboolean *values );

/* TRANSFORM FEEDBACK EXTENSION (EXTENSION flavor) */
static void (OS_DECL *DOUG_glBindBufferRangeEXT)             ( GLenum target, GLuint index, GLuint buffer, GLuint offset, GLuint size );
static void (OS_DECL *DOUG_glBindBufferOffsetEXT)            ( GLenum target, GLuint index, GLuint buffer, GLuint offset );
static void (OS_DECL *DOUG_glBindBufferBaseEXT)              ( GLenum target, GLuint index, GLuint buffer );
static void (OS_DECL *DOUG_glBeginTransformFeedbackEXT)      ( GLenum primitiveMode );
static void (OS_DECL *DOUG_glEndTransformFeedbackEXT)        ( void );
static void (OS_DECL *DOUG_glTransformFeedbackVaryingsEXT)   ( GLuint program, GLsizei count, const char **varyings, GLenum bufferMode );
static void (OS_DECL *DOUG_glGetTransformFeedbackVaryingEXT) ( GLuint program, GLuint index, GLsizei bufSize, GLsizei *length, GLsizei *size, GLenum *type, char *name );
static void (OS_DECL *DOUG_glGetIntegerIndexedvEXT)         ( GLenum param, GLuint index, GLint *values );
static void (OS_DECL *DOUG_glGetBooleanIndexedvEXT)         ( GLenum param, GLuint index, GLboolean *values );

/* TEXTURE BUFFER EXTENSION */
static void (OS_DECL *DOUG_glTexBufferARB)                  ( GLenum target, GLenum internalformat, GLuint buffer );

/* GEOMETRY SHADER EXTENSION CALLS */
static void (OS_DECL *DOUG_glProgramParameteriARB)       ( GLuint program, GLenum pname, GLint value );
static void (OS_DECL *DOUG_glFramebufferTextureARB)      ( GLenum target, GLenum attachment, GLuint texture, GLint level );
static void (OS_DECL *DOUG_glFramebufferTextureLayerARB) ( GLenum target, GLenum attachment, GLuint texture, GLint level, GLint layer );
static void (OS_DECL *DOUG_glFramebufferTextureFaceARB)  ( GLenum target, GLenum attachment, GLuint texture, GLint level, GLenum face );

/* OGLSL API CALLS */
static int 	(OS_DECL *DOUG_glCreateShaderObjectARB)		( int shader_type );
static void	(OS_DECL *DOUG_glShaderSourceARB)			( int shader_objid, int numlines, const char **lines, int *line_lengths );
static void	(OS_DECL *DOUG_glCompileShaderARB)			( int shader_objid);
static void	(OS_DECL *DOUG_glDeleteObjectARB)			( int shader_objid );
static void	(OS_DECL *DOUG_glDetachObjectARB)			( int program_objid, int shader_objid );
static void	(OS_DECL *DOUG_glAttachObjectARB)			( int program_objid, int shader_objid );
static int	(OS_DECL *DOUG_glCreateProgramObjectARB)		( void );
static void	(OS_DECL *DOUG_glLinkProgramARB)				( int program_objid );
static void	(OS_DECL *DOUG_glUseProgramObjectARB)		( int program_objid );
static int	(OS_DECL *DOUG_glGetUniformLocationARB)		( int program_objid, char *name );
static void	(OS_DECL *DOUG_glGetActiveUniformARB)		( int program_objid, int index, int max_len, int *len, int *size, int *type, char *name );
static void	(OS_DECL *DOUG_glValidateProgramARB)			( int program_objid );
static void	(OS_DECL *DOUG_glUniform1fARB)				( int location, GLfloat value1 );
static void	(OS_DECL *DOUG_glUniform2fARB)				( int location, GLfloat value1, GLfloat value2 );
static void	(OS_DECL *DOUG_glUniform3fARB)				( int location, GLfloat value1, GLfloat value2, GLfloat value3 );
static void	(OS_DECL *DOUG_glUniform4fARB)				( int location, GLfloat value1, GLfloat value2, GLfloat value3, GLfloat value4 );
static void	(OS_DECL *DOUG_glUniform1iARB)				( int location, GLint value1 );
static void	(OS_DECL *DOUG_glUniform2iARB)				( int location, GLint value1, GLint value2 );
static void	(OS_DECL *DOUG_glUniform3iARB)				( int location, GLint value1, GLint value2, GLint value3 );
static void	(OS_DECL *DOUG_glUniform4iARB)				( int location, GLint value1, GLint value2, GLint value3, GLint value4 );
static void	(OS_DECL *DOUG_glUniform1fvARB)				( int location, int count, GLfloat *value );
static void	(OS_DECL *DOUG_glUniform2fvARB)				( int location, int count, GLfloat *value );
static void	(OS_DECL *DOUG_glUniform3fvARB)				( int location, int count, GLfloat *value );
static void	(OS_DECL *DOUG_glUniform4fvARB)				( int location, int count, GLfloat *value );
static void	(OS_DECL *DOUG_glUniform1ivARB)				( int location, int count, GLint *value );
static void	(OS_DECL *DOUG_glUniform2ivARB)				( int location, int count, GLint *value );
static void	(OS_DECL *DOUG_glUniform3ivARB)				( int location, int count, GLint *value );
static void	(OS_DECL *DOUG_glUniform4ivARB)				( int location, int count, GLint *value );
static void	(OS_DECL *DOUG_glUniformMatrix2fvARB)		( int location, int count, GLboolean transpose, GLfloat *value );
static void	(OS_DECL *DOUG_glUniformMatrix3fvARB)		( int location, int count, GLboolean transpose, GLfloat *value );
static void	(OS_DECL *DOUG_glUniformMatrix4fvARB)		( int location, int count, GLboolean transpose, GLfloat *value );
static int	(OS_DECL *DOUG_glGetHandleARB)				( int which );
static void	(OS_DECL *DOUG_glGetObjectParameterfvARB)	( int objid, int pname, GLfloat *params );
static void	(OS_DECL *DOUG_glGetObjectParameterivARB)	( int objid, int pname, GLint *params );
static void	(OS_DECL *DOUG_glGetAttachedObjectsARB)		( int program_objid, int maxcount, int *count, int *obj );
static void	(OS_DECL *DOUG_glGetInfoLogARB)				( int objid, int maxlength, int *length, char *infolog );
static void	(OS_DECL *DOUG_glGetShaderSourceARB)			( int objid, int maxlength, int *length, char *source );
static void	(OS_DECL *DOUG_glGetUniformfvARB)			( int program_objid, int location, GLfloat *params );
static void	(OS_DECL *DOUG_glGetUniformivARB)			( int program_objid, int location, GLint *params );
static void (OS_DECL *MY_glClientActiveTextureARB)	( GLenum texture );
static void (OS_DECL *MY_glActiveTextureARB)		( GLenum texture );
static void (OS_DECL *MY_glMultiTexCoord2f)			( GLenum texture, GLfloat u, GLfloat v );

/* Framebuffer Object API Calls */
static int 	(OS_DECL *DOUG_glIsRenderbufferEXT)				( GLuint renderbuffer );
static void (OS_DECL *DOUG_glBindRenderbufferEXT)			( GLenum target, GLuint renderbuffer );
static void (OS_DECL *DOUG_glDeleteRenderbuffersEXT)			( int n, const GLuint *renderbuffers );
static void (OS_DECL *DOUG_glGenRenderbuffersEXT)			( int n, const GLuint *renderbuffers );
static void (OS_DECL *DOUG_glRenderbufferStorageEXT)			( GLenum target, GLenum interalformat, int width, int height );
static void (OS_DECL *DOUG_glGetRenderbufferParameterivEXT)	( GLenum target, GLenum pname, int *params);

static int 	(OS_DECL *DOUG_glIsFramebufferEXT)				( GLuint framebuffer );
static void (OS_DECL *DOUG_glBindFramebufferEXT)				( GLenum target, GLuint framebuffer );
static void (OS_DECL *DOUG_glDeleteFramebuffersEXT)			( int n, const GLuint *framebuffers );
static void (OS_DECL *DOUG_glGenFramebuffersEXT)				( int n, const GLuint *framebuffers );
static int 	(OS_DECL *DOUG_glCheckFramebufferStatusEXT)		( GLenum target );

static void (OS_DECL *DOUG_glFramebufferTexture1DEXT)		( GLenum target, GLenum attachment, GLenum textarget, int texture, int level );
static void (OS_DECL *DOUG_glFramebufferTexture2DEXT)		( GLenum target, GLenum attachment, GLenum textarget, int texture, int level );
static void (OS_DECL *DOUG_glFramebufferTexture3DEXT)		( GLenum target, GLenum attachment, GLenum textarget, int texture, int level, int zoffset );

static void (OS_DECL *DOUG_glFramebufferRenderbufferEXT)		( GLenum target, GLenum attachment, GLenum renderbuffertarget, int renderbuffer );
static void (OS_DECL *DOUG_glGetFramebufferAttachmentParameterivEXT)		( GLenum target, GLenum attachment, GLenum pname, int *params ); 
static void (OS_DECL *DOUG_glGenerateMipmapEXT)				( GLenum target );

static void (OS_DECL *DOUG_glBlitFramebufferEXT)				( int srcX0, int srcY0, int srcX1, int srcY1,
														  int dstX0, int dstY0, int dstX1, int dstY1,
														  GLbitfield mask, GLenum filter );

static void (OS_DECL *DOUG_glRenderbufferStorageMultisampleEXT) ( GLenum target, int samples, GLenum interalformat, int width, int height );

/* MISC EXTENSIONS */
static void (OS_DECL *DOUG_glDrawBuffersARB)				( GLsizei n, const GLenum *bufs );
static void (OS_DECL *DOUG_glDrawRangeElementsEXT)		( GLenum mode, GLuint start, GLuint end, GLsizei count, GLenum type, const GLvoid *indicies );


static int Dummy()
{
    return 0;
}




void
LogGLErrors_F(int report, char *f, int l)
{
    char buff[300];
    GLenum err;

    if( report )
    {
        while( 1 )
        {
            buff[0] = 0;
            switch( err = glGetError() )
            {
            case GL_NO_ERROR:
                return;
                break;
            case GL_INVALID_ENUM:
                sprintf( buff, "%s - line %d) generated GL_INVALID_ENUM error!", f, l );
                break;
            case GL_INVALID_VALUE:
                sprintf( buff, "%s - line %d) generated GL_INVALID_VALUE error!", f, l );
                break;
            case GL_INVALID_OPERATION:
                sprintf( buff, "%s - line %d) generated GL_INVALID_OPERATION error!", f, l );
                break;
            case GL_STACK_OVERFLOW:
                sprintf( buff, "%s - line %d) generated GL_STACK_OVERFLOW error!", f, l );
                break;
            case GL_STACK_UNDERFLOW:
                sprintf( buff, "%s - line %d) generated GL_STACK_UNDERFLOW error!", f, l );
                break;
            case GL_OUT_OF_MEMORY:
                sprintf( buff, "%s - line %d) generated GL_OUT_OF_MEMORY error!", f, l );
                break;
            case GL_TABLE_TOO_LARGE:
                sprintf( buff, "%s - line %d) generated GL_TABLE_TOO_LARGE error!", f, l );
                break;
            default:
                sprintf( buff, "%s - line %d) generated GL_ERROR of %d!", f, l, err );
                break;
            }
            if( buff[0] )
                DSF_LogWarning( buff );
        }
    }
    else
    {
        while( glGetError() != GL_NO_ERROR );
    }
}


typedef struct 
{
//	int		hash_id;
//	char		name[40];
	float		mag;
	float		brightness;
	float		brightness_sqrt;
	float		ra, dec;
	GLfloat		pos[3];
	GLfloat		rel_brightness;
	GLfloat		img_brightness;
	GLfloat		img_scale;
    GLfloat     tex_unit;
}
STAR;

typedef struct star
{
	char		bscname[300];
	int			starlist_size;
	int			starlist_cnt;
    STAR		*starlist;
}
STAR_MODEL;

typedef struct
{
	int			star_models_size;
	int			star_models_cnt;
	STAR_MODEL	*star_models;
}
STAR_DATA;

typedef struct si
{
	char				name[300];
	double				rel_brightness;	/* NORMALIZED BRIGHTNESS FROM 0 to 1 BASED ON IMAGE RANGE */
	double				brightness;	 /* SUM OF RGB PIXELS */
	double				scale;			/* IMAGE SIZE MULTIPLIER */
	GLuint				texid;
	DSP_TEXLOADER_IMAGE	*ppic;
	struct si			*pnext;
}
STAR_IMAGE;

static STAR_IMAGE	*image_list		= 0;
static int			images_cnt		= 0; /* NUMBER OF IMAGES IN LIST */
static STAR_IMAGE	**images 		= 0; /* SORTED IMAGE LIST FROM BRIGHTEST TO DIMEST */
static DSP_TEXLOADER *texloader 	= 0;
static int			supports_point_sprites = 0;
static int			do_imgmap		= 1;
static DSS_DOUG		*doug 			= 0;
static int 			star_node 		= -2;
static DSS_DOUBLE_DATA		*double_data = 0;
static int			mymodel			= -1;
static STAR_DATA	*stardata		= 0;
static float 		point_sz		= -1.0;
static float		min_size		= 1.0;
static float		max_size		= 7.0;
static float 		min_brightness 	= 0.01;
static float		max_brightness  = 1.0;
static int  		max_stars		= 100000;
static float		cube_velocity[3] = {0.0, 0.0, 0.0}; //Andrew Rhodes
static int 			show_names		= 0;
static double		viewdata_exp	= 10.0;
static float        prev_illum1     = 0.0;
static float        prev_illum2     = 0.0;
static float        prev_illum3     = 0.0;
static float        prev_illum4     = 0.0;
static DSP_SPEEDTEST3_VIEWDATA	*pviewdata = 0;
static DSS_DOUG_FEATURES	*doug_features  = 0;
static GLuint starsVBO = 0;
static GLint tex0_location = 0;
static GLint tex1_location = 0;
static GLint tex2_location = 0;
static GLint tex3_location = 0;
static GLint tex4_location = 0;
static GLint tex5_location = 0;
static GLint tex6_location = 0;
static GLint tex7_location = 0;
static GLint pos_location = 0;
static GLint relbright_location = 0;
static GLint imgbright_location = 0;
static GLint imgscale_location = 0;
static GLint texunit_location = 0;
static GLint viewillum_location = 0;
static GLint viewexp_location = 0;
static GLint pmin_location = 0;
static GLint pmax_location = 0;
static GLint velocity_location = 0; //Andrew Rhodes
static GLuint ShaderProgram = 0;
static char         *vs_source      = NULL;
static char         *fs_source      = NULL;
static char         *vs_filename    = NULL;
static char         *fs_filename    = NULL;
static int OGLSL_supported              = 0;
static int GPU_ptrs_supported           = 0;


// Some default shaders in case user doesn't specify any:
#include "examples/default_stars_vs.c"
#include "examples/default_stars_fs.c"

/* A simple function that will read a file into an allocated char pointer buffer */
static char* filetobuf(char *filename)
{
    FILE *fptr;
    long length;
    char *buf;
 
    fptr = fopen(filename, "rb"); /* Open file for reading */
    if (!fptr) /* Return NULL on failure */
    {
        char msg[1024];
        sprintf( msg, "Error opening file %s", filename );
        DSF_LogWarning( msg );
        return NULL;
    }
    fseek(fptr, 0, SEEK_END); /* Seek to the end of the file */
    length = ftell(fptr); /* Find out how many bytes into the file we are */
    buf = (char*)malloc(length+1); /* Allocate a buffer for the entire length of the file and a null terminator */
    fseek(fptr, 0, SEEK_SET); /* Go back to the beginning of the file */
    fread(buf, length, 1, fptr); /* Read the contents of the file in to the buffer */
    fclose(fptr); /* Close the file */
    buf[length] = 0; /* Null terminator */
 
    return buf; /* Return the buffer */
}

static int AddShader(char *title, GLuint ShaderProgram, const char* pShaderText, GLenum ShaderType)
{
    char msg[1024];
    GLuint ShaderObj = DOUG_glCreateShaderObjectARB(ShaderType);

    if (ShaderObj == 0) {
        sprintf( msg, "Error creating shader type %d", ShaderType);
        ShaderError( msg );
        return 1;
    }

    const char* p[1];
    p[0] = pShaderText;
    GLint Lengths[1];
    Lengths[0]= strlen(pShaderText);
    DOUG_glShaderSourceARB(ShaderObj, 1, p, Lengths);
    DOUG_glCompileShaderARB(ShaderObj);
    GLint success;
    //glGetShaderiv(ShaderObj, GL_COMPILE_STATUS, &success);
    DOUG_glGetObjectParameterivARB( ShaderObj, GL_OBJECT_COMPILE_STATUS_ARB, &success );
    if (!success) {
        char InfoLog[1024];
        DOUG_glGetShaderInfoLog(ShaderObj, 1024, NULL, InfoLog);
        sprintf( msg, "Error compiling shader type %d: '%s'", ShaderType, InfoLog);
        ShaderError( msg );
        return 1;
    } else {
        sprintf( msg, "Successfully compiled %s", title );
        DSF_LogStatus( msg );
        DOUG_glAttachObjectARB(ShaderProgram, ShaderObj);
        return 0;
    }
}

static void UpdateStarsAttributes()
{
	STAR *pstar;
	float bmin, bmax;
	float pmin, pmax;
	int i, k, starcnt;
	STAR_MODEL *pstarmod;
	float pval;

    pstarmod = stardata->star_models + mymodel;
    if( pstarmod->starlist_cnt < max_stars )
        starcnt = pstarmod->starlist_cnt;
    else
        starcnt = max_stars;

    if( max_brightness <= min_brightness )
        max_brightness = min_brightness + 0.00001;
    if( max_brightness < 0.00001 && max_brightness > -0.00001 )
        max_brightness = 0.00001;

    bmin = pstarmod->starlist[starcnt-1].brightness;
    bmax = pstarmod->starlist[0].brightness;
    pmin = min_brightness * (3.1415926 * (min_size / 2.0) * (min_size / 2.0)) / 2.0;
    pmax = max_brightness * (3.1415926 * (max_size / 2.0) * (max_size / 2.0)) / 2.0;
    if( bmax <= (bmin+0.00001) )
        bmax = bmin + 0.00001;

    // Go through star array and update pre-processed parameters
    for( i = 0; i < starcnt; i++ )
    {
        pstar = &(pstarmod->starlist[i]);

        pstar->rel_brightness = (pstar->brightness - bmin) / (bmax - bmin);
        pval = pstar->rel_brightness * (pmax - pmin) + pmin;

        /* SELECT STAR IMAGE BASED ON MAGNITUDE */
        for( k = 0; k < images_cnt; k++ ) {
            if( images[k]->brightness >= pval )
                break;
        }
        if( k >= images_cnt )
            k = images_cnt-1;
        pstar->tex_unit = k;
        pstar->img_brightness = images[k]->brightness;
        pstar->img_scale      = images[k]->ppic->width * images[k]->scale;
    }
}


static int
CmpStar( const void *s1, const void *s2 )
{
	if( ((STAR*)s1)->mag < ((STAR*)s2)->mag )
		return -1;
	if( ((STAR*)s1)->mag > ((STAR*)s2)->mag )
		return 1;
	return 0;
}

static int
GetHashID( char *name )
{
	int sub = 0;
	int hval = 0;
	while( *name )
	{
		hval <<= 1;
		if( sub & 0x1 )
			hval *= *name;
		else
			hval ^= *name;
		name++; sub++;
	}
	return ((hval < 0) ? -hval : hval);
}

void
DrawBackground()
{
	int i, j, k;
	STAR *pstar;
	float mag_size;
	float bmin, bmax;
	float pmin, pmax;
	int starcnt;
	float cur_size;
	GLfloat col;
	STAR_MODEL *pstarmod;
	double x, y, z;
	DST_MATRIX mat;
	int ncnt;
	int *nlist;
    float filtered_illum = 0.0;
	DSS_NODE_LIST 	*node_lists[3];
    LogGLErrors(1);

	pviewdata = (DSP_SPEEDTEST3_VIEWDATA*)DSF_GetDataFromViewport( DSV_viewport, "DSP_SPEEDTEST3_VIEWDATA" );

	if( star_node < -1 )
	{
		star_node = DSF_GetNodeID( "stars" );
	}

	if( (star_node > -1) && (DSV_display->node_list[star_node].pmod == NULL) )
	{
		DSV_display->node_list[star_node].pmod = (DSS_MODEL*)DSF_MallocShared( sizeof(DSS_MODEL) );
		memset(  DSV_display->node_list[star_node].pmod, 0, sizeof(DSS_MODEL) );
	}

	/* VARIFY THAT THE STAR NODE IS IN THE BACKGROUND LAYER FOR RENDERING */
	node_lists[0] = &(DSV_node_layers->background.low_priority);
	node_lists[1] = &(DSV_node_layers->background.zero_priority);
	node_lists[2] = &(DSV_node_layers->background.high_priority);

	/* SEE IF STAR NODE IS GOING TO BE RENDERED IN THE BACKGROUND LAYER */
	for( i = 0; i < 3; i++ )
	{
		ncnt = node_lists[i]->node_count;
		nlist = node_lists[i]->node_list;
		for( j = 0; j < ncnt; j++ )
		{
			if( nlist[j] == star_node )
				break;
		}
		if( j < ncnt )
			break;
	}

	/* IF SO, THEN RENDER STARS */
	if( i < 3 )
	{
		if( (star_node > -1) && (mymodel > -1) && !(DSV_scene->node_list[star_node].attrib & DSD_HIDE_ATTRIB) )
		{
			DSF_PushDrawingState();
            LogGLErrors(1);

				if( double_data )
				{
					x = double_data->DSV_modelview_matrix[3][0];
					y = double_data->DSV_modelview_matrix[3][1];
					z = double_data->DSV_modelview_matrix[3][2];
					double_data->DSV_modelview_matrix[3][0] = 0.0;
					double_data->DSV_modelview_matrix[3][1] = 0.0;
					double_data->DSV_modelview_matrix[3][2] = 0.0;

					glLoadMatrixd( double_data->DSV_modelview_matrix[0] );

					double_data->DSV_modelview_matrix[3][0] = x;
					double_data->DSV_modelview_matrix[3][1] = y;
					double_data->DSV_modelview_matrix[3][2] = z;
				}
				else
				{
					/* CONFIGURE THE TRANFORMATION PIPE */
					x = DSV_modelview_matrix[3][0];
					y = DSV_modelview_matrix[3][1];
					z = DSV_modelview_matrix[3][2];
					DSV_modelview_matrix[3][0] = 0;
					DSV_modelview_matrix[3][1] = 0;
					DSV_modelview_matrix[3][2] = 0;

					DSM_glLoadMatrix( DSV_modelview_matrix[0] );
				
					DSV_modelview_matrix[3][0] = x;
					DSV_modelview_matrix[3][1] = y;
					DSV_modelview_matrix[3][2] = z;
				}

				DSV_did_render |= DSD_BACKGROUND;

				glDisable( GL_LIGHTING );
				glDisable( GL_TEXTURE_2D );
				glEnable( GL_POINT_SMOOTH );
                LogGLErrors(1);

				/* RENDER ALL THE STAR MODELS USING THE stars NODE */
				pstarmod = stardata->star_models + mymodel;

				/* APPLY THE STAR NODE'S TRANSFORMS WITHOUT THE XYZ TRANSLATIONS */
				if( double_data )
				{
					double gmat[4][4];

					DSM_MultMatrix( gmat, double_data->processed_grelmat[star_node], double_data->DSV_modelview_matrix );
					x = DSV_scene->node_list[star_node].x;
					y = DSV_scene->node_list[star_node].y;
					gmat[3][0] = 0;
					gmat[3][1] = 0;
					gmat[3][2] = 0;
					glLoadMatrixd( gmat[0] );
				}
				else
				{
					DSF_GetGlobalMat( star_node, mat );
					x = DSV_scene->node_list[star_node].x;
					y = DSV_scene->node_list[star_node].y;
					mat[3][0] = 0;
					mat[3][1] = 0;
					mat[3][2] = 0;
					DSM_glMultMatrix( mat[0] );
				}
                LogGLErrors(1);

				/* MAKE SURE WE DO NOT RENDER MORE THAN THE CURRENTLY DESIRED NUMBER */
				if( pstarmod->starlist_cnt < max_stars )
					starcnt = pstarmod->starlist_cnt;
				else
					starcnt = max_stars;

				if( starcnt )
				{
					if( max_brightness <= min_brightness )
						max_brightness = min_brightness + 0.00001;
					if( max_brightness < 0.00001 && max_brightness > -0.00001 )
						max_brightness = 0.00001;

					bmin = pstarmod->starlist[starcnt-1].brightness;
					bmax = pstarmod->starlist[0].brightness;
					pmin = min_brightness * (3.1415926 * (min_size / 2.0) * (min_size / 2.0)) / 2.0;
					pmax = max_brightness * (3.1415926 * (max_size / 2.0) * (max_size / 2.0)) / 2.0;
					if( bmax <= (bmin+0.00001) )
						bmax = bmin + 0.00001;

					if( images_cnt && texloader && do_imgmap && supports_point_sprites )
					{
						glEnable( GL_POINT_SMOOTH );
                        LogGLErrors(1);

                        glEnable( GL_BLEND );
                        glDisable( GL_DEPTH_TEST );
                        LogGLErrors(1);
                        glBlendFunc( GL_ONE, GL_ONE );
                        LogGLErrors(1);
                        glEnable( GL_TEXTURE_2D );
                        LogGLErrors(1);
                        glEnable( GL_POINT_SPRITE_ARB );
                        LogGLErrors(1);
                        glTexEnvf( GL_POINT_SPRITE_ARB, GL_COORD_REPLACE_ARB, GL_TRUE );
                        LogGLErrors(1);

                        /* Bind all textures and let fragment shader choose based off 
                           of star attribute tex_unit */
                        for( k = 0; k < images_cnt; k++ ) {
                            MY_glActiveTextureARB( GL_TEXTURE0_ARB + k );
                            glBindTexture( GL_TEXTURE_2D, images[k]->texid );
                            glTexCoord2f( 0.0, 0.0 );
                        }
                        LogGLErrors(1);

                        glDisable( GL_ALPHA_TEST );
                        glColorMask( GL_TRUE, GL_TRUE, GL_TRUE, GL_FALSE );
                        glDepthMask( GL_FALSE );
                        LogGLErrors(1);
                        //glPointSize( 29.0 );
                        glColor3f( 1.0, 1.0, 1.0 );
                        glEnable(GL_PROGRAM_POINT_SIZE_ARB);
                        LogGLErrors(1);
                        DOUG_glUseProgramObjectARB(ShaderProgram);

                        //glEnableClientState(GL_VERTEX_ARRAY);
                        //glEnableVertexAttribArray(1);
                        DSF_glBindBufferARB(GL_ARRAY_BUFFER, starsVBO);

                        // Set the attribute pointers
                        DOUG_glEnableVertexAttribArray(pos_location);
                        DOUG_glEnableVertexAttribArray(relbright_location);
                        DOUG_glEnableVertexAttribArray(imgbright_location);
                        DOUG_glEnableVertexAttribArray(imgscale_location);
                        DOUG_glEnableVertexAttribArray(texunit_location);

                        // Load the uniforms
                        if (pviewdata) {

                            // Calculate viewport illumination through a low-pass filter (this
                            // keeps the star brightness from entering a bad feedback loop with 
                            // the brightness of the view).
                            filtered_illum = pviewdata->illum * 0.1 + ((prev_illum1+prev_illum2+prev_illum3+prev_illum4) * 0.9/4.0);
                            filtered_illum = (round(filtered_illum * 1000.0))/1000.0;

                            // Cap the filtered illum to 1.0 -- FG
                            if (filtered_illum > 1.0) filtered_illum = 1.0;
                            DOUG_glUniform1fARB( viewillum_location, filtered_illum );

                            prev_illum4 = prev_illum3;
                            prev_illum3 = prev_illum2;
                            prev_illum2 = prev_illum1;
                            prev_illum1 = filtered_illum;
                        } else {
                            DOUG_glUniform1fARB( viewillum_location, 0.0 );
                        }
                        //fprintf(stderr, "illum: %.4f\n", pviewdata->illum);
                        DOUG_glUniform1fARB( viewexp_location, viewdata_exp );
                        DOUG_glUniform1fARB( pmin_location, pmin );
                        DOUG_glUniform1fARB( pmax_location, pmax );
			DOUG_glUniform3fARB( velocity_location, cube_velocity[0], cube_velocity[1], cube_velocity[2]); // Andrew Rhodes

                        DOUG_glUniform1iARB( tex0_location, 0 );
                        DOUG_glUniform1iARB( tex1_location, 1 );
                        DOUG_glUniform1iARB( tex2_location, 2 );
                        DOUG_glUniform1iARB( tex3_location, 3 );
                        DOUG_glUniform1iARB( tex4_location, 4 );
                        DOUG_glUniform1iARB( tex5_location, 5 );
                        DOUG_glUniform1iARB( tex6_location, 6 );
                        DOUG_glUniform1iARB( tex7_location, 7 );

                        DOUG_glVertexAttribPointer(pos_location, 3, GL_FLOAT, GL_FALSE, sizeof(STAR), (const GLvoid*)offsetof(STAR, pos));
                        DOUG_glVertexAttribPointer(relbright_location, 1, GL_FLOAT, GL_FALSE, sizeof(STAR), (const GLvoid*)offsetof(STAR, rel_brightness));
                        DOUG_glVertexAttribPointer(imgbright_location, 1, GL_FLOAT, GL_FALSE, sizeof(STAR), (const GLvoid*)offsetof(STAR, img_brightness));
                        DOUG_glVertexAttribPointer(imgscale_location, 1, GL_FLOAT, GL_FALSE, sizeof(STAR), (const GLvoid*)offsetof(STAR, img_scale));
                        DOUG_glVertexAttribPointer(texunit_location, 1, GL_FLOAT, GL_FALSE, sizeof(STAR), (const GLvoid*)offsetof(STAR, tex_unit));

                        glDrawArrays(GL_POINTS, 0, starcnt);
                        DOUG_glUseProgramObjectARB(0);
                        LogGLErrors(1);
					}
					else
					{
						/* USE MAGNITUDE TO DETERMINE POINT SIZE */
						glEnable( GL_POINT_SMOOTH );
						for( i = 0; i < starcnt; i++ )
						{
							pstar = &(pstarmod->starlist[i]);
							pstar = &(pstarmod->starlist[i]);

							if( bmax <= (bmin+0.00001) )
								bmax = bmin + 0.00001;
							mag_size = 2.0 * sqrt( (((pmax - pmin) * ((pstar->brightness - bmin) / (bmax - bmin)) + pmin) / max_brightness) / 3.14159 );

							if( pviewdata )
							{
								float mult_val;

								mult_val = pow( 1.0 - pviewdata->illum, viewdata_exp );
								mag_size *= mult_val;
							}

							if( mag_size < 1.0 )
							{
								col = (3.14159 * (mag_size / 2.0) * (mag_size / 2.0)) * (max_brightness - min_brightness) + min_brightness;
								col = pow( col, 1.0 / 1.2 );
								mag_size = 1.0;
							}
							else
								col = max_brightness;

							cur_size = mag_size;
							glPointSize( mag_size );

							glBegin( GL_POINTS );

								/* DO ALL POINTS OF SAME SIZE AS A SINGLE POINT LIST */
								for( ; i < starcnt; i++  )
								{
									pstar = &(pstarmod->starlist[i]);

									mag_size = 2.0*sqrt( (((pmax - pmin) * ((pstar->brightness - bmin) / (bmax - bmin)) + pmin) / max_brightness) / 3.14159 );

									if( pviewdata )
									{
										float mult_val;

										mult_val = pow( 1.0 - pviewdata->illum, viewdata_exp );
										mag_size *= mult_val;
									}

									if( mag_size < 1.0 )
									{
										col = (3.14159 * (mag_size / 2.0) * (mag_size / 2.0)) * (max_brightness - min_brightness) + min_brightness;
										col = pow( col, 1.0 / 1.2 );
										mag_size = 1.0;
									}
									else
										col = max_brightness;

									if( (mag_size > 1.0) && (cur_size - mag_size >= 0.1) )
									{
										i -= 1;
										break;
									}

									glColor3f( col, col, col );
									glVertex3fv( pstar->pos );
								}

							glEnd();
						}
					}

					/* IF ENALBED, RENDER KNOWN STAR NAMES NEXT TO EACH NAMED STAR */
/*					if( show_names )
					{
						for( i = 0; i < starcnt; i++ )
						{
							pstar = &(pstarmod->starlist[i]);
							if( pstar->name[0] )
							{
								/* NOT DONE : need to determine projection place on screen 
							}
						}
					}  
*/
				}

			DSF_PopDrawingState();
		}
	}

	DSF_ExecuteCore();
	/* RENDER TARGET VECTORS IF ANY ARE SPECIFIED */
	/* NOT DONE */
}

void
LoadStars( char *path )
{
	DSS_FILE		*fp;
	STAR			*pstar;
	char			*pc;
   	int           		i;
	float			mag;
	double			ra, dec;
	//char			name[40];
	//int			hash_id;
	//int			hh,mm,ss;
	//char			tmp;
	//int			mag_int;
	//float			dec_sign;
	STAR_MODEL		*pstarmod;

	DSF_LockScene( DSV_scene );

	/* FIRST SEE IF WE HAVE ALREADY LOADED THIS FILE */
	for( i = 0; i < stardata->star_models_cnt; i++ )
	{
		/* FOUND IT */
		if( !strcmp( stardata->star_models[i].bscname, path ) )
		{
			/* RETURN TO CALLER */
			mymodel = i;
			DSF_UnlockScene( DSV_scene );
			return;
		}
	}

	/* FILE NOT LOADED YET SO NOW IS A GOOD TIME TO DO IT */
	if( (fp = DSF_fopen( path, "rb" )) )
	{
		char buff[200];

		if( stardata->star_models_cnt >= stardata->star_models_size )
		{
			stardata->star_models_size += 10;
			stardata->star_models = (STAR_MODEL*)DSF_ReallocShared( stardata->star_models, sizeof(STAR_MODEL)*(stardata->star_models_size) );
			memset( stardata->star_models+stardata->star_models_cnt, 0, sizeof(STAR_MODEL)
				* (stardata->star_models_size - stardata->star_models_cnt) );
		}

		pstarmod = stardata->star_models + stardata->star_models_cnt;
		strcpy( pstarmod->bscname, path );
		mymodel = stardata->star_models_cnt;
		stardata->star_models_cnt += 1;

		/* READ STAR ENTRIES FROM A Yale_bsc (brightest star catalog) format file */
		while( DSF_fgets( buff, 200, fp ) )
		{
			
			
			pc = buff;

			/* GET RIGHT-ASCENDING (ra) NODE DEGREES */
			/* GET DECLINATION (dec) NODE DEGREES */
			/* GET MAGNITUDE OF STAR (-0.99 to 9.99) RANGE */

			sscanf( pc, "%lf, %lf, %f", &ra, &dec, &mag );



			if( pstarmod->starlist_cnt >= pstarmod->starlist_size )
			{
				pstarmod->starlist_size += 1000;
				pstarmod->starlist = (STAR*)DSF_ReallocShared( pstarmod->starlist, sizeof(STAR) * pstarmod->starlist_size );
				memset( &(pstarmod->starlist[pstarmod->starlist_cnt]), 0, sizeof(STAR)*(pstarmod->starlist_size-pstarmod->starlist_cnt) );
			}

			/* ADD STAR TO DATABASE */
			//if( !(pstar = pstarmod->starlist[pstarmod->starlist_cnt]) )
			//	pstar = pstarmod->starlist[pstarmod->starlist_cnt] = (STAR*)DSF_MallocShared( sizeof(STAR) );
            pstar = &(pstarmod->starlist[pstarmod->starlist_cnt]);
			pstar->ra = ra;
			/* NOT DONE : need to compensate for earth procession using known formulas */
			pstar->dec = dec;
			pstar->mag = mag;
//			pstar->hash_id = hash_id; // Andrew Rhodes
//			strcpy( pstar->name, name ); // Andrew Rhodes
			pstarmod->starlist_cnt += 1;
            pstar->tex_unit = 0; // temporary - will get updated later
		}

		DSF_fclose( fp );

		/* SORT STARS IN ORDER OF MAGNITUDE (low to high) (low magnitude stars are brighter than high magnitude stars) */
		qsort( pstarmod->starlist, pstarmod->starlist_cnt, sizeof(STAR), CmpStar );

		/* USE MAGNITUDE TO DETERMINE RELATIVE BRIGHTNESS WHERE 1.0 EQUALS THE BRIGHTEST IN THE MODEL */
		for( i = 0; i < pstarmod->starlist_cnt; i++ )
		{
			/* COMPUTE POINT SIZE FOR RENDERING STAR */
			pstar = &(pstarmod->starlist[i]);
			pstar->brightness = 1.0 / pow( 2.5, (pstar->mag - pstarmod->starlist[0].mag) );
			pstar->brightness_sqrt = sqrt( pstar->brightness );
			pstar->pos[0] = 1000.0 * cos(pstar->dec * DTR) * cos(pstar->ra * DTR);
			pstar->pos[1] = 1000.0 * cos(pstar->dec * DTR) * sin(pstar->ra * DTR);
			pstar->pos[2] = 1000.0 * sin(pstar->dec * DTR);
		}
	}
	else
	{
		char msg[300];
		sprintf( msg, "Unable to open %s for loading", path );
		DSF_LogWarning( msg );
	}
	
	DSF_UnlockScene( DSV_scene );
}

int
STAR_cmd( void *data, Tcl_Interp *interp, int objc, Tcl_Obj *objv[] )
{
#if 0
dsp_drawstar set -viewdata_exp <0.0 to N>
dsp_drawstar set -min_col <0.0 to 1.0> -max_col <0.0 to 1.0> -min_size <0.0 to N> -max_size <0.0 to N> -max_stars <num>
dsp_drawstar get -min_col 
dsp_drawstar get -max_col 
dsp_drawstar get -min_size
dsp_drawstar get -max_size
dsp_drawstar get -max_stars
#endif
    int i;
    char *cmd;
	char buff[80];
    int config_updated = 0;

	STAR_MODEL *pstarmod;

	//pviewdata = (DSP_SPEEDTEST3_VIEWDATA*)DSF_GetDataFromViewport( DSV_viewport, "DSP_SPEEDTEST3_VIEWDATA" );

    Tcl_ResetResult( interp );

	/* GET THE COMMAND ARGS INFO */
	i = 1;
	cmd = Tcl_GetString( objv[i] ); i++;
	if( !strcmp( cmd, "set" ) )
	{
        // The set subcommand suggests the config is changing, so set
        // a flag letting us know we need to update the pre-processed 
        // data in the stars array.
        config_updated = 1;

		while( i < objc )
		{
			cmd = Tcl_GetString( objv[i] ); i++;
			if( !strcmp( cmd, "-min_col" ) )
			{
				cmd = Tcl_GetString( objv[i] ); i++;
				if( cmd[0] )
					min_brightness = atof( cmd );
			}
			else if( !strcmp( cmd, "-max_col" ) )
			{
				cmd = Tcl_GetString( objv[i] ); i++;
				if( cmd[0] )
					max_brightness = atof( cmd );
			}
			else if( !strcmp( cmd, "-viewdata_exp" ) )
			{
				cmd = Tcl_GetString( objv[i] ); i++;
				if( cmd[0] )
					viewdata_exp = atof( cmd );
			}
			else if( !strcmp( cmd, "-min_size" ) )
			{
				cmd = Tcl_GetString( objv[i] ); i++;
				if( cmd[0] )
					min_size = atof( cmd );
			}
			else if( !strcmp( cmd, "-max_size" ) )
			{
				cmd = Tcl_GetString( objv[i] ); i++;
				if( cmd[0] )
					max_size = atof( cmd );
			}
			else if( !strcmp( cmd, "-max_stars" ) )
			{
				cmd = Tcl_GetString( objv[i] ); i++;
				if( cmd[0] )
					max_stars = atoi( cmd );
				if( max_stars < 0 )
					max_stars = 0;
			}
			else if( !strcmp( cmd, "-vel_x" ) )
			{
				cmd = Tcl_GetString( objv[i] ); i++;
				if( cmd[0] )
					cube_velocity[0] = atof( cmd );
			}
			else if( !strcmp( cmd, "-vel_y" ) )
			{
				cmd = Tcl_GetString( objv[i] ); i++;
				if( cmd[0] )
					cube_velocity[1] = atof( cmd );
			}
			else if( !strcmp( cmd, "-vel_z" ) )
			{
				cmd = Tcl_GetString( objv[i] ); i++;
				if( cmd[0] )
					cube_velocity[2] = atof( cmd );
			}
		}
	}
	else if( !strcmp( cmd, "get" ) )
	{
		while( i < objc )
		{
			cmd = Tcl_GetString( objv[i] ); i++;
			if( !strcmp( cmd, "-min_col" ) )
			{
				sprintf( buff, "%f", min_brightness );
			}
			else if( !strcmp( cmd, "-viewdata_exp" ) )
			{
				sprintf( buff, "%f", viewdata_exp );
			}
			else if( !strcmp( cmd, "-max_col" ) )
			{
				sprintf( buff, "%f", max_brightness );
			}
			else if( !strcmp( cmd, "-min_size" ) )
			{
				sprintf( buff, "%f", min_size );
			}
			else if( !strcmp( cmd, "-max_size" ) )
			{
				sprintf( buff, "%f", max_size );
			}
			else if( !strcmp( cmd, "-max_stars" ) )
			{
				sprintf( buff, "%d", max_stars );
			}
			else if( !strcmp( cmd, "-vel_x" ) )
			{
				sprintf( buff, "%f", cube_velocity[0] );
			}
			else if( !strcmp( cmd, "-vel_y" ) )
			{
				sprintf( buff, "%f", cube_velocity[1] );
			}
			else if( !strcmp( cmd, "-vel_z" ) )
			{
				sprintf( buff, "%f", cube_velocity[2] );
			}
			Tcl_AppendResult( interp, buff, NULL );
		}
	}

    if ( config_updated ) {
        pstarmod = stardata->star_models + mymodel;
        UpdateStarsAttributes();

        // Now that we updated the stars structure, we need to re-download it
        // to the GPU.
        GLint prev_vbo;
        glGetIntegerv( GL_ARRAY_BUFFER_BINDING, &prev_vbo );
        DSF_glBindBufferARB( GL_ARRAY_BUFFER, starsVBO );
        DSF_glBufferSubDataARB( GL_ARRAY_BUFFER, 0, sizeof(STAR)*(pstarmod->starlist_cnt), pstarmod->starlist );
        DSF_glBindBufferARB( GL_ARRAY_BUFFER, prev_vbo );
    }
    return TCL_OK;
}

STAR_IMAGE*
LoadStarImage( char *fname )
{
	DSP_TEXLOADER_IMAGE *pteximg;
	STAR_IMAGE *pimg;
	int i, npix;
	unsigned char *ppix;
	double pix_col;
	double col_sum;

	pimg = image_list;
    i = 0;
	while( pimg )
	{
		if( !strcmp( fname, pimg->name ) )
			break;
		pimg = pimg->pnext;
        i++;
	}

    /* Check to make sure we don't already have max of 8 images */
    if (i >= 8) {
        DSF_LogWarning("ERROR: More than 8 star images detected in config file.");
        return NULL;
    }

	if( !pimg && texloader )
	{
		if( (pteximg = texloader->DSF_LoadImage( fname )) )
		{
			pimg = (STAR_IMAGE*)malloc( sizeof(STAR_IMAGE) );
			memset( pimg, 0, sizeof(STAR_IMAGE) );
			strcpy( pimg->name, fname );
			pimg->scale = 1.0;
			pimg->ppic = pteximg;
			pimg->pnext = image_list;
			image_list = pimg;

			glGenTextures( 1, &(pimg->texid) );
			glBindTexture( GL_TEXTURE_2D, pimg->texid );
			glTexParameteri( GL_TEXTURE_2D, GL_TEXTURE_MIN_FILTER, GL_LINEAR_MIPMAP_LINEAR );
			glTexParameteri( GL_TEXTURE_2D, GL_TEXTURE_MAG_FILTER, GL_LINEAR );
			glTexParameteri( GL_TEXTURE_2D, GL_TEXTURE_WRAP_S, GL_CLAMP );
			glTexParameteri( GL_TEXTURE_2D, GL_TEXTURE_WRAP_T, GL_CLAMP );
			gluBuild2DMipmaps( GL_TEXTURE_2D, GL_RGBA, pteximg->width, pteximg->height, GL_RGBA, GL_UNSIGNED_BYTE, (const GLvoid*)(pteximg->data) );

			npix = pteximg->width * pteximg->height;
			for( col_sum = 0.0, ppix = pteximg->data, i = 0; i < npix; i++, ppix += 4 )
			{
				pix_col = (ppix[0] * 0.299 + ppix[1] * 0.587 + ppix[2] * 0.114) / (768.0);
				col_sum += pow( pix_col, 1.2 );
			}

			pimg->brightness = col_sum;
		}
	}

	return pimg;
}

void
ProcessConfigFile( char *file, int *argc, char *argv[] )
{
	static char buff[2048];
	static char *sep = " \n\t(),;";
	char msg[300];
	char *tok, *tokptr;
	DSS_FILE *fp;

#if 0
	IMAGES
	{
		star1.rgb
		star2.rgb
		star3.rgb
		star4.rgb
		star5.rgb
		star6.rgb
	}
#endif

	if( (fp = DSF_fopen( file, "rb" )) )
	{
		DSF_PushBlockFuncs();

			if( DSF_GotoBlock( "DSP_DRAWSTAR", fp, 1 ) )
			{
				DSF_PushBrace( fp );

					if( argc )
					{
						if( DSF_GotoBlock( "command_line", fp, 1 ) )
						{
							DSF_PushBrace( fp );
								while( DSF_GetLine( buff, 300, fp ) )
								{
									tok = DSF_strtok_r( buff, sep, &tokptr );
									while( tok )
									{
										argv[*argc] = strdup( tok ); 
										*argc += 1;
										tok = DSF_strtok_r( 0L, sep, &tokptr );
									}
								}
							DSF_PopBrace( fp );
						}
					}

					if( texloader && supports_point_sprites )
					{
						if( DSF_GotoBlock( "IMAGES", fp, 1 ) )
						{
							DSF_PushBrace( fp );
								while( DSF_GetLine( buff, 300, fp  ) )
								{
									tok = DSF_strtok_r( buff, sep, &tokptr );
									while( tok )
									{
										if( !LoadStarImage( tok ) )
										{
											sprintf( msg, "Unable to load star image '%s'", tok );
											DSF_LogWarning( msg );
										}
										tok = DSF_strtok_r( 0L, sep, &tokptr );
									}
								}
							DSF_PopBrace( fp );
						}
					}

				DSF_PopBrace( fp );
			}

		DSF_PopBlockFuncs();
		DSF_fclose( fp );
	}
}

static int 
ProcessCommandline( int argc, char *argv[] )
{
	int status = 1;
	int i;
    int length;

	for( i = 1; i < argc; i++ )
	{
		if( !strcmp( argv[i], "-max_stars" ) )
		{
			i++;
			max_stars = atoi( argv[i] );
			if( max_stars < 0 )
				max_stars = 0;
		}
		else if( !strcmp( argv[i], "-size" ) )
		{
			i++;
			point_sz = atof( argv[i] );
		}
		else if( !strcmp( argv[i], "-min_size" ) )
		{
			i++;
			min_size = atof( argv[i] );
			if( min_size < 1.0 )
				min_size = 1.0;
		}
		else if( !strcmp( argv[i], "-max_size" ) )
		{
			i++;
			max_size = atof( argv[i] );
			if( max_size < 1.0 )
				max_size = 1.0;
		}
		else if( !strcmp( argv[i], "-noimgmap" ) )
		{
			do_imgmap = 0;
		}
		else if( !strcmp( argv[i], "-viewdata_exp" ) )
		{
			i++;
			viewdata_exp = atof( argv[i] );
		}
		else if( !strcmp( argv[i], "-imgmap" ) )
		{
			if( !supports_point_sprites )
				DSF_LogWarning( "dsp_drawstar : unable to support -imgmap (driver does not support GL_ARB_point_sprite extension!" );
			do_imgmap = 1;
		}
		else if( !strcmp( argv[i], "-min_col" ) )
		{
			i++;
			min_brightness = atof( argv[i] );
		}
		else if( !strcmp( argv[i], "-max_col" ) )
		{
			i++;
			max_brightness = atof( argv[i] );
		}
		else if( !strcmp( argv[i], "-node" ) )
		{
			i++;
			star_node = DSF_GetNodeID( argv[i] );
		}
		else if( !strcmp( argv[i], "-input" ) )
		{
			i++;
			LoadStars( argv[i] );
		}
		else if( !strcmp( argv[i], "-vertex_shader" ) )
		{
			i++;
            length = strlen( argv[i] );
            vs_filename = (char*)malloc(length+1); 
            sprintf( vs_filename, "%s", argv[i] );
		}
		else if( !strcmp( argv[i], "-fragment_shader" ) )
		{
			i++;
            length = strlen( argv[i] );
            fs_filename = (char*)malloc(length+1); 
            sprintf( fs_filename, "%s", argv[i] );
		}
		else
		{
			DSF_LogWarning( "Usage - dsp_drawstar : [-size max_size -max_stars num -min_col 0-1 -input file.bsc]" );
			status = 0;
		}
	}

	return status;
}

static int
CmpImageBrightness( const void *s1, const void *s2 )
{
	STAR_IMAGE const *ppic1 = *(STAR_IMAGE const **)s1;
	STAR_IMAGE const *ppic2 = *(STAR_IMAGE const **)s2;

	if( ppic1->brightness < ppic2->brightness )
		return -1;
	else if( ppic1->brightness > ppic2->brightness )
		return 1;
	else
		return 0;
}

DSP_InitializePlugin( DSS_PLUGIN *plugin )
{
    int shader_ext_cnt = 0;
	int		i;
	int 	err = 0;
	char 	buff[4096];
	int 	argc = 0;
	char	*argv[100];
	DSS_STR				*pstr;
	char	*vstr;
	double  maxb,minb;
	double 	pmin,pmax;
	STAR_IMAGE *pimg;

	DSF_RegisterPluginVersion( plugin, __DATE__ " - " __TIME__ );

	doug_features = DSF_GetDataFromProcess( "DSS_DOUG_FEATURES" );

	if( doug_features && (doug_features->no_visual | doug_features->no_tk) )
		return 0;

	if( (doug = (DSS_DOUG*) DSF_GetDataFromProcess( "DSS_DOUG" )) )
	{
		/* INSTALL NEW TCL COMMANDS FOR PROCESSING CANVAS OBJECTS */
		doug->InstallPluginCmd( "dsp_drawstar",  STAR_cmd,     NULL );
	}

	DSF_LockScene( DSV_scene );
	if( !(stardata = (STAR_DATA*)DSF_GetDataFromScene( DSV_scene, "STAR_DATA" )) )
	{
		stardata = (STAR_DATA*)DSF_AddDataToScene( DSV_scene, "STAR_DATA", sizeof(STAR_DATA) );
		stardata->star_models_size 	= 0;
		stardata->star_models_cnt 	= 0;
		stardata->star_models 		= 0;
	}
	DSF_UnlockScene( DSV_scene );

	if( (vstr = (char*)glGetString( GL_EXTENSIONS )) )
	{
		if( strstr( vstr, "GL_ARB_point_sprite" ) )
			supports_point_sprites = 1;
	}

	double_data = (DSS_DOUBLE_DATA*) DSF_GetDataFromScene( DSV_scene, "DSS_DOUBLE_DATA" );

	{
		DSS_PLUGIN *ploader;

		if( (ploader = DSF_LoadPlugin( "dsp_texloader" )) )
		{
			if( DSF_InitializePlugin( ploader ) )
			{
				texloader = (DSP_TEXLOADER*)DSF_GetDataFromProcess( "DSP_TEXLOADER" );
			}
		}
	}

	argv[argc] = "dsp_drawstar"; argc += 1;

	/* FIRST PROCESS CONFIG FILE FOR JUST THE COMAND LINE ARGUMENTS */
	pstr = DSV_config_files;
	while( pstr )
	{
		ProcessConfigFile( pstr->str, &argc, argv );
		pstr = pstr->pnext;
	}

	for( i = 1; i < plugin->argc; i++, argc += 1 )
		argv[argc] = plugin->argv[i];

	err = 1;
	if( ProcessCommandline( argc, argv ) )
	{
		err = 0;
		DSF_InstallPluginFunction( 0, DrawBackground, DSD_PLUGIN_DRAW_BACKGROUND );
	}

	/* NOW SORT ANY IMAGES LOADED BY THEIR BRIGHTNESS (low to high) */
	images_cnt = 0;
	if( (pimg = image_list) )
	{
		maxb = -1.0e20;
		minb = 1.0e20;
		while( pimg )
		{
			if( pimg->brightness < minb )
				minb = pimg->brightness;
			if( pimg->brightness > maxb )
				maxb = pimg->brightness;
			images_cnt += 1;
			pimg = pimg->pnext;
		}
		images = (STAR_IMAGE**)realloc( images, sizeof(STAR_IMAGE*) * images_cnt );
		images_cnt = 0;
		pimg = image_list;
		pmin = min_brightness * (3.1415926 * (min_size / 2.0) * (min_size / 2.0)) / 2.0;
		pmax = max_brightness * (3.1415926 * (max_size / 2.0) * (max_size / 2.0)) / 2.0;
		while( pimg )
		{
			/* NORMALIZE BRIGHTNESS */
			pimg->rel_brightness = (pimg->brightness - minb) / (maxb - minb);
			images[images_cnt] = pimg;
			images_cnt += 1;
			pimg = pimg->pnext;
		}

		qsort( images, images_cnt, sizeof(STAR_IMAGE*), CmpImageBrightness );
        // DEBUG
        //for (ii = 0; ii < images_cnt; ii++) {
            //fprintf(stderr, "image %d is %s %.3f (%.3f)\n", ii, images[ii]->name, images[ii]->brightness, images[ii]->rel_brightness);
        //}
		if( images[0]->brightness > pmin )
		{
			images[0]->scale = sqrt( pmin / images[0]->brightness );
			images[0]->brightness = pmin;
			minb = pmin;
		}
		if( images[images_cnt-1]->brightness < pmax )
		{
			images[images_cnt-1]->scale = sqrt( pmax / images[images_cnt-1]->brightness );
			images[images_cnt-1]->brightness = pmax;
			maxb = pmax;
		}

		pimg = image_list;
		while( pimg )
		{
			/* NORMALIZE BRIGHTNESS */
			pimg->rel_brightness = (pimg->brightness - minb) / (maxb - minb);
			pimg = pimg->pnext;
		}
	}

    // Initialize openGL function pointers
	static char *glnames[] = {
		/* OpenGL Shading Language API (used for advanced shading) */
		"glCreateShaderObjectARB",
		"glShaderSourceARB",
		"glCompileShaderARB",
		"glDeleteObjectARB",
		"glDetachObjectARB",
		"glAttachObjectARB",
		"glCreateProgramObjectARB",
		"glLinkProgramARB",
		"glUseProgramObjectARB",
		"glGetUniformLocationARB",
		"glGetActiveUniformARB",
		"glValidateProgramARB",
		"glUniform1fARB",
		"glUniform2fARB",
		"glUniform3fARB",
		"glUniform4fARB",
		"glUniform1iARB",
		"glUniform2iARB",
		"glUniform3iARB",
		"glUniform4iARB",
		"glUniform1fvARB",
		"glUniform2fvARB",
		"glUniform3fvARB",
		"glUniform4fvARB",
		"glUniform1ivARB",
		"glUniform2ivARB",
		"glUniform3ivARB",
		"glUniform4ivARB",
		"glUniformMatrix2fvARB",
		"glUniformMatrix3fvARB",
		"glUniformMatrix4fvARB",
		"glGetHandleARB",
		"glGetObjectParameterfvARB",
		"glGetObjectParameterivARB",
		"glGetAttachedObjectsARB",
		"glGetInfoLogARB",
		"glGetShaderSourceARB",
		"glGetUniformfvARB",
		"glGetUniformivARB",
		"glClientActiveTextureARB",
		"glActiveTextureARB",

		/* Framebuffer Object API (used for shadows) */
		"glIsRenderbufferEXT",
		"glBindRenderbufferEXT",
		"glDeleteRenderbuffersEXT",
		"glGenRenderbuffersEXT",
		"glRenderbufferStorageEXT",
		"glGetRenderbufferParameterivEXT",
		"glIsFramebufferEXT",
		"glBindFramebufferEXT",
		"glDeleteFramebuffersEXT",
		"glGenFramebuffersEXT",
		"glCheckFramebufferStatusEXT",
		"glFramebufferTexture1DEXT",
		"glFramebufferTexture2DEXT",
		"glFramebufferTexture3DEXT",
		"glFramebufferRenderbufferEXT",
		"glGetFramebufferAttachmentParameterivEXT",
		"glGenerateMipmapEXT",
		"glBlitFramebufferEXT",
		"glRenderbufferStorageMultisampleEXT",

		/* OCCLUSION QUERY EXTENSION API */
		"glGenQueriesARB",
		"glDeleteQueriesARB",
		"glIsQueryARB",
		"glBeginQueryARB",
		"glEndQueryARB",
		"glGetQueryivARB",
		"glGetQueryObjectivARB",
		"glGetQueryObjectuivARB",

		/* MISC. EXTENSIONS */
		"glDrawBuffersARB",
		"glDrawRangeElementsEXT",
		"glMultiTexCoord2f",

		/* Geometry shader extension api */
#if defined(__APPLE__)
		"glProgramParameteriEXT",
		"glFramebufferTextureEXT",
		"glFramebufferTextureLayerEXT",
		"glFramebufferTextureFaceEXT",
#else
		"glProgramParameteriARB",
		"glFramebufferTextureARB",
		"glFramebufferTextureLayerARB",
		"glFramebufferTextureFaceARB",
#endif

		/* TRANSFORM FEEDBACK EXTENSION */
		"glBindBufferRangeEXT",
		"glBindBufferOffsetEXT",
		"glBindBufferBaseEXT",
		"glBeginTransformFeedbackEXT",
		"glEndTransformFeedbackEXT",
		"glTransformFeedbackVaryingsEXT",
		"glGetTransformFeedbackVaryingEXT",

		/* TRANSFORM FEEDBACK EXTENSION (NVidia version) */
		"glBindBufferRangeNV",
		"glBindBufferOffsetNV",
		"glBindBufferBaseNV",
		"glTransformFeedbackAttribsNV",
		"glTransformFeedbackVaryingsNV",
		"glBeginTransformFeedbackNV",
		"glEndTransformFeedbackNV",
		"glGetVaryingLocationNV",
		"glGetActiveVaryingNV",
		"glActiveVaryingNV",
		"glGetTransformFeedbackVaryingNV",

		"glGetIntegerIndexedvEXT",
		"glGetBooleanIndexedvEXT",

		/* TEXTURE BUFFER EXTENSION */
		"glTexBufferARB",

		/* GPU SHADER4 EXTENSION */
		"glBindFragDataLocationEXT",
		"glGetFragDataLocationEXT",

		/* BLEND EXTENSION */
		"glBlendEquationEXT",

        /* FG Additions 2014-01-31 */
        "glGetShaderiv",
        "glGetShaderInfoLog",
        "glEnableVertexAttribArray",
        "glVertexAttribPointer",
        "glGetProgramInfoLog",
        "glGetAttribLocation",
#if 0
        "glBindBuffer",
        "glBufferSubData",
        "glBindBuffer",
        "glBindBuffer",
        "glDrawArrays",
        "glBindBuffer",
        "glBufferSubData",
        "glBindBuffer",
        "gluBuild2DMipmaps",
        "glGetProgramiv",
        "glGetProgramInfoLog",
        "glValidateProgram",
        "glGetProgramiv",
        "glGetProgramInfoLog",
        "glGetProgramInfoLog",
        "glGetAttribLocation",
        "glGetAttribLocation",
        "glGetAttribLocation",
        "glGetAttribLocation",
        "glGetProgramInfoLog",
        "glGetUniformLocation",

		/* BINDLESS RENDERING EXTENSIONS */
		"glMakeBufferResidentNV",
		"glMakeBufferNonResidentNV",
		"glIsBufferResidentNV",
		"glNamedMakeBufferResidentNV",
		"glNamedMakeBufferNonResidentNV",
		"glIsNamedBufferResidentNV",
		"glGetBufferParameterui64vNV",
		"glNamedGetBufferParameterui64vNV",
		"glGetIntegerui64vNV",
		"glUniformui64NV",
		"glUniformui64vNV",
		"glGetUniformui64vNV",
		"glProgramUnivormui64NV",
		"glProgramUnivormui64vNV",
#endif
		0
	};
	static FPTR *glfuncs[] = {

		/* OpenGL Shading Language API (used for advanced shading) */
		(FPTR*)(&DOUG_glCreateShaderObjectARB),
		(FPTR*)(&DOUG_glShaderSourceARB),
		(FPTR*)(&DOUG_glCompileShaderARB),
		(FPTR*)(&DOUG_glDeleteObjectARB),
		(FPTR*)(&DOUG_glDetachObjectARB),
		(FPTR*)(&DOUG_glAttachObjectARB),
		(FPTR*)(&DOUG_glCreateProgramObjectARB),
		(FPTR*)(&DOUG_glLinkProgramARB),
		(FPTR*)(&DOUG_glUseProgramObjectARB),
		(FPTR*)(&DOUG_glGetUniformLocationARB),
		(FPTR*)(&DOUG_glGetActiveUniformARB),
		(FPTR*)(&DOUG_glValidateProgramARB),
		(FPTR*)(&DOUG_glUniform1fARB),
		(FPTR*)(&DOUG_glUniform2fARB),
		(FPTR*)(&DOUG_glUniform3fARB),
		(FPTR*)(&DOUG_glUniform4fARB),
		(FPTR*)(&DOUG_glUniform1iARB),
		(FPTR*)(&DOUG_glUniform2iARB),
		(FPTR*)(&DOUG_glUniform3iARB),
		(FPTR*)(&DOUG_glUniform4iARB),
		(FPTR*)(&DOUG_glUniform1fvARB),
		(FPTR*)(&DOUG_glUniform2fvARB),
		(FPTR*)(&DOUG_glUniform3fvARB),
		(FPTR*)(&DOUG_glUniform4fvARB),
		(FPTR*)(&DOUG_glUniform1ivARB),
		(FPTR*)(&DOUG_glUniform2ivARB),
		(FPTR*)(&DOUG_glUniform3ivARB),
		(FPTR*)(&DOUG_glUniform4ivARB),
		(FPTR*)(&DOUG_glUniformMatrix2fvARB),
		(FPTR*)(&DOUG_glUniformMatrix3fvARB),
		(FPTR*)(&DOUG_glUniformMatrix4fvARB),
		(FPTR*)(&DOUG_glGetHandleARB),
		(FPTR*)(&DOUG_glGetObjectParameterfvARB),
		(FPTR*)(&DOUG_glGetObjectParameterivARB),
		(FPTR*)(&DOUG_glGetAttachedObjectsARB),
		(FPTR*)(&DOUG_glGetInfoLogARB),
		(FPTR*)(&DOUG_glGetShaderSourceARB),
		(FPTR*)(&DOUG_glGetUniformfvARB),
		(FPTR*)(&DOUG_glGetUniformivARB),
		(FPTR*)(&MY_glClientActiveTextureARB),
		(FPTR*)(&MY_glActiveTextureARB),

		/* Framebuffer Object API (used for shadows) */
		(FPTR*)(&DOUG_glIsRenderbufferEXT),
		(FPTR*)(&DOUG_glBindRenderbufferEXT),
		(FPTR*)(&DOUG_glDeleteRenderbuffersEXT),
		(FPTR*)(&DOUG_glGenRenderbuffersEXT),
		(FPTR*)(&DOUG_glRenderbufferStorageEXT),
		(FPTR*)(&DOUG_glGetRenderbufferParameterivEXT),
		(FPTR*)(&DOUG_glIsFramebufferEXT),
		(FPTR*)(&DOUG_glBindFramebufferEXT),
		(FPTR*)(&DOUG_glDeleteFramebuffersEXT),
		(FPTR*)(&DOUG_glGenFramebuffersEXT),
		(FPTR*)(&DOUG_glCheckFramebufferStatusEXT),
		(FPTR*)(&DOUG_glFramebufferTexture1DEXT),
		(FPTR*)(&DOUG_glFramebufferTexture2DEXT),
		(FPTR*)(&DOUG_glFramebufferTexture3DEXT),
		(FPTR*)(&DOUG_glFramebufferRenderbufferEXT),
		(FPTR*)(&DOUG_glGetFramebufferAttachmentParameterivEXT),
		(FPTR*)(&DOUG_glGenerateMipmapEXT),
		(FPTR*)(&DOUG_glBlitFramebufferEXT),
		(FPTR*)(&DOUG_glRenderbufferStorageMultisampleEXT),

		/* OCCLUSION QUERY API */
		(FPTR*)(&MY_glGenQueriesARB),
		(FPTR*)(&MY_glDeleteQueriesARB),
		(FPTR*)(&MY_glIsQueryARB),
		(FPTR*)(&MY_glBeginQueryARB),
		(FPTR*)(&MY_glEndQueryARB),
		(FPTR*)(&MY_glGetQueryivARB),
		(FPTR*)(&MY_glGetQueryObjectivARB),
		(FPTR*)(&MY_glGetQueryObjectuivARB),

		/* MISC EXTENSIONS */
		(FPTR*)(&DOUG_glDrawBuffersARB),
		(FPTR*)(&DOUG_glDrawRangeElementsEXT),
		(FPTR*)(&MY_glMultiTexCoord2f),

		/* Geometry shader extension api */
		(FPTR*)(&DOUG_glProgramParameteriARB),
		(FPTR*)(&DOUG_glFramebufferTextureARB),
		(FPTR*)(&DOUG_glFramebufferTextureLayerARB),
		(FPTR*)(&DOUG_glFramebufferTextureFaceARB),

		/* TRANSFORM FEEDBACK EXTENSION */
		(FPTR*)(&DOUG_glBindBufferRangeEXT),
		(FPTR*)(&DOUG_glBindBufferOffsetEXT),
		(FPTR*)(&DOUG_glBindBufferBaseEXT),
		(FPTR*)(&DOUG_glBeginTransformFeedbackEXT),
		(FPTR*)(&DOUG_glEndTransformFeedbackEXT),
		(FPTR*)(&DOUG_glTransformFeedbackVaryingsEXT),
		(FPTR*)(&DOUG_glGetTransformFeedbackVaryingEXT),

		/* TRANSFORM FEEDBACK EXTENSION (NVidia version) */
		(FPTR*)(&DOUG_glBindBufferRangeNV),
		(FPTR*)(&DOUG_glBindBufferOffsetNV),
		(FPTR*)(&DOUG_glBindBufferBaseNV),
		(FPTR*)(&DOUG_glTransformFeedbackAttribsNV),
		(FPTR*)(&DOUG_glTransformFeedbackVaryingsNV),
		(FPTR*)(&DOUG_glBeginTransformFeedbackNV),
		(FPTR*)(&DOUG_glEndTransformFeedbackNV),
		(FPTR*)(&DOUG_glGetVaryingLocationNV),
		(FPTR*)(&DOUG_glGetActiveVaryingNV),
		(FPTR*)(&DOUG_glActiveVaryingNV),
		(FPTR*)(&DOUG_glGetTransformFeedbackVaryingNV),

		(FPTR*)(&DOUG_glGetIntegerIndexedvEXT),
		(FPTR*)(&DOUG_glGetBooleanIndexedvEXT),

		/* TEXTURE BUFFER EXTENSION */
		(FPTR*)(&DOUG_glTexBufferARB),

		/* GPU SHADER4 EXTENSION */
		(FPTR*)(&DOUG_glBindFragDataLocationEXT),
		(FPTR*)(&DOUG_glGetFragDataLocationEXT),

		/* BLEND EXTENSION */
		(FPTR*)(&DOUG_glBlendEquationEXT),

        /* FG Additions 2014-01-31 */
        (FPTR*)(&DOUG_glGetShaderiv),
        (FPTR*)(&DOUG_glGetShaderInfoLog),
        (FPTR*)(&DOUG_glEnableVertexAttribArray),
        (FPTR*)(&DOUG_glVertexAttribPointer),
        (FPTR*)(&DOUG_glGetProgramInfoLog),
        (FPTR*)(&DOUG_glGetAttribLocation),
#if 0
        (FPTR*)(&DOUG_glBindBuffer),
        (FPTR*)(&DOUG_glBufferSubData),
        (FPTR*)(&DOUG_glBindBuffer),
        (FPTR*)(&DOUG_glBindBuffer),
        (FPTR*)(&DOUG_glDrawArrays),
        (FPTR*)(&DOUG_glBindBuffer),
        (FPTR*)(&DOUG_glBufferSubData),
        (FPTR*)(&DOUG_glBindBuffer),
        (FPTR*)(&DOUG_gluBuild2DMipmaps),
        (FPTR*)(&DOUG_glGetProgramiv),
        (FPTR*)(&DOUG_glGetProgramInfoLog),
        (FPTR*)(&DOUG_glValidateProgram),
        (FPTR*)(&DOUG_glGetProgramiv),
        (FPTR*)(&DOUG_glGetProgramInfoLog),
        (FPTR*)(&DOUG_glGetProgramInfoLog),
        (FPTR*)(&DOUG_glGetAttribLocation),
        (FPTR*)(&DOUG_glGetAttribLocation),
        (FPTR*)(&DOUG_glGetAttribLocation),
        (FPTR*)(&DOUG_glGetAttribLocation),
        (FPTR*)(&DOUG_glGetProgramInfoLog),
        (FPTR*)(&DOUG_glGetUniformLocation),

		/* BINDLESS RENDERING EXTENSIONS */
		(FPTR*)(&DOUG_glMakeBufferResidentNV),
		(FPTR*)(&DOUG_glMakeBufferNonResidentNV),
		(FPTR*)(&DOUG_glIsBufferResidentNV),
		(FPTR*)(&DOUG_glNamedMakeBufferResidentNV),
		(FPTR*)(&DOUG_glNamedMakeBufferNonResidentNV),
		(FPTR*)(&DOUG_glIsNamedBufferResidentNV),
		(FPTR*)(&DOUG_glGetBufferParameterui64vNV),
		(FPTR*)(&DOUG_glNamedGetBufferParameterui64vNV),
		(FPTR*)(&DOUG_glGetIntegerui64vNV),
		(FPTR*)(&DOUG_glUniformui64NV),
		(FPTR*)(&DOUG_glUniformui64vNV),
		(FPTR*)(&DOUG_glGetUniformui64vNV),
		(FPTR*)(&DOUG_glProgramUnivormui64NV),
		(FPTR*)(&DOUG_glProgramUnivormui64vNV),
#endif
		0
	};

    /* INITIALIZE ALL EXTENSION FUNCTIONS AS DUMMYS FOR STARTERS */
    for( i = 0; glnames[i]; i++ )
        *glfuncs[i] = (FPTR)Dummy;

    for( i = 0; glnames[i]; i++ )
        if( !strcmp( glnames[i], "glMultiTexCoord2f" ) )
            break;
    shader_ext_cnt = i;

    GPU_ptrs_supported = 1;
    OGLSL_supported = 1;

#ifndef __WIN32__
#if GLX_ARB_get_proc_address==0
#error must include GL/glx.h on linux or dagl.h on mac.
#endif
    for( i = 0; glnames[i]; i++ )
    {
        if( !(*glfuncs[i] = (FPTR)glXGetProcAddressARB( glnames[i] )) )
        {
            *glfuncs[i] = (FPTR)Dummy;
            if( i < shader_ext_cnt )
            {
                char mymsg[300];
                sprintf( mymsg, "%s not supported!", glnames[i] );
                DSF_LogStatus( mymsg );
                DSF_LogWarning( "OGLSL not supported!!" );
                OGLSL_supported = 0;
                GPU_ptrs_supported = 0;
                break;
            }
            else
            {
                char mymsg[300];
                sprintf( mymsg, "%s not supported!", glnames[i] );
                DSF_LogStatus( mymsg );
                GPU_ptrs_supported = 0;
            }
        }
    }
#else
    for( i = 0; glnames[i]; i++ )
    {
        if( !(*glfuncs[i] = (FPTR)wglGetProcAddress( glnames[i] )) )
        {
            *glfuncs[i] = (FPTR)Dummy;
            if( i < shader_ext_cnt )
            {
                char mymsg[300];
                sprintf( mymsg, "%s not supported!", glnames[i] );
                DSF_LogStatus( mymsg );
                DSF_LogWarning( "OGLSL not supported!!" );
                OGLSL_supported = 0;
                GPU_ptrs_supported = 0;
                break;
            }
            else
            {
                char mymsg[300];
                sprintf( mymsg, "%s not supported!", glnames[i] );
                DSF_LogStatus( mymsg );
                GPU_ptrs_supported = 0;
            }
        }
    }
#endif

    if ( supports_point_sprites ) {
        STAR_MODEL *pstarmod = stardata->star_models + mymodel;

        // Initialize vertex buffer
        LogGLErrors(0);
        DSF_glGenBuffersARB(1, &starsVBO);
        DSF_glBindBufferARB(GL_ARRAY_BUFFER, starsVBO);
        DSF_glBufferDataARB(GL_ARRAY_BUFFER, sizeof(STAR)*(pstarmod->starlist_cnt), pstarmod->starlist, GL_STATIC_DRAW_ARB);
        LogGLErrors(1);

        // Load the shaders if filenames have been specified
        // if not, load our default
        // vertex shader
        if ( !vs_filename ) {
            vs_source = default_stars_vs;
            DSF_LogStatus("Using default vertex shader.");
        } else {
            char mymsg[300];
            sprintf( mymsg, "Using vertex shader: %s", vs_filename );
            DSF_LogWarning( mymsg );
            vs_source = filetobuf( vs_filename );
        }

        // fragment shader
        if ( !fs_filename ) {
            fs_source = default_stars_fs;
            DSF_LogStatus("Using default fragment shader.");
        } else {
            char mymsg[300];
            sprintf( mymsg, "Using fragment shader: %s", fs_filename );
            DSF_LogWarning( mymsg );
            fs_source = filetobuf( fs_filename );
        }

        if ( (vs_source == NULL) || (fs_source == NULL) ) {
            ShaderError( "Error reading specified star shader files" );
        }

        ShaderProgram = DOUG_glCreateProgramObjectARB();
        if (ShaderProgram == 0) {
            ShaderError( "Error creating shader program." );
            return 0;
        }

        AddShader("STARS VERTEX SHADER", ShaderProgram, vs_source, GL_VERTEX_SHADER_ARB);
        AddShader("STARS FRAGMENT SHADER", ShaderProgram, fs_source, GL_FRAGMENT_SHADER_ARB);

        GLint success = 0;
        char ErrorLog[1024] = { 0 };

        DOUG_glLinkProgramARB(ShaderProgram);
        //glGetProgramiv(ShaderProgram, GL_LINK_STATUS, &success);
        DOUG_glGetObjectParameterivARB( ShaderProgram, GL_OBJECT_LINK_STATUS_ARB, &success );
        if (success == 0) {
            DOUG_glGetProgramInfoLog(ShaderProgram, sizeof(ErrorLog), NULL, ErrorLog);
            sprintf( buff, "Error linking stars shader program: '%s'", ErrorLog);
            ShaderError( buff );
            return 0;
        }

        DOUG_glValidateProgramARB(ShaderProgram);
        //glGetProgramiv(ShaderProgram, GL_VALIDATE_STATUS, &success);
        DOUG_glGetObjectParameterivARB( ShaderProgram, GL_OBJECT_VALIDATE_STATUS_ARB, &success );
        if (!success) {
            DOUG_glGetProgramInfoLog(ShaderProgram, sizeof(ErrorLog), NULL, ErrorLog);
            sprintf( buff, "Invalid shader program: '%s'", ErrorLog);
            ShaderError( buff );
            return 0;
        }

        // Free the source character arrays since we don't need them anymore
        if (vs_filename && vs_source) free(vs_source);
        if (fs_filename && fs_source) free(fs_source);

        DOUG_glUseProgramObjectARB(ShaderProgram);

        // Get indices to variables in the shader program
        tex0_location      = DOUG_glGetUniformLocationARB(ShaderProgram, "tex0");
        tex1_location      = DOUG_glGetUniformLocationARB(ShaderProgram, "tex1");
        tex2_location      = DOUG_glGetUniformLocationARB(ShaderProgram, "tex2");
        tex3_location      = DOUG_glGetUniformLocationARB(ShaderProgram, "tex3");
        tex4_location      = DOUG_glGetUniformLocationARB(ShaderProgram, "tex4");
        tex5_location      = DOUG_glGetUniformLocationARB(ShaderProgram, "tex5");
        tex6_location      = DOUG_glGetUniformLocationARB(ShaderProgram, "tex6");
        tex7_location      = DOUG_glGetUniformLocationARB(ShaderProgram, "tex7");
        viewillum_location = DOUG_glGetUniformLocationARB(ShaderProgram, "view_illum");
        viewexp_location   = DOUG_glGetUniformLocationARB(ShaderProgram, "view_exp");
        pmin_location      = DOUG_glGetUniformLocationARB(ShaderProgram, "pmin");
        pmax_location      = DOUG_glGetUniformLocationARB(ShaderProgram, "pmax");
	    velocity_location  = DOUG_glGetUniformLocationARB(ShaderProgram, "velocity"); // Andrew Rhodes

        if ( viewillum_location == -1
          || viewexp_location   == -1
          || pmin_location      == -1
          || pmax_location      == -1
          || tex0_location      == -1
          || tex1_location      == -1
          || tex2_location      == -1
          || tex3_location      == -1
          || tex4_location      == -1
          || tex5_location      == -1
          || tex6_location      == -1
          || tex7_location      == -1 
/*	      || velocity_location  == -1 /*Andrew Rhodes*/) {
            DOUG_glGetProgramInfoLog(ShaderProgram, sizeof(ErrorLog), NULL, ErrorLog);
            sprintf( buff, "Could not find a required uniform in shader: '%s'", ErrorLog );
            ShaderError( buff );
            err = 1;
        }
        pos_location       = DOUG_glGetAttribLocation(ShaderProgram, "Position");
        relbright_location = DOUG_glGetAttribLocation(ShaderProgram, "rel_brightness");
        imgbright_location = DOUG_glGetAttribLocation(ShaderProgram, "img_brightness");
        imgscale_location  = DOUG_glGetAttribLocation(ShaderProgram, "img_scale");
        texunit_location   = DOUG_glGetAttribLocation(ShaderProgram, "tex_unit");
        if ( pos_location       == -1 
          || relbright_location == -1 
          || imgbright_location == -1
          || imgscale_location  == -1
          || texunit_location   == -1 ) {
            DOUG_glGetProgramInfoLog(ShaderProgram, sizeof(ErrorLog), NULL, ErrorLog);
            sprintf( buff, "Could not find a required attribute in shader: '%s'", ErrorLog );
            ShaderError( buff );
            err = 1;
        }

        DOUG_glUseProgramObjectARB(0);


        //gScaleLocation = glGetUniformLocation(ShaderProgram, "gScale");
        //assert(gScaleLocation != 0xFFFFFFFF);
    }

	return !err;
}

