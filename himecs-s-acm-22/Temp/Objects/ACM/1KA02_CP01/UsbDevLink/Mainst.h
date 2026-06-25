#ifndef __AS__TYPE_
#define __AS__TYPE_
typedef struct {
	unsigned char bit0  : 1;
	unsigned char bit1  : 1;
	unsigned char bit2  : 1;
	unsigned char bit3  : 1;
	unsigned char bit4  : 1;
	unsigned char bit5  : 1;
	unsigned char bit6  : 1;
	unsigned char bit7  : 1;
} _1byte_bit_field_;

typedef struct {
	unsigned short bit0  : 1;
	unsigned short bit1  : 1;
	unsigned short bit2  : 1;
	unsigned short bit3  : 1;
	unsigned short bit4  : 1;
	unsigned short bit5  : 1;
	unsigned short bit6  : 1;
	unsigned short bit7  : 1;
	unsigned short bit8  : 1;
	unsigned short bit9  : 1;
	unsigned short bit10 : 1;
	unsigned short bit11 : 1;
	unsigned short bit12 : 1;
	unsigned short bit13 : 1;
	unsigned short bit14 : 1;
	unsigned short bit15 : 1;
} _2byte_bit_field_;

typedef struct {
	unsigned long bit0  : 1;
	unsigned long bit1  : 1;
	unsigned long bit2  : 1;
	unsigned long bit3  : 1;
	unsigned long bit4  : 1;
	unsigned long bit5  : 1;
	unsigned long bit6  : 1;
	unsigned long bit7  : 1;
	unsigned long bit8  : 1;
	unsigned long bit9  : 1;
	unsigned long bit10 : 1;
	unsigned long bit11 : 1;
	unsigned long bit12 : 1;
	unsigned long bit13 : 1;
	unsigned long bit14 : 1;
	unsigned long bit15 : 1;
	unsigned long bit16 : 1;
	unsigned long bit17 : 1;
	unsigned long bit18 : 1;
	unsigned long bit19 : 1;
	unsigned long bit20 : 1;
	unsigned long bit21 : 1;
	unsigned long bit22 : 1;
	unsigned long bit23 : 1;
	unsigned long bit24 : 1;
	unsigned long bit25 : 1;
	unsigned long bit26 : 1;
	unsigned long bit27 : 1;
	unsigned long bit28 : 1;
	unsigned long bit29 : 1;
	unsigned long bit30 : 1;
	unsigned long bit31 : 1;
} _4byte_bit_field_;
#endif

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

#ifndef __AS__TYPE_gDevLinkCtrl_Input_Cmd_typ
#define __AS__TYPE_gDevLinkCtrl_Input_Cmd_typ
typedef struct gDevLinkCtrl_Input_Cmd_typ
{	plcbit bGetLink;
	plcbit bUsbCheck;
} gDevLinkCtrl_Input_Cmd_typ;
#endif

#ifndef __AS__TYPE_gDevLinkCtrl_Input_Par_typ
#define __AS__TYPE_gDevLinkCtrl_Input_Par_typ
typedef struct gDevLinkCtrl_Input_Par_typ
{	plcstring DeviceName[21];
	plcstring DevicePath[21];
} gDevLinkCtrl_Input_Par_typ;
#endif

#ifndef __AS__TYPE_gDevLinkCtrl_Input_typ
#define __AS__TYPE_gDevLinkCtrl_Input_typ
typedef struct gDevLinkCtrl_Input_typ
{	gDevLinkCtrl_Input_Cmd_typ Cmd;
	gDevLinkCtrl_Input_Par_typ Par;
} gDevLinkCtrl_Input_typ;
#endif

#ifndef __AS__TYPE_gDevLinkCtrl_Output_Monitor_typ
#define __AS__TYPE_gDevLinkCtrl_Output_Monitor_typ
typedef struct gDevLinkCtrl_Output_Monitor_typ
{	unsigned long DevLinkHandle;
} gDevLinkCtrl_Output_Monitor_typ;
#endif

#ifndef __AS__TYPE_gDevLinkCtrl_Output_Status_typ
#define __AS__TYPE_gDevLinkCtrl_Output_Status_typ
typedef struct gDevLinkCtrl_Output_Status_typ
{	plcbit DevLinkDone;
	plcbit UsbCheckDone;
} gDevLinkCtrl_Output_Status_typ;
#endif

