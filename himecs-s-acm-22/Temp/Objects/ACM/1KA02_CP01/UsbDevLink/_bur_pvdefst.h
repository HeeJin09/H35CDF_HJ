#ifndef __AS__TYPE_UsbDevLinkState_enum
#define __AS__TYPE_UsbDevLinkState_enum
typedef enum UsbDevLinkState_enum
{	ST_USB_DEVLINK_INIT = 0,
	ST_USB_DEVLINK_WAIT = 1,
	ST_USB_DEVLINK_GET_DEVLINK = 2,
	ST_USB_DEVLINK_DONE = 3,
} UsbDevLinkState_enum;
#endif

#ifndef __AS__TYPE_UsbCheckState_enum
#define __AS__TYPE_UsbCheckState_enum
typedef enum UsbCheckState_enum
{	ST_USB_CHECK_INIT = 0,
	ST_USB_CHECK_WAIT = 1,
	ST_USB_CHECK_NODE_LIST_GET = 2,
	ST_USB_CHECK_NODE_GET = 3,
	ST_USB_CHECK_DONE = 4,
} UsbCheckState_enum;
#endif

#ifndef __AS__TYPE_usbNode_typ
#define __AS__TYPE_usbNode_typ
typedef struct usbNode_typ
{	unsigned short interfaceClass;
	unsigned short interfaceSubClass;
	unsigned short interfaceProtocol;
	unsigned short vendorId;
	unsigned short productId;
	unsigned short bcdDevice;
	plcstring ifName[128];
} usbNode_typ;
#endif

#ifndef __AS__TYPE_UsbDevLinkCtrl_Input_Par_typ
#define __AS__TYPE_UsbDevLinkCtrl_Input_Par_typ
typedef struct UsbDevLinkCtrl_Input_Par_typ
{	unsigned long nUsbNodeIdBuffer;
	usbNode_typ nUsbDataBuffer;
} UsbDevLinkCtrl_Input_Par_typ;
#endif

#ifndef __AS__TYPE_UsbDevLinkCtrl_Input_typ
#define __AS__TYPE_UsbDevLinkCtrl_Input_typ
typedef struct UsbDevLinkCtrl_Input_typ
{	UsbDevLinkCtrl_Input_Par_typ Par;
} UsbDevLinkCtrl_Input_typ;
#endif

#ifndef __AS__TYPE_UsbDevLink_Output_Stauts_typ
#define __AS__TYPE_UsbDevLink_Output_Stauts_typ
typedef struct UsbDevLink_Output_Stauts_typ
{	plcbit bUsbEnable;
} UsbDevLink_Output_Stauts_typ;
#endif

#ifndef __AS__TYPE_UsbDevLink_Output_typ
#define __AS__TYPE_UsbDevLink_Output_typ
typedef struct UsbDevLink_Output_typ
{	UsbDevLink_Output_Stauts_typ Status;
} UsbDevLink_Output_typ;
#endif

#ifndef __AS__TYPE_UsbDevLinkCtrl_typ
#define __AS__TYPE_UsbDevLinkCtrl_typ
typedef struct UsbDevLinkCtrl_typ
{	UsbDevLinkCtrl_Input_typ Input;
	UsbDevLink_Output_typ Output;
} UsbDevLinkCtrl_typ;
#endif

struct UsbNodeListGet
{	unsigned long pBuffer;
	unsigned long bufferSize;
	unsigned short filterInterfaceClass;
	unsigned short filterInterfaceSubClass;
	unsigned short status;
	unsigned long allNodes;
	unsigned long listNodes;
	unsigned long attachDetachCount;
	unsigned short i_state;
	unsigned short i_result;
	unsigned long i_tmp;
	plcbit enable;
};
_BUR_PUBLIC void UsbNodeListGet(struct UsbNodeListGet* inst);
struct UsbNodeGet
{	unsigned long nodeId;
	unsigned long pBuffer;
	unsigned long bufferSize;
	unsigned short status;
	unsigned short i_state;
	unsigned short i_result;
	unsigned long i_tmp;
	plcbit enable;
};
_BUR_PUBLIC void UsbNodeGet(struct UsbNodeGet* inst);
struct DevLink
{	unsigned long pDevice;
	unsigned long pParam;
	unsigned short status;
	unsigned long handle;
	unsigned short i_state;
	unsigned short i_result;
	unsigned long i_tmp;
	plcbit enable;
};
_BUR_PUBLIC void DevLink(struct DevLink* inst);
_BUR_LOCAL struct DevLink FB_DevLink;
_BUR_LOCAL struct UsbNodeListGet FB_UsbNodeListGet;
_BUR_LOCAL struct UsbNodeGet FB_UsbNodeGet;
_BUR_LOCAL UsbDevLinkCtrl_typ UsbDevLinkCtrl;
_BUR_LOCAL UsbDevLinkState_enum nUsbDevLinkState;
_BUR_LOCAL UsbCheckState_enum nUsbCheckState;
_BUR_LOCAL plcbit bUsbCheckStart;
_BUR_LOCAL unsigned long udiPrevAttDetCnt;
