/* Automation Studio generated header file */
/* Do not edit ! */

#ifndef _BUR_1782804238_27_
#define _BUR_1782804238_27_

#include <bur/plctypes.h>

/* Datatypes and datatypes of function blocks */
typedef struct gDevLinkCtrl_Input_Cmd_typ
{	plcbit bGetLink;
	plcbit bUsbCheck;
} gDevLinkCtrl_Input_Cmd_typ;

typedef struct gDevLinkCtrl_Input_Par_typ
{	plcstring DeviceName[21];
	plcstring DevicePath[21];
} gDevLinkCtrl_Input_Par_typ;

typedef struct gDevLinkCtrl_Input_typ
{	struct gDevLinkCtrl_Input_Cmd_typ Cmd;
	struct gDevLinkCtrl_Input_Par_typ Par;
} gDevLinkCtrl_Input_typ;

typedef struct gDevLinkCtrl_Output_Monitor_typ
{	unsigned long DevLinkHandle;
} gDevLinkCtrl_Output_Monitor_typ;

typedef struct gDevLinkCtrl_Output_Status_typ
{	plcbit DevLinkDone;
	plcbit UsbCheckDone;
} gDevLinkCtrl_Output_Status_typ;

typedef struct gDevLinkCtrl_Output_typ
{	struct gDevLinkCtrl_Output_Monitor_typ Monitor;
	struct gDevLinkCtrl_Output_Status_typ Status;
} gDevLinkCtrl_Output_typ;

typedef struct gDevLinkCtrl_typ
{	struct gDevLinkCtrl_Input_typ Input;
	struct gDevLinkCtrl_Output_typ Output;
} gDevLinkCtrl_typ;






__asm__(".section \".plc\"");

/* Used IEC files */
__asm__(".ascii \"iecfile \\\"Logical/Source/InitSetting/DeivceLink/gxDevLink.typ\\\" scope \\\"global\\\"\\n\"");

/* Exported library functions and function blocks */

__asm__(".previous");


#endif /* _BUR_1782804238_27_ */

