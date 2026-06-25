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

struct fbBitMani
{	unsigned char usiData;
	unsigned char usiNoOfBits;
	unsigned char usiStartBitPos;
	unsigned char usiOut;
	unsigned char usiCnt;
	unsigned char usiShiftedData;
	unsigned char usiTmpOut;
};
_BUR_PUBLIC void fbBitMani(struct fbBitMani* inst);
_BUR_PUBLIC double fCalCode2Analog(signed short iCodeVal, unsigned char usiAnalogConfig, unsigned char usiFuncMode, double dConfigVal1, double dConfigVal2);
_BUR_PUBLIC double fCalAnalog2Physical(double dAnalogValue, unsigned char usiVauleType, unsigned char usiAnalogConfig, unsigned char usiFuncMode, double dValueMin, double dValueMax, double dDeadband, double dConfigVal1, double dConfigVal2);
struct fbCalAi
{	signed short aiCodeVal[8];
	unsigned char ausiVauleType[8];
	unsigned char ausiAiConfig[8];
	double adValueMin[8];
	double adValueMax[8];
	unsigned char usiStatusInput01;
	unsigned char usiStatusInput02;
	double dDeadband[8];
	double dConfigVal1[8];
	double dConfigVal2[8];
	double adAnalogVal[8];
	double adValue[8];
	unsigned char usiNoOfCh;
	unsigned char usiIndex;
	unsigned char usiTmpSensorFail;
	struct fbBitMani fbBitManipulation;
	plcbit abSensorFail[8];
};
_BUR_PUBLIC void fbCalAi(struct fbCalAi* inst);
