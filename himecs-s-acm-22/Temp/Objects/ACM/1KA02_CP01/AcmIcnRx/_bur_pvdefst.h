struct fbBitManiUnpackUi
{	plcbit(* uiData)[16];
	unsigned char usiArraySize;
	unsigned short uiPackedData;
	unsigned char usiCnt;
	unsigned short usiTmpOut;
};
_BUR_PUBLIC void fbBitManiUnpackUi(struct fbBitManiUnpackUi* inst);
_BUR_LOCAL plcbit AcmIcnRxEnable;
_BUR_LOCAL plcbit AcmIcnRxReady;
_BUR_LOCAL unsigned short ModuleNo;
_BUR_LOCAL unsigned short ChannelNo;
_BUR_LOCAL struct fbBitManiUnpackUi DoUnpacker[4];
_GLOBAL unsigned short MAX_ACM_DO_MODULE;
_GLOBAL unsigned short MAX_ACM_DO_MODULE_MINUS1;
