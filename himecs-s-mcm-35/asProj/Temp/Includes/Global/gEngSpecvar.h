/* Automation Studio generated header file */
/* Do not edit ! */

#ifndef _BUR_1785399543_4_
#define _BUR_1785399543_4_

#include <bur/plctypes.h>

/* Constants */
#ifdef _REPLACE_CONST
 #define MAX_CYL_NO 10U
 #define VTYPE 1U
 #define INLINE 0U
 #define H22CDF 1U
 #define NOINFO 0U
#else
 _GLOBAL_CONST unsigned char MAX_CYL_NO;
 _GLOBAL_CONST unsigned char VTYPE;
 _GLOBAL_CONST unsigned char INLINE;
 _GLOBAL_CONST unsigned char H22CDF;
 _GLOBAL_CONST unsigned char NOINFO;
#endif


/* Variables */
_GLOBAL plcbit abEnableCylB[10];
_GLOBAL plcbit abEnableCylA[10];
_GLOBAL_RETAIN struct typEngineSpec strEngineSpec;





__asm__(".section \".plc\"");

/* Used IEC files */
__asm__(".ascii \"iecfile \\\"Logical/Global/gEngSpec.var\\\" scope \\\"global\\\"\\n\"");

/* Exported library functions and function blocks */

__asm__(".previous");


#endif /* _BUR_1785399543_4_ */