#ifndef __AS__TYPE_gDevLinkCtrl_Output_typ
#define __AS__TYPE_gDevLinkCtrl_Output_typ
typedef struct gDevLinkCtrl_Output_typ
{	gDevLinkCtrl_Output_Monitor_typ Monitor;
	gDevLinkCtrl_Output_Status_typ Status;
} gDevLinkCtrl_Output_typ;
#endif

#ifndef __AS__TYPE_gDevLinkCtrl_typ
#define __AS__TYPE_gDevLinkCtrl_typ
typedef struct gDevLinkCtrl_typ
{	gDevLinkCtrl_Input_typ Input;
	gDevLinkCtrl_Output_typ Output;
} gDevLinkCtrl_typ;
#endif

#ifndef __AS__TYPE_gParFile_Input_Cmd_typ
#define __AS__TYPE_gParFile_Input_Cmd_typ
typedef struct gParFile_Input_Cmd_typ
{	plcbit bParSetFileStart;
} gParFile_Input_Cmd_typ;
#endif

#ifndef __AS__TYPE_gParFile_Input_Par_ReadData_typ
#define __AS__TYPE_gParFile_Input_Par_ReadData_typ
typedef struct gParFile_Input_Par_ReadData_typ
{	plcstring strNewIP_IF2[16];
	plcstring strNewIP_IF3[16];
	plcstring strNewNetMask_IF2[16];
	plcstring strNewNetMask_IF3[16];
	plcstring strDgateway_IF2[16];
	plcstring strDgateway_IF3[16];
	plcstring strtData[40][41];
} gParFile_Input_Par_ReadData_typ;
#endif

#ifndef __AS__TYPE_gParFile_Input_Par_typ
#define __AS__TYPE_gParFile_Input_Par_typ
typedef struct gParFile_Input_Par_typ
{	unsigned char nReadBuffer[700];
	gParFile_Input_Par_ReadData_typ ReadData;
	plcstring srtFileName[21];
	plcstring srtDeviceName[21];
} gParFile_Input_Par_typ;
#endif

#ifndef __AS__TYPE_gParFile_Input_typ
#define __AS__TYPE_gParFile_Input_typ
typedef struct gParFile_Input_typ
{	gParFile_Input_Cmd_typ Cmd;
	gParFile_Input_Par_typ Par;
} gParFile_Input_typ;
#endif

#ifndef __AS__TYPE_gParFile_Out_Status_typ
#define __AS__TYPE_gParFile_Out_Status_typ
typedef struct gParFile_Out_Status_typ
{	plcbit bFileHandlingDone;
	plcbit bIpSaveDone_IF2;
	plcbit bIpSaveDone_IF3;
	plcbit bNmaskSaveDone_IF2;
	plcbit bNmaskSaveDone_IF3;
	plcbit bDgatewaySaveDone_IF2;
	plcbit bDgatewaySaveDone_IF3;
	plcbit bDataSaveDone;
} gParFile_Out_Status_typ;
#endif

#ifndef __AS__TYPE_gParFile_Out_typ
#define __AS__TYPE_gParFile_Out_typ
typedef struct gParFile_Out_typ
{	gParFile_Out_Status_typ Stauts;
} gParFile_Out_typ;
#endif

#ifndef __AS__TYPE_gParFile_typ
#define __AS__TYPE_gParFile_typ
typedef struct gParFile_typ
{	gParFile_Input_typ Input;
	gParFile_Out_typ Output;
} gParFile_typ;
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
_GLOBAL gDevLinkCtrl_typ gxDevUsbLink;
_GLOBAL gParFile_typ gParFile;
_GLOBAL unsigned short MAX_FILE_DATA_SIZE;
_GLOBAL unsigned short MAX_FILE_DATA_SIZE_MINUS_ONE;
_GLOBAL unsigned char NUM_PAR_REAL_DATA;
_GLOBAL unsigned char NUM_PAR_REAL_DATA_MINUS_ONE;
_GLOBAL unsigned short ERR_OK;
_GLOBAL unsigned short ERR_FUB_ENABLE_FALSE;
_GLOBAL unsigned short ERR_FUB_BUSY;
_GLOBAL unsigned char asusb_CLASS_MASS_STORAGE;
_GLOBAL unsigned short asusbERR_USB_NOTFOUND;
static void __AS__Action__atUsbCheck(void);
static void __AS__Action__AtUsbDevLink(void);
