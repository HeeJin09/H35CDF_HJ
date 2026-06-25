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

#ifndef __AS__TYPE_IO_REG_RESULT_enum
#define __AS__TYPE_IO_REG_RESULT_enum
typedef enum IO_REG_RESULT_enum
{	IO_REG_OK = 0,
	IO_REG_ERR_NOT_IMPORTED = 1,
	IO_REG_ERR_POINT_COUNT = 2,
	IO_REG_ERR_REQUIRED_PACKAGE = 3,
	IO_REG_ERR_PAYLOAD_SIZE = 4,
	IO_REG_ERR_SCALE_ZERO = 5,
	IO_REG_ERR_RANGE_INVALID = 6,
} IO_REG_RESULT_enum;
#endif

#ifndef __AS__TYPE_IoRegistryEntry_typ
#define __AS__TYPE_IoRegistryEntry_typ
typedef struct IoRegistryEntry_typ
{	plcbit Valid;
	unsigned short PointIndex;
	unsigned short ID;
	unsigned short Address;
	unsigned short Bit;
	unsigned short ModuleID;
	unsigned short ModuleNameID;
	unsigned short ModuleCh;
	signed short MinRaw;
	signed short MaxRaw;
	float Min;
	float Max;
	unsigned short Scale;
	unsigned short SignalType;
	unsigned short AlarmType;
	unsigned short AlarmID;
	unsigned short ModbusID;
	unsigned short MonitoringID;
	unsigned short ParameterID;
	unsigned short ParameterMinID;
	unsigned short ParameterMaxID;
	plcstring TagName[81];
	plcstring Description[121];
} IoRegistryEntry_typ;
#endif

#ifndef __AS__TYPE_IoRegistryStatus_typ
#define __AS__TYPE_IoRegistryStatus_typ
typedef struct IoRegistryStatus_typ
{	plcbit Ready;
	plcbit Busy;
	plcbit Error;
	IO_REG_RESULT_enum Result;
	unsigned short PointCount;
	unsigned short ValidPointCount;
	unsigned short ErrorPointIndex;
	plcbit Imported;
	plcbit BuildDone;
} IoRegistryStatus_typ;
#endif

#ifndef __AS__TYPE_IoRegistry_typ
#define __AS__TYPE_IoRegistry_typ
typedef struct IoRegistry_typ
{	struct IoRegistryEntry_typ Entry[512];
	IoRegistryStatus_typ Status;
} IoRegistry_typ;
#endif

#ifndef __AS__TYPE_IO_IDINFO_STATE_enum
#define __AS__TYPE_IO_IDINFO_STATE_enum
typedef enum IO_IDINFO_STATE_enum
{	IO_IDINFO_IDLE = 0,
	IO_IDINFO_OPEN = 1,
	IO_IDINFO_READ = 2,
	IO_IDINFO_CLOSE = 3,
	IO_IDINFO_PARSE = 4,
	IO_IDINFO_BUILD_REG = 5,
	IO_IDINFO_DONE = 6,
	IO_IDINFO_ERROR = 7,
} IO_IDINFO_STATE_enum;
#endif

#ifndef __AS__TYPE_IO_IDINFO_RESULT_enum
#define __AS__TYPE_IO_IDINFO_RESULT_enum
typedef enum IO_IDINFO_RESULT_enum
{	IO_IDINFO_OK = 0,
	IO_IDINFO_ERR_FILE_OPEN = 1,
	IO_IDINFO_ERR_FILE_READ = 2,
	IO_IDINFO_ERR_FILE_CLOSE = 3,
	IO_IDINFO_ERR_FILE_SIZE = 4,
	IO_IDINFO_ERR_TOP_HEADER = 5,
	IO_IDINFO_ERR_PACKAGE_OVERRUN = 6,
	IO_IDINFO_ERR_PACKAGE_COUNT = 7,
	IO_IDINFO_ERR_PACKAGE_DUP = 8,
	IO_IDINFO_ERR_REQUIRED_PACKAGE = 9,
	IO_IDINFO_ERR_PAYLOAD_SIZE = 10,
	IO_IDINFO_ERR_POINT_COUNT = 11,
	IO_IDINFO_ERR_SCALE_ZERO = 12,
	IO_IDINFO_ERR_RANGE_INVALID = 13,
} IO_IDINFO_RESULT_enum;
#endif

