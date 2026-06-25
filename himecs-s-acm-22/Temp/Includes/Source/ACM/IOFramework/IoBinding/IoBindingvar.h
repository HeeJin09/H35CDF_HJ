/* Automation Studio generated header file */
/* Do not edit ! */

#ifndef _BUR_1781968525_47_
#define _BUR_1781968525_47_

#include <bur/plctypes.h>

/* Constants */
#ifdef _REPLACE_CONST
#else
#endif


/* Variables */
_BUR_LOCAL plcbit LastBindingReady;
_BUR_LOCAL plcbit LastRegistryReady;
_BUR_LOCAL enum IO_BIND_RESULT_enum BuildResult;
_BUR_LOCAL plcbit BuildError;
_BUR_LOCAL plcbit BuildBusy;
_BUR_LOCAL plcbit BuildDone;
_BUR_LOCAL plcbit BuildRequested;
_BUR_LOCAL plcbit BuildExecute;
_BUR_LOCAL plcbit RebuildRequest;
_BUR_LOCAL plcbit BuildRequest;
_BUR_LOCAL plcbit AutoBuildEnable;
_BUR_LOCAL struct IO_BuildBinding IO_BuildBinder;





__asm__(".section \".plc\"");

/* Used IEC files */
__asm__(".ascii \"iecfile \\\"Logical/Source/ACM/IOFramework/IoBinding/IoBinding.var\\\" scope \\\"local\\\"\\n\"");
__asm__(".ascii \"iecfile \\\"Logical/Libraries/IoCore/IoCore.fun\\\" scope \\\"global\\\"\\n\"");

/* Exported library functions and function blocks */

__asm__(".previous");


#endif /* _BUR_1781968525_47_ */

