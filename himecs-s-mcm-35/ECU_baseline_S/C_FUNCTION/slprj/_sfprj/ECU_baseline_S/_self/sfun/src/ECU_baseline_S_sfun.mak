# ------------------- Required for MSVC nmake ---------------------------------
# This file should be included at the top of a MAKEFILE as follows:


CPU = AMD64

MODEL     = ECU_baseline_S
TARGET      = sfun
MODULE_SRCS   = c1_ECU_baseline_S.c c2_ECU_baseline_S.c c3_ECU_baseline_S.c c4_ECU_baseline_S.c c5_ECU_baseline_S.c c6_ECU_baseline_S.c c7_ECU_baseline_S.c c8_ECU_baseline_S.c c9_ECU_baseline_S.c c10_ECU_baseline_S.c c11_ECU_baseline_S.c c12_ECU_baseline_S.c c13_ECU_baseline_S.c c14_ECU_baseline_S.c c15_ECU_baseline_S.c c16_ECU_baseline_S.c c17_ECU_baseline_S.c c18_ECU_baseline_S.c c19_ECU_baseline_S.c c20_ECU_baseline_S.c c21_ECU_baseline_S.c c22_ECU_baseline_S.c c23_ECU_baseline_S.c c24_ECU_baseline_S.c c25_ECU_baseline_S.c c26_ECU_baseline_S.c c27_ECU_baseline_S.c c28_ECU_baseline_S.c c29_ECU_baseline_S.c c30_ECU_baseline_S.c c31_ECU_baseline_S.c c32_ECU_baseline_S.c c33_ECU_baseline_S.c c34_ECU_baseline_S.c c35_ECU_baseline_S.c c36_ECU_baseline_S.c c37_ECU_baseline_S.c c38_ECU_baseline_S.c c39_ECU_baseline_S.c c40_ECU_baseline_S.c c41_ECU_baseline_S.c c42_ECU_baseline_S.c c43_ECU_baseline_S.c c44_ECU_baseline_S.c c45_ECU_baseline_S.c c46_ECU_baseline_S.c c47_ECU_baseline_S.c c48_ECU_baseline_S.c c49_ECU_baseline_S.c c50_ECU_baseline_S.c c51_ECU_baseline_S.c c52_ECU_baseline_S.c c53_ECU_baseline_S.c c54_ECU_baseline_S.c c55_ECU_baseline_S.c c56_ECU_baseline_S.c c57_ECU_baseline_S.c c58_ECU_baseline_S.c c59_ECU_baseline_S.c c60_ECU_baseline_S.c c61_ECU_baseline_S.c c62_ECU_baseline_S.c c63_ECU_baseline_S.c c64_ECU_baseline_S.c c65_ECU_baseline_S.c c66_ECU_baseline_S.c c67_ECU_baseline_S.c c68_ECU_baseline_S.c c69_ECU_baseline_S.c c70_ECU_baseline_S.c c71_ECU_baseline_S.c c72_ECU_baseline_S.c c73_ECU_baseline_S.c c74_ECU_baseline_S.c c75_ECU_baseline_S.c c76_ECU_baseline_S.c c77_ECU_baseline_S.c c78_ECU_baseline_S.c c79_ECU_baseline_S.c c80_ECU_baseline_S.c c81_ECU_baseline_S.c c82_ECU_baseline_S.c c83_ECU_baseline_S.c c84_ECU_baseline_S.c c85_ECU_baseline_S.c c86_ECU_baseline_S.c c87_ECU_baseline_S.c c88_ECU_baseline_S.c c89_ECU_baseline_S.c c90_ECU_baseline_S.c c91_ECU_baseline_S.c c92_ECU_baseline_S.c c93_ECU_baseline_S.c c94_ECU_baseline_S.c c97_ECU_baseline_S.c c98_ECU_baseline_S.c c99_ECU_baseline_S.c c100_ECU_baseline_S.c half_type.c
MODEL_SRC  = ECU_baseline_S_sfun.c
MODEL_REG = ECU_baseline_S_sfun_registry.c
MAKEFILE    = ECU_baseline_S_sfun.mak
MATLAB_ROOT  = C:\Program Files\MATLAB\R2022b
BUILDARGS   =

#--------------------------- Tool Specifications ------------------------------
#
#
MSVC_ROOT1 = $(MSDEVDIR:SharedIDE=vc)
MSVC_ROOT2 = $(MSVC_ROOT1:SHAREDIDE=vc)
MSVC_ROOT  = $(MSVC_ROOT2:sharedide=vc)

# Compiler tool locations, CC, LD, LIBCMD:
CC     = cl.exe
LD     = link.exe
LIBCMD = lib.exe
#------------------------------ Include/Lib Path ------------------------------