#ifndef __AS__TYPE_IoIDInfoImportStatus_typ
#define __AS__TYPE_IoIDInfoImportStatus_typ
typedef struct IoIDInfoImportStatus_typ
{	IO_IDINFO_STATE_enum State;
	IO_IDINFO_RESULT_enum Result;
	plcbit Ready;
	plcbit Busy;
	plcbit Done;
	plcbit Error;
	unsigned long FileSize;
	unsigned long BytesRead;
	unsigned long TopPayloadOffset;
	unsigned long TopPayloadSize;
	unsigned short PackageCount;
	unsigned short PointCount;
	unsigned long ErrorPackageID;
	unsigned long ErrorOffset;
	unsigned short ErrorPointIndex;
	unsigned short FileStatus;
} IoIDInfoImportStatus_typ;
#endif

#ifndef __AS__TYPE_IoPkgInfo_typ
#define __AS__TYPE_IoPkgInfo_typ
typedef struct IoPkgInfo_typ
{	unsigned long IdNumber;
	unsigned long Size;
	unsigned long StartAddress;
} IoPkgInfo_typ;
#endif

#ifndef __AS__TYPE_IoPkgDir_typ
#define __AS__TYPE_IoPkgDir_typ
typedef struct IoPkgDir_typ
{	IoPkgInfo_typ Header;
	IoPkgInfo_typ ID;
	IoPkgInfo_typ Address;
	IoPkgInfo_typ Bit;
	IoPkgInfo_typ ModuleID;
	IoPkgInfo_typ ModuleName;
	IoPkgInfo_typ ModuleCh;
	IoPkgInfo_typ EngMin;
	IoPkgInfo_typ EngMax;
	IoPkgInfo_typ Scale;
	IoPkgInfo_typ SignalType;
	IoPkgInfo_typ AlarmType;
	IoPkgInfo_typ AlarmID;
	IoPkgInfo_typ ModbusID;
	IoPkgInfo_typ MonitoringID;
	IoPkgInfo_typ ParameterID;
	IoPkgInfo_typ ParameterMinID;
	IoPkgInfo_typ ParameterMaxID;
} IoPkgDir_typ;
#endif

#ifndef __AS__TYPE_IoPointImportTbl_typ
#define __AS__TYPE_IoPointImportTbl_typ
typedef struct IoPointImportTbl_typ
{	unsigned short ID[512];
	unsigned short Address[512];
	unsigned short Bit[512];
	unsigned short ModuleID[512];
	unsigned short ModuleName[512];
	unsigned short ModuleCh[512];
	signed short EngMin[512];
	signed short EngMax[512];
	unsigned short Scale[512];
	unsigned short SignalType[512];
	unsigned short AlarmType[512];
	unsigned short AlarmID[512];
	unsigned short ModbusID[512];
	unsigned short MonitoringID[512];
	unsigned short ParameterID[512];
	unsigned short ParameterMinID[512];
	unsigned short ParameterMaxID[512];
} IoPointImportTbl_typ;
#endif

