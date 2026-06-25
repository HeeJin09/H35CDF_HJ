/* Automation Studio generated header file */
/* Do not edit ! */

#ifndef _BUR_1781968525_52_
#define _BUR_1781968525_52_

#include <bur/plctypes.h>

/* Datatypes and datatypes of function blocks */
typedef enum UsbDevLinkState_enum
{	ST_USB_DEVLINK_INIT,
	ST_USB_DEVLINK_WAIT,
	ST_USB_DEVLINK_GET_DEVLINK,
	ST_USB_DEVLINK_DONE
} UsbDevLinkState_enum;

typedef enum UsbCheckState_enum
{	ST_USB_CHECK_INIT,
	ST_USB_CHECK_WAIT,
	ST_USB_CHECK_NODE_LIST_GET,
	ST_USB_CHECK_NODE_GET,
	ST_USB_CHECK_DONE
} UsbCheckState_enum;

typedef struct UsbDevLinkCtrl_Input_Par_typ
{	unsigned long nUsbNodeIdBuffer;
	struct usbNode_typ nUsbDataBuffer;
} UsbDevLinkCtrl_Input_Par_typ;

typedef struct UsbDevLinkCtrl_Input_typ
{	struct UsbDevLinkCtrl_Input_Par_typ Par;
} UsbDevLinkCtrl_Input_typ;

typedef struct UsbDevLink_Output_Stauts_typ
{	plcbit bUsbEnable;
} UsbDevLink_Output_Stauts_typ;

typedef struct UsbDevLink_Output_typ
{	struct UsbDevLink_Output_Stauts_typ Status;
} UsbDevLink_Output_typ;

typedef struct UsbDevLinkCtrl_typ
{	struct UsbDevLinkCtrl_Input_typ Input;
	struct UsbDevLink_Output_typ Output;
} UsbDevLinkCtrl_typ;






__asm__(".section \".plc\"");

/* Used IEC files */
__asm__(".ascii \"iecfile \\\"Logical/Source/InitSetting/DeivceLink/UsbDevLink/Types.typ\\\" scope \\\"local\\\"\\n\"");

/* Exported library functions and function blocks */

__asm__(".previous");


#endif /* _BUR_1781968525_52_ */