USER_INCLUDES   =  /I "D:\HD\work\CDF_35\c260623\himecs-s-35_ver3.6.20.t9beta\himecs-s-mcm-35\ecu_baseline_s\c_function\slprj\_sfprj\ecu_baseline_s\_self\sfun\src" /I "D:\HD\work\CDF_35\c260623\himecs-s-35_ver3.6.20.t9beta\himecs-s-mcm-35\ecu_baseline_s\c_function" /I "D:\HD\work\CDF_35\c260623\himecs-s-35_ver3.6.20.t9beta\himecs-s-mcm-35\ecu_baseline_s"
AUX_INCLUDES   = 
MLSLSF_INCLUDES = \
    /I "C:\Program Files\MATLAB\R2022b\extern\include" \
    /I "C:\Program Files\MATLAB\R2022b\simulink\include" \
    /I "C:\Program Files\MATLAB\R2022b\simulink\include\sf_runtime" \
    /I "C:\Program Files\MATLAB\R2022b\stateflow\c\mex\include" \
    /I "C:\Program Files\MATLAB\R2022b\rtw\c\src" \
    /I "D:\HD\work\CDF_35\c260623\himecs-s-35_Ver3.6.20.T9beta\himecs-s-mcm-35\ECU_baseline_S\C_FUNCTION\slprj\_sfprj\ECU_baseline_S\_self\sfun\src" 

COMPILER_INCLUDES = /I "$(MSVC_ROOT)\include"

THIRD_PARTY_INCLUDES   =  /I "D:\HD\work\CDF_35\c260623\himecs-s-35_Ver3.6.20.T9beta\himecs-s-mcm-35\ECU_baseline_S\C_FUNCTION\slprj\_slcc\QAl7lwekdsjF7siSPUjnnC"
INCLUDE_PATH = $(USER_INCLUDES) $(AUX_INCLUDES) $(MLSLSF_INCLUDES)\
 $(THIRD_PARTY_INCLUDES)
LIB_PATH     = "$(MSVC_ROOT)\lib"

CFLAGS = /c /Zp8 /GR /W3 /EHs /D_CRT_SECURE_NO_DEPRECATE /D_SCL_SECURE_NO_DEPRECATE /D_SECURE_SCL=0 /DMX_COMPAT_64 /DMATLAB_MEXCMD_RELEASE=R2018a /DMATLAB_MEX_FILE /nologo /MD  
LDFLAGS = /nologo /dll /MANIFEST /OPT:NOREF /export:mexFunction /export:mexfilerequiredapiversion  
#----------------------------- Source Files -----------------------------------

REQ_SRCS  =  $(MODEL_SRC) $(MODEL_REG) $(MODULE_SRCS)

USER_OBJS =

AUX_ABS_OBJS =

THIRD_PARTY_OBJS     = \
     "c_mexapi_version.obj" \

REQ_OBJS = $(REQ_SRCS:.cpp=.obj)
REQ_OBJS2 = $(REQ_OBJS:.c=.obj)
OBJS = $(REQ_OBJS2) $(USER_OBJS) $(AUX_ABS_OBJS) $(THIRD_PARTY_OBJS)
OBJLIST_FILE = ECU_baseline_S_sfun.mol
SFCLIB = 
AUX_LNK_OBJS =     
USER_LIBS = 
#--------------------------------- Rules --------------------------------------

MEX_FILE_NAME_WO_EXT = $(MODEL)_$(TARGET)
MEX_FILE_NAME = $(MEX_FILE_NAME_WO_EXT).mexw64
MEX_FILE_CSF =
all : $(MEX_FILE_NAME) $(MEX_FILE_CSF)

$(MEX_FILE_NAME) : $(MAKEFILE) $(OBJS) $(SFCLIB) $(AUX_LNK_OBJS) $(USER_LIBS) $(THIRD_PARTY_LIBS)
 @echo ### Linking ...
 $(LD) $(LDFLAGS) /OUT:$(MEX_FILE_NAME) /map:"$(MEX_FILE_NAME_WO_EXT).map"\
  $(USER_LIBS) $(SFCLIB) $(AUX_LNK_OBJS)\
  $(DSP_LIBS) $(THIRD_PARTY_LIBS)\
  @$(OBJLIST_FILE)
     mt -outputresource:"$(MEX_FILE_NAME);2" -manifest "$(MEX_FILE_NAME).manifest"
	@echo ### Created $@

.c.obj :
	@echo ### Compiling "$<"
	$(CC) $(CFLAGS) $(INCLUDE_PATH) "$<"

.cpp.obj :
	@echo ### Compiling "$<"
	$(CC) $(CFLAGS) $(INCLUDE_PATH) "$<"


c_mexapi_version.obj :  "C:\Program Files\MATLAB\R2022b\extern\version\c_mexapi_version.c"
	@echo ### Compiling "C:\Program Files\MATLAB\R2022b\extern\version\c_mexapi_version.c"
	$(CC) $(CFLAGS) $(INCLUDE_PATH) "C:\Program Files\MATLAB\R2022b\extern\version\c_mexapi_version.c"
