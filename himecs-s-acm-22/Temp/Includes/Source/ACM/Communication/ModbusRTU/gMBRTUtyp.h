/* Automation Studio generated header file */
/* Do not edit ! */

#ifndef _BUR_1781968525_12_
#define _BUR_1781968525_12_

#include <bur/plctypes.h>

/* Datatypes and datatypes of function blocks */
typedef struct gMbCtrl_Slave_Buffer_typ
{	unsigned short RD40000;
} gMbCtrl_Slave_Buffer_typ;

typedef struct gMbCtrl_Slave_DATA_typ
{	unsigned short DATA40000;
} gMbCtrl_Slave_DATA_typ;

typedef struct gMbCtrl_Slave_typ
{	struct gMbCtrl_Slave_Buffer_typ Buffer;
	struct gMbCtrl_Slave_DATA_typ Data;
} gMbCtrl_Slave_typ;

typedef struct gMbCtrl_Master_Cmd_typ
{	plcbit RD40000;
} gMbCtrl_Master_Cmd_typ;

typedef struct gMbCtrl_Master_Buffer_typ
{	unsigned short RD40000;
} gMbCtrl_Master_Buffer_typ;

typedef struct gMbCtrl_Master_Data_typ
{	unsigned short DATA40000;
} gMbCtrl_Master_Data_typ;

typedef struct gMbCtrl_Master_typ
{	struct gMbCtrl_Master_Cmd_typ Cmd;
	struct gMbCtrl_Master_Buffer_typ Buffer;
	struct gMbCtrl_Master_Data_typ Data;
} gMbCtrl_Master_typ;

typedef struct gMbCtrl_typ
{	struct gMbCtrl_Slave_typ Slave;
	struct gMbCtrl_Master_typ Master;
} gMbCtrl_typ;






__asm__(".section \".plc\"");

/* Used IEC files */
__asm__(".ascii \"iecfile \\\"Logical/Source/ACM/Communication/ModbusRTU/gMBRTU.typ\\\" scope \\\"global\\\"\\n\"");

/* Exported library functions and function blocks */

__asm__(".previous");


#endif /* _BUR_1781968525_12_ */