struct FileOpen
{	unsigned long pDevice;
	unsigned long pFile;
	unsigned char mode;
	unsigned short status;
	unsigned long ident;
	unsigned long filelen;
	unsigned short i_state;
	unsigned short i_result;
	unsigned long i_tmp;
	plcbit enable;
};
_BUR_PUBLIC void FileOpen(struct FileOpen* inst);
struct FileClose
{	unsigned long ident;
	unsigned short status;
	unsigned short i_state;
	unsigned short i_result;
	unsigned long i_tmp;
	plcbit enable;
};
_BUR_PUBLIC void FileClose(struct FileClose* inst);
struct FileReadEx
{	unsigned long ident;
	unsigned long offset;
	unsigned long pDest;
	unsigned long len;
	unsigned short status;
	unsigned long bytesread;
	unsigned short i_state;
	unsigned short i_result;
	unsigned long i_tmp;
	plcbit enable;
};
_BUR_PUBLIC void FileReadEx(struct FileReadEx* inst);
_BUR_PUBLIC unsigned long brsmemset(unsigned long pDest, unsigned char value, unsigned long length);
_BUR_PUBLIC unsigned long brsmemcpy(unsigned long pDest, unsigned long pSrc, unsigned long length);
_BUR_LOCAL plcbit AutoImportEnable;
_BUR_LOCAL plcbit IDInfoImportStart;
_BUR_LOCAL plcbit IDInfoImportStartOld;
_BUR_LOCAL plcbit IDInfoImportStartEdge;
_BUR_LOCAL plcbit ImportRequested;
_BUR_LOCAL IoIDInfoImportStatus_typ IDInfoImportStatus;
_BUR_LOCAL plcstring IDInfoDevice[33];
_BUR_LOCAL plcstring IDInfoFileName[37];
_BUR_LOCAL struct FileOpen IDInfo_FileOpener;
_BUR_LOCAL struct FileReadEx IDInfo_FileReader;
_BUR_LOCAL struct FileClose IDInfo_FileCloser;
_BUR_LOCAL unsigned long IDInfoFileIdent;
_BUR_LOCAL unsigned char IDInfoBuffer[32768];
_BUR_LOCAL IoPointImportTbl_typ IoPointImportTbl;
_BUR_LOCAL IoPkgDir_typ IoPkgDir;
_BUR_LOCAL unsigned short IoPointCount;
_BUR_LOCAL unsigned long ParseOffset;
_BUR_LOCAL unsigned long PayloadStart;
_BUR_LOCAL unsigned long PayloadEnd;
_BUR_LOCAL unsigned long PackageID;
_BUR_LOCAL unsigned long PayloadSize;
_BUR_LOCAL unsigned short RegistryIndex;
_BUR_LOCAL unsigned short ScaleValue;
_BUR_LOCAL signed short MinValue;
_BUR_LOCAL signed short MaxValue;
_GLOBAL IoRegistry_typ IoRegistry;
_GLOBAL unsigned short ERR_FUB_BUSY;
_GLOBAL unsigned char fiREAD_ONLY;
_GLOBAL unsigned short MAX_IO_POINTS;
_GLOBAL unsigned short MAX_IO_POINTS_MINUS1;
_GLOBAL unsigned short IO_SIG_NONE;
_GLOBAL unsigned short MAX_IDINFO_FILE_BYTES;
_GLOBAL unsigned short MAX_IDINFO_FILE_BYTES_MINUS1;
_GLOBAL unsigned long IDINFO_HEADER_SIZE;
_GLOBAL unsigned long IDINFO_ELEM_U16_SIZE;
_GLOBAL unsigned long IDINFO_PKG_TOP;
_GLOBAL unsigned long IDINFO_PKG_ID;
_GLOBAL unsigned long IDINFO_PKG_ADDRESS;
_GLOBAL unsigned long IDINFO_PKG_BIT;
_GLOBAL unsigned long IDINFO_PKG_MODULE_ID;
_GLOBAL unsigned long IDINFO_PKG_MODULE_NAME;
_GLOBAL unsigned long IDINFO_PKG_MODULE_CHANNEL;
_GLOBAL unsigned long IDINFO_PKG_MIN;
_GLOBAL unsigned long IDINFO_PKG_MAX;
_GLOBAL unsigned long IDINFO_PKG_SCALE;
_GLOBAL unsigned long IDINFO_PKG_SIGNAL_TYPE;
_GLOBAL unsigned long IDINFO_PKG_ALARM_TYPE;
_GLOBAL unsigned long IDINFO_PKG_ALARM_ID;
_GLOBAL unsigned long IDINFO_PKG_MODBUS_ID;
_GLOBAL unsigned long IDINFO_PKG_MONITORING_ID;
_GLOBAL unsigned long IDINFO_PKG_PARAMETER_ID;
_GLOBAL unsigned long IDINFO_PKG_PARAMETER_MIN_ID;
_GLOBAL unsigned long IDINFO_PKG_PARAMETER_MAX_ID;
