#ifndef _SETTINGDEFINE_H
#define _SETTINGDEFINE_H

#define TICK_5           200 // 5ms
#define TICK_10          100 // 10ms
#define TICK_20          50  //  20ms
#define TICK_50          20  // 50ms
#define TICK_100         10  // 100ms
#define MIN              60

/* Jan. 29, 2020. Added --------------------------------------------------*/
#define TICK_50_FOR100MS                            2
/*------------------------------------------------------------------------*/

#ifndef TRUE
#define TRUE                 (1U)
#endif

#ifndef FALSE
#define FALSE                (0U)
#endif

////////////////////////////////////////////////// IF_PARAMETER //////////////////////////////////////////////////

//	//	PARAMETER_NAME	//	//	PARA_NUM	COMMENTS	Source	MAP_INFO	TABLE_INFO	MODBUS	PARAMETER_DISCIRPTION	PAGE
#define		DEF_ACTUATOR_SET_POS_START			0	//	SETTINGDefine.h			45200	Diesel actuator positon for start	//1.Start and Stop sequence
#define		TIME_EX_VENT_SYSCHECK			1	//	SETTINGDefine.h			45201	Max. wait time for exhaust ventilation system is OK	//1.Start and Stop sequence
#define		DEF_SPEED_VEVLE_1			2	//	SETTINGDefine.h			45202	Configurable speed limits to PMS speed level #1	//1.Start and Stop sequence
#define		DEF_EN_PREHEATER			3	//	SETTINGDefine.h			45203	Enable HT Pre-heater	//1.Start and Stop sequence
#define		DEF_PREHEATER_SET			4	//	SETTINGDefine.h			45204	HT temperature high limit for pre heater OFF	//1.Start and Stop sequence
#define		DEF_PRE_LUB_PUMP_ON_SPEED			5	//	SETTINGDefine.h			45205	Speed limit turn pre-LO pump ON	//1.Start and Stop sequence
#define		DEF_PRE_LUB_PUMP_ON_PRESS			6	//	SETTINGDefine.h			45206	Pressure limit turn pre-LO pump ON	//1.Start and Stop sequence
#define		DEF_PRE_LUB_PUMP_OFF_SPEED			7	//	SETTINGDefine.h			45207	Speed limit turn pre-LO pump OFF	//1.Start and Stop sequence
#define		DEF_PRE_LUB_PUMP_OFF_PRESS			8	//	SETTINGDefine.h			45208	Pressure limit turn pre-LO pump OFF	//1.Start and Stop sequence
#define		DEF_SPEED_LIMIT_STARTAIR_ENABLE			9	//	SETTINGDefine.h			45209	Speed limit starter speed	//1.Start and Stop sequence
#define		DEF_SPEED_LIMIT_DIESEL_FUEL_INJECTION			10	//	SETTINGDefine.h			45210	Speed limit diesel fuel injection start	//1.Start and Stop sequence
#define		DEF_SPEED_LIMIT_PILOT_FUEL_INJECTION			11	//	SETTINGDefine.h			45211	Speed limit pilot fuel injection start	//1.Start and Stop sequence
#define		DEF_SPEED_LIMIT_STARTAIR_DISABLE			12	//	SETTINGDefine.h			45212	Speed limit starter OFF	//1.Start and Stop sequence
#define		DEF_SPEED_LIMIT_ENGINE_RUN			13	//	SETTINGDefine.h			45213	Speed limit engine run	//1.Start and Stop sequence
#define		DEF_SPEED_LIMIT_EN_SPEED_CTRL			14	//	SETTINGDefine.h			45214	Speed limit enable speed  control	//1.Start and Stop sequence
#define		DEF_IDLE_SPEED			15	//	SETTINGDefine.h			45215	Idle speed	//1.Start and Stop sequence
#define		DEF_RATED_SPEED			16	//	SETTINGDefine.h			45216	Rated speed	//1.Start and Stop sequence
#define		DEF_IDLE_SPEED_RATE			17	//	SETTINGDefine.h			45217	Speed increase rate for Idle to rated speed	//1.Start and Stop sequence
#define		DEF_BLACKOUT_SPEED_RATE			18	//	SETTINGDefine.h			45218	Speed increase rate for black out start	//1.Start and Stop sequence
#define		TIME_LIMIT_STARTER			19	//	SETTINGDefine.h			45219	Starter normal operation time limit	//1.Start and Stop sequence
#define		TIME_LIMIT_SPEED_CTRL			20	//	SETTINGDefine.h			45220	Normal speed control time limit	//1.Start and Stop sequence
#define		TIME_LIMIT_IDLE_SPEED			21	//	SETTINGDefine.h			45221	Start operation idle speed time limit	//1.Start and Stop sequence
#define		DEF_START_RETRY_NO			22	//	SETTINGDefine.h			45222	Maximum number for start retries	//1.Start and Stop sequence
#define		TIME_WARM_UP_MAX			23	//	SETTINGDefine.h			45223	Warm-up phase Max. duration time	//1.Start and Stop sequence
#define		TIME_WARM_UP_MIN			24	//	SETTINGDefine.h			45224	Warm-up phase Min. duration time	//1.Start and Stop sequence
#define		DEF_SM_HT_TEMP_JACKET_OUT_WARMUP			25	//	SETTINGDefine.h			45225	Warm-up HT temperature outlet Min. limit	//1.Start and Stop sequence
#define		DEF_HFO_OFFSET			26	//	SETTINGDefine.h			45226	Diesel actuator offset for HFO start	//1.Start and Stop sequence
#define		TIME_EXHAUST_VENTING			27	//	SETTINGDefine.h			45227	Exhaust ventilation duration	//1.Start and Stop sequence
#define		TIME_NAT_EXHAUST_VENTING			28	//	SETTINGDefine.h			45228	Natural exhaust ventilation duration	//1.Start and Stop sequence
#define		TIME_FAN_RUNCHECK			29	//	SETTINGDefine.h			45229	Wait for exhaust gas vent fan running	//1.Start and Stop sequence
#define		TIME_VV_POSCHECK			30	//	SETTINGDefine.h			45230	Wait for exhaust gas vent valve opening	//1.Start and Stop sequence
#define		DEF_SELECT_COOL_DOWN			31	//	SETTINGDefine.h			45231	Cool-down operation mode Enable	//1.Start and Stop sequence
#define		DEF_COOL_DOWN_SPEED			32	//	SETTINGDefine.h			45232	Cool-down speed	//1.Start and Stop sequence
#define		TIME_COOL_DOWN			33	//	SETTINGDefine.h			45233	Cool-down operation duration	//1.Start and Stop sequence
#define		DEF_STOP_PILOT_INJECTION			34	//	SETTINGDefine.h			45234	Pilot injection off speed	//1.Start and Stop sequence
#define		TIME_STOP_ENGINE			35	//	SETTINGDefine.h			45235	Stop operation Max. limit duration	//1.Start and Stop sequence
#define		DEF_SLOW_TURN_WITHOUT_STARTER			36	//	SETTINGDefine.h			45236	Option : Slow turn without starter valve	//1.Start and Stop sequence
#define		DEF_CNT_REV_SLOWTURN			37	//	SETTINGDefine.h			45237	Slow turn revolutions	//1.Start and Stop sequence
#define		TIME_SLOWTURNING			38	//	SETTINGDefine.h			45238	Slow turn Max. duration	//1.Start and Stop sequence
#define		DEF_CNT_REV_CYCSLOWTURN			39	//	SETTINGDefine.h			45239	Cyclic slow turn revolutions	//1.Start and Stop sequence
#define		TIME_CYCLIC_SLOWTURNING			40	//	SETTINGDefine.h			45240	Cyclic slow turn Max. duration	//1.Start and Stop sequence
#define		TIME_NEXT_CYCLIC_SLOWTURNING			41	//	SETTINGDefine.h			45241	Cyclic slow turn period	//1.Start and Stop sequence
#define		TIME_SLOWTURNING_PRE_WARNING			42	//	SETTINGDefine.h			45242	Slow turn pre warning delay	//1.Start and Stop sequence
#define		DEF_STABLE_OFFSET			43	//	SETTINGDefine.h			45243	Speed stable evaluation error limit	//1.Start and Stop sequence
#define		TIME_STABLE_RATED_SPEED			44	//	SETTINGDefine.h			45244	Speed stable evaluation duration	//1.Start and Stop sequence
//ECU.c		fDieselRackVelocity			45	//	ECU.c	xDirRange	M[10*2]	45245	Start engine speed (rpm)	//1.Start and Stop sequence
//ECU.c		fDieselRackVelocity			55	//	ECU.c	Gain	M[10*2]	45255	Diesel actuator position (%)	//1.Start and Stop sequence
//ECU.c		fDieselActuatoMaxLimt			65	//	ECU.c	xDirRange	M[6*2]	45265	engine speed (rpm)	//1.Start and Stop sequence
//ECU.c		fDieselActuatoMaxLimt			71	//	ECU.c	Gain	M[6*2]	45271	Diesel actuator position Max. limit (%)	//1.Start and Stop sequence
//ECU.c		fPilotInDuMaxLimt			77	//	ECU.c	xDirRange	M[6*2]	45277	engine speed (rpm)	//1.Start and Stop sequence
//ECU.c		fPilotInDuMaxLimt			83	//	ECU.c	Gain	M[6*2]	45283	Pilot Injection duration Max. limit (%)	//1.Start and Stop sequence
//NOT		89			89	//	ECU.c			45289	Speed stable evaluation error limit for idle	//1.Start and Stop sequence
#define		TIME_STABLE_IDLE_SPEED			90	//	SETTINGDefine.h			45290	Speed stable evaluation duration for idle	//1.Start and Stop sequence
#define		DEF_PRE_IDLE_SPEED_RATE			91	//	SETTINGDefine.h			45291	Speed increase rate for enable control to idle speed	//1.Start and Stop sequence
//NOT		92			92	//				45292	Enable Gas mode start with Pilot FO injection	//1.Start and Stop sequence
//NOT		93			93	//				45293	Pilot injection duration for start	//1.Start and Stop sequence
//NOT		94			94	//				45294	pilot injection duration for gas speed control enable	//1.Start and Stop sequence
//NOT		95			95	//				45295	pilot injection ramp down rate for transfer	//1.Start and Stop sequence
//NOT		96			96	//				45296		
//NOT		99			99	//				45299		
#define		DEF_REMOTE_SPEED_RATE			100	//	SETTINGDefine.h			45300	Sensitivity to external speed adjustment (remote)	//2.Speed control
#define		DEF_LOCAL_SPEED_RATE			101	//	SETTINGDefine.h			45301	Sensitivity to manual speed adjustment (local)	//2.Speed control
#define		DEF_EXT_SPEED_RATE			102	//	SETTINGDefine.h			45302	Speed control ramp rate for speed reference in Diesel/Backup mode [rpm/s]	//2.Speed control
#define		DEF_SPEED_4MA			103	//	SETTINGDefine.h			45303	Speed reference signal scaling 4mA = ? rpm	//2.Speed control
#define		DEF_SPEED_20MA			104	//	SETTINGDefine.h			45304	Speed reference signal scaling 20mA = ? rpm	//2.Speed control
#define		DEF_DROOP			105	//	SETTINGDefine.h			45305	Speed droop	//2.Speed control
#define		DEF_XFER_DIESEL_KP_CORR			106	//	SETTINGDefine.h			45306	Kp correction factor Diesel at fuel changeover	//2.Speed control
#define		DEF_XFER_DIESEL_KI_CORR			107	//	SETTINGDefine.h			45307	Ki correction factor Diesel at fuel changeover	//2.Speed control
#define		DEF_XFER_GAS_KP_CORR			108	//	SETTINGDefine.h			45308	Kp correction factor Gas at fuel changeover	//2.Speed control
#define		DEF_XFER_GAS_KI_CORR			109	//	SETTINGDefine.h			45309	Ki correction factor Gas at fuel changeover	//2.Speed control
//ECU.c		m_InitPIDGain[DIESEL].fK[0]			110	//	ECU.c			45310	Kp Diesel for CB Open	//2.Speed control
//ECU.c		m_InitPIDGain[DIESEL].fK[1]			111	//	ECU.c			45311	Ki Diesel for CB Open	//2.Speed control
//ECU.c		m_InitPIDGain[DIESEL].fK[2]			112	//	ECU.c			45312	Kd Diesel for CB Open	//2.Speed control
//ECU.c		m_InitPIDGain[GAS].fK[0]			113	//	ECU.c			45313	Kp Gas for CB Open	//2.Speed control
//ECU.c		m_InitPIDGain[GAS].fK[1]			114	//	ECU.c			45314	Ki Gas for CB Open	//2.Speed control
//ECU.c		m_InitPIDGain[GAS].fK[2]			115	//	ECU.c			45315	Kd Gas for CB Open	//2.Speed control
#define		DEF_EN_RESET_SPEED_CB_OPEN			116	//	SETTINGDefine.h			45316	Enable Reset speed control when CB open	//2.Speed control
#define		DEF_SPEED_DEV_CB_OPEN			117	//	SETTINGDefine.h			45317	Speed deviation limit (Diesel CB open)	//2.Speed control
#define		DEF_EN_RESET_SPEED_DEV_H			118	//	SETTINGDefine.h			45318	Enable Reset speed control when speed dev. High	//2.Speed control
#define		DEF_SPEED_DEV_H_LIMIT			119	//	SETTINGDefine.h			45319	Speed deviation high limit	//2.Speed control
#define		TIME_SPEED_CTRL_RESET			120	//	SETTINGDefine.h			45320	Speed control reset duration (Diesel)	//2.Speed control
#define		TIME_SPEED_CTRL_RESET_DISABLE			121	//	SETTINGDefine.h			45321	Speed control reset disable time	//2.Speed control
#define		DEF_EN_CLOSE_W_CA_PR_DEV_H			122	//	SETTINGDefine.h			45322	WG control method when CA P. dev. high	//2.Speed control
#define		DEF_CA_PR_LOAD_STEP_ON			123	//	SETTINGDefine.h			45323	CA press. dev. for load step support ON	//2.Speed control
#define		DEF_CA_PR_LOAD_STEP_OFF			124	//	SETTINGDefine.h			45324	CA press. dev. for load step support OFF	//2.Speed control
#define		DEF_EN_RETARD_PILOT_IN_CA_PR_DEV_H			125	//	SETTINGDefine.h			45325	Enable Retard pilot injection when CA press. dev. high	//2.Speed control
#define		DEF_EN_PILOT_IN_CA_PR_DEV_H			126	//	SETTINGDefine.h			45326	Enable pilot injection duration increase when CA press. dev. high	//2.Speed control
#define		DEF_EN_KI_CORR_FACTOR			127	//	SETTINGDefine.h			45327	Enable Ki correction factor (Load step support)	//2.Speed control
#define		DEF_KI_CORR_FACTOR			128	//	SETTINGDefine.h			45328	Ki correction factor (Load step support)	//2.Speed control
#define		DEF_EN_WG_POI_MODI			129	//	SETTINGDefine.h			45329	Enable predefined WG position self modification	//2.Speed control
#define		DEF_STABLE_LIM_SPEED			130	//	SETTINGDefine.h			45330	Speed. dev. for AFR Statistical presetting	//2.Speed control
//NOT		DEF_STABLE_LIM_LOAD_LONG			131	//	SETTINGDefine.h			45331	Load stable limit long term for WG preset correction	//2.Speed control
//NOT		DEF_STABLE_LIM_LOAD_TIME			132	//	SETTINGDefine.h			45332	Time duration for load stable evaluation	//2.Speed control
#define		DEF_STABLE_LIM_CA			133	//	SETTINGDefine.h			45333	Charge air press. dev. for AFR Statistical presetting	//2.Speed control
//NOT		DEF_STABLE_LIM_CA_LONG			134	//	SETTINGDefine.h			45334	CA P. stable limit long temr for WG preset correction	//2.Speed control
#define		DEF_STABLE_LIM_CA_TIME			135	//	SETTINGDefine.h			45335	Delay for AFR Statistical presetting	//2.Speed control
#define		DEF_EN_WG_POI_RESET			136	//	SETTINGDefine.h			45336	Enable Set WG poisition to statistical out after loadstep	//2.Speed control
#define		DEF_EXT_SPEED_RATE_GAS			137	//	SETTINGDefine.h			45337	Speed control ramp for speed reference signal in Gas/Fuel sharing mode [rpm/s]	//2.Speed control
#define		DEF_SPEED_DEV_CB_OPEN_GAS			138	//	SETTINGDefine.h			45338	Speed deviation limit (Gas CB open)	//2.Speed control
#define		TIME_SPEED_CTRL_RESET_GAS			139	//	SETTINGDefine.h			45339	Speed control reset duration (Gas)	//2.Speed control
#define		DEF_TIME_SPEED_AFR			140	//	SETTINGDefine.h			45340	Speed dev. For load step support ON	//2.Speed control
//SIM		CA press dev. For load step support ON load			141	//	SIMULINK	Simulink[x]	M[5*2]	45341	Load for CA press dev. For load step support ON	//2.Speed control
//SIM		CA press dev. For load step support ON			146	//	SIMULINK	Simulink[y]	M[5*2]	45346	CA press dev. For load step support ON	//2.Speed control
//SIM		Ki cor factor load			156	//	SIMULINK	Simulink[x]	M[5*2]	45356	Load for Ki correction factor for load step support	//2.Speed control
//SIM		Ki cor factor			161	//	SIMULINK	Simulink[y]	M[5*2]	45361	Ki correction factor for load step support	//2.Speed control
//ECU.c		fCAPrDevOn			166	//	ECU.c	xDirRange	M[5*2]	45366	Load for CA press. dev. for load step support ON	//2.Speed control
//ECU.c		fCAPrDevOn			171	//	ECU.c	Gain	M[5*2]	45371	CA press. dev. for load step support ON	//2.Speed control
//ECU.c		fPilotInDuLoadStep			176	//	ECU.c	xDirRange	M[5*2]	45376	Load for mp injection duration increase	//2.Speed control
//ECU.c		fPilotInDuLoadStep			181	//	ECU.c	Gain	M[5*2]	45381	MP injection duration increase offset	//2.Speed control
//ECU.c		fAFRLoadStep			186	//	ECU.c	xDirRange	M[10*2]	45386	CA pressure for pre defined wastegate position 	//2.Speed control
//ECU.c		fAFRLoadStep			196	//	ECU.c	Gain	M[10*2]	45396	Pre-defined wastegate position by CA pressure	//2.Speed control
//ECU.c		fDieselKp			206	//	ECU.c	xDirRange	M[11*2]	45406	Kp Diesel Load set[0]	//2.Speed control
//ECU.c		fDieselKp			217	//	ECU.c	Gain	M[11*2]	45417	Kp Diesel matrix[00]	//2.Speed control
//ECU.c		fDieselKi			228	//	ECU.c	xDirRange	M[11*2]	45428	Ki Diesel Load set[0]	//2.Speed control
//ECU.c		fDieselKi			239	//	ECU.c	Gain	M[11*2]	45439	Ki Diesel matrix[00]	//2.Speed control
//ECU.c		fDieselKd			250	//	ECU.c	xDirRange	M[11*2]	45450	Kd Diesel Load set[0]	//2.Speed control
//ECU.c		fDieselKd			261	//	ECU.c	Gain	M[11*2]	45461	Kd Diesel matrix[00]	//2.Speed control
//ECU.c		fDieselKpMulti			272	//	ECU.c	xDirRange	M[5*2]	45472	Kp creection factor Diesel error set (rpm)	//2.Speed control
//ECU.c		fDieselKpMulti			277	//	ECU.c	Gain	M[5*2]	45477	Kp creection factor Diesel factor set 	//2.Speed control
//ECU.c		fDieselKiMulti			282	//	ECU.c	xDirRange	M[5*2]	45482	Ki creection factor Diesel error set (rpm)	//2.Speed control
//ECU.c		fDieselKiMulti			287	//	ECU.c	Gain	M[5*2]	45487	Ki creection factor Diesel factor set 	//2.Speed control
//ECU.c		fGasKp			292	//	ECU.c	xDirRange	M[11*2]	45492	Kp Diesel Load set[0] Gas	//2.Speed control
//ECU.c		fGasKp			303	//	ECU.c	Gain	M[11*2]	45503	Kp Diesel matrix[00]	//2.Speed control
//ECU.c		fGasKi			314	//	ECU.c	xDirRange	M[11*2]	45514	Ki Diesel Load set[0]	//2.Speed control
//ECU.c		fGasKi			325	//	ECU.c	Gain	M[11*2]	45525	Ki Diesel matrix[00]	//2.Speed control
//ECU.c		fGasKd			336	//	ECU.c	xDirRange	M[11*2]	45536	Kd Diesel Load set[0]	//2.Speed control
//ECU.c		fGasKd			347	//	ECU.c	Gain	M[11*2]	45547	Kd Diesel matrix[00]	//2.Speed control
//ECU.c		fGasKpMulti			358	//	ECU.c	xDirRange	M[5*2]	45558	Kp creection factor Gas error set (rpm)	//2.Speed control
//ECU.c		fGasKpMulti			363	//	ECU.c	Gain	M[5*2]	45563	Kp creection factor Gas factor set 	//2.Speed control
//ECU.c		fGasKiMulti			368	//	ECU.c	xDirRange	M[5*2]	45568	Ki creection factor Gas error set (rpm)	//2.Speed control
//ECU.c		fGasKiMulti			373	//	ECU.c	Gain	M[5*2]	45573	Ki creection factor Gas factor set 	//2.Speed control
//ECU.c		fPilotInTLoadStep			378	//	ECU.c	xDirRange	M[11*2]	45578	Actual load for Retard pilot injection 	//2.Speed control
//ECU.c		fPilotInTLoadStep			389	//	ECU.c	Gain	M[11*2]	45589	Retard pilot injection amount	//2.Speed control
#define		DEF_LOAD_SIGNAL_SOURCE			400	//	SETTINGDefine.h			45600	Load signal main source	//3.Power control
#define		DEF_BACKUP_LOAD_SIGNAL_SOURCE			401	//	SETTINGDefine.h			45601	Load signal backup source	//3.Power control
#define		DEF_RATED_POWER			402	//	SETTINGDefine.h			45602	Rated power (100% load)	//3.Power control
#define		DEF_LOAD_4MA			403	//	SETTINGDefine.h			45603	Load signal scaling 0 % = ? mA	//3.Power control
#define		DEF_LOAD_20MA			404	//	SETTINGDefine.h			45604	Load signal scaling ? % = 20 mA	//3.Power control
#define		DEF_DEMAND_4MA			405	//	SETTINGDefine.h			45605	Load demand signal scaling 0 % = ? mA	//3.Power control
#define		DEF_DEMAND_20MA			406	//	SETTINGDefine.h			45606	Load demand signal scaling ? % = 20 mA	//3.Power control
#define		DEF_POWER_CTRL_RAMP_UP_RATE			407	//	SETTINGDefine.h			45607	Power control ramp up rate	//3.Power control
#define		DEF_POWER_CTRL_RAMP_UP_RATE_EMER			408	//	SETTINGDefine.h			45608	Power control ramp up rate (Emergency)	//3.Power control
#define		DEF_POWER_CTRL_RAMP_DOWN_RATE			409	//	SETTINGDefine.h			45609	Power control ramp down rate	//3.Power control
#define		DEF_REMOTE_LOAD_RATE			410	//	SETTINGDefine.h			45610	Sensitivity to external load adjustment (remote)	//3.Power control
#define		DEF_LOAD_REDUC_HYSTERESIS			411	//	SETTINGDefine.h			45611	Hysterisis for load reduction	//3.Power control
#define		DEF_LOAD_LIMIT			412	//	SETTINGDefine.h			45612	Load limitation (LL) level	//3.Power control
#define		DEF_LOAD_REDUC			413	//	SETTINGDefine.h			45613	Load reduction (LR) amount	//3.Power control
#define		DEF_ABS_LOAD_LIMIT			414	//	SETTINGDefine.h			45614	Absolute load limitation for LR	//3.Power control
#define		TIME_LOAD_FILTER			415	//	SETTINGDefine.h			45615	Load filter time constant	//3.Power control
#define		TIME_CHARGEAIR_FILTER			416	//	SETTINGDefine.h			45616	CA pressure filter time constant	//3.Power control
#define		TIME_IMEP_FILTER			417	//	SETTINGDefine.h			45617	IMEP time constant	//3.Power control
//NOT		418			418	//				45618	Power control Diesel (P)	//3.Power control
//NOT		419			419	//				45619	Power control Diesel (I)	//3.Power control
//NOT		420			420	//				45620	Power control Diesel (D)	//3.Power control
//NOT		421			421	//				45621	Kp correction factor Diesel at fuel changeover	//3.Power control
//NOT		422			422	//				45622	Power control Gas (P)	//3.Power control
//NOT		423			423	//				45623	Power control Gas (I)	//3.Power control
//NOT		424			424	//				45624	Power control Gas (D)	//3.Power control
//NOT		425			425	//				45625	Kp correction factor Gas at fuel changeover	//3.Power control
//ECU.c		fBkPowerFMEP			426	//	ECU.c	xDirRange	M[5*2]	45626	Actual load for FMEP 	//3.Power control
//ECU.c		fBkPowerFMEP			431	//	ECU.c	Gain	M[5*2]	45631	FMEP 	//3.Power control
//ECU.c		fBkPowerNorCApr			436	//	ECU.c	xDirRange	M[11*2]	45636	Normalized CA P. for load estimation	//3.Power control
//ECU.c		fBkPowerNorCApr			447	//	ECU.c	Gain	M[11*2]	45647	Load for load estimation	//3.Power control
//ECU.c		fBkPowerIMEP			458	//	ECU.c	xDirRange	M[11*2]	45658	IMEP. for load estimation	//3.Power control
//ECU.c		fBkPowerIMEP			469	//	ECU.c	Gain	M[11*2]	45669	Load for load estimation	//3.Power control
//ECU.c		fLoadLimitDiesel			480	//	ECU.c	xDirRange	M[5*2]	45680	Speed for Load limit (Diesel)	//3.Power control
//ECU.c		fLoadLimitDiesel			485	//	ECU.c	Gain	M[5*2]	45685	Load for load limit (Diesel)	//3.Power control
//ECU.c		fLoadLimitGas			490	//	ECU.c	xDirRange	M[5*2]	45690	Speed for Load limit (Gas)	//3.Power control
//ECU.c		fLoadLimitGas			495	//	ECU.c	Gain	M[5*2]	45695	Load for load limit (Gas)	//3.Power control
#define		DEF_AI_AFR_CTRL_LOAD			500	//	SETTINGDefine.h			45700	AFR control active load [%]	//4.AFR control
#define		DEF_SELECT_AFR_CTRL_MANUAL			501	//	SETTINGDefine.h			45701	AFR control mode manual 	//4.AFR control
#define		DEF_AO_WG_VALVE_SET			502	//	SETTINGDefine.h			45702	Wastegate manual/start position  [%]	//4.AFR control
#define		DEF_CA_PR_NOR_CA_TEMP			503	//	SETTINGDefine.h			45703	CA press. Normalization temperature	//4.AFR control
#define		DEF_WG_SOURCE			504	//	SETTINGDefine.h			45704	Wastegate control source in Diesel operation	//4.AFR control
#define		DEF_EGT_TC_TEMP_WG_CLOSE			505	//	SETTINGDefine.h			45705	EGT TC oulet Max. value for WG close	//4.AFR control
//ECU.c		m_InitPIDGain[AFR].fK[0]			506	//	SETTINGDefine.h			45706	AFR_control_Kp	//4.AFR control
//ECU.c		m_InitPIDGain[AFR].fK[1]			507	//	SETTINGDefine.h			45707	AFR_control_Ki	//4.AFR control
#define		DEF_AI_DVT_HYSTERESIS_GAS			508	//	SETTINGDefine.h			45708	DVT active load hysteresis (Gas)	//4.AFR control
//ECU.c		m_InitPIDGain[AFR_EGT_TC].fK[0]			509	//	SETTINGDefine.h			45709	EGT TC outlet control Kp	//4.AFR control
//ECU.c		m_InitPIDGain[AFR_EGT_TC].fK[1]			510	//	SETTINGDefine.h			45710	EGT TC outlet control Ki	//4.AFR control
#define		DEF_EN_DVT			511	//	SETTINGDefine.h			45711	Enable DVT control	//4.AFR control
#define		DEF_DVT_SPEED			512	//	SETTINGDefine.h			45712	DVT active speed	//4.AFR control
#define		DEF_AI_DVT_DIESEL_LOAD			513	//	SETTINGDefine.h			45713	DVT load level Diesel	//4.AFR control
#define		DEF_AI_DVT_GAS_LOAD			514	//	SETTINGDefine.h			45714	DVT load level Gas	//4.AFR control
#define		DEF_AI_DVT_HYSTERESIS			515	//	SETTINGDefine.h			45715	DVT load level hysteresis	//4.AFR control
#define		DEF_DVT_DELAY			516	//	SETTINGDefine.h			45716	DVT switchover delay	//4.AFR control
//NOT		517			517	//				45717	Enable JAS Control mode	//4.AFR control
//NOT		518			518	//				45718	Enable JAS Control in gas mode	//4.AFR control
//NOT		519			519	//				45719	Enable JAS control in start mode	//4.AFR control
//NOT		520			520	//				45720	JAS active duration [sec]	//4.AFR control
//NOT		521			521	//				45721	JAS active duration [sec]	//4.AFR control
//NOT		522			522	//				45722	JAS Disabl Duration [sec]	//4.AFR control
//NOT		523			523	//				45723	Min. starting air pressure for JAS	//4.AFR control
#define		DEF_EN_ABP			524	//	SETTINGDefine.h			45724	Enable Air by pass valve control	//4.AFR control
#define		DEF_ABP_TEMP			525	//	SETTINGDefine.h			45725	Air by pass valve active. Temperature	//4.AFR control
#define		DEF_ABP_HYS			526	//	SETTINGDefine.h			45726	Air by pass valve hysteresis	//4.AFR control
#define		DEF_ABP_DELAY_ACT			527	//	SETTINGDefine.h			45727	Air by pass valve delay for active./deactive.	//4.AFR control
#define		DEF_ABP_RAMP			528	//	SETTINGDefine.h			45728	Air by pass valve set ramp rate	//4.AFR control
#define		DEF_ABP_POS_1			529	//	SETTINGDefine.h			45729	Air by pass valve position 1	//4.AFR control
#define		DEF_ABP_POS_2			530	//	SETTINGDefine.h			45730	Air by pass valve position 2	//4.AFR control
#define		DEF_ABP_POS_3			531	//	SETTINGDefine.h			45731	Air by pass valve position 3	//4.AFR control
#define		DEF_ABP_SOURCE			532	//	SETTINGDefine.h			45732	Air by pas valve control source	//4.AFR control
#define		DEF_ABP_CTRL_MANUAL			533	//	SETTINGDefine.h			45733	Air by pass valve manual position	//4.AFR control
#define		DEF_SET_TC_SPEED			534	//	SETTINGDefine.h			45734	TC speed ref. for WG control on high load (x 1000)	//4.AFR control
#define		DEF_TC_SPEED_LOAD			535	//	SETTINGDefine.h			45735	Load limit for WG control starting by TC speed	//4.AFR control
//ECU.c		m_InitPIDGain[AFR_TC_SPEED].fK[0]			536	//	ECU.c			45736	TC speed control for WG control Kp	//4.AFR control
//ECU.c		m_InitPIDGain[AFR_TC_SPEED].fK[1]			537	//	ECU.c			45737	TC speed control for WG control Ki	//4.AFR control
//NOT		538			538	//				45738		
//NOT		540			540	//				45740		
//ECU.c		fAFREgtTcMdo			540	//	ECU.c	xDirRange	M[5*2]	45740	Load for WG control (MDO)	//4.AFR control
//ECU.c		fAFREgtTcMdo			545	//	ECU.c	Gain	M[5*2]	45745	TC temp. for WG control (MDO)	//4.AFR control
//ECU.c		fAFREgtTcHfo			550	//	ECU.c	xDirRange	M[5*2]	45750	Load for WG control (HFO)	//4.AFR control
//ECU.c		fAFREgtTcHfo			555	//	ECU.c	Gain	M[5*2]	45755	TC temp. for WG control (HFO)	//4.AFR control
//ECU.c		fAFRKpMulti			560	//	ECU.c	xDirRange	M[5*2]	45760	CA pressure error(bar)[0]	//4.AFR control
//ECU.c		fAFRKpMulti			565	//	ECU.c	Gain	M[5*2]	45765	AFR Kp multiplier[0]	//4.AFR control
//ECU.c		fAFRRamp			570	//	ECU.c	xDirRange	M[10*2]	45770	Load for CA pressure ramp down rate(%)	//4.AFR control
//ECU.c		fAFRRamp			580	//	ECU.c	Gain	M[10*2]	45780	Charge Air pressure ramp down rate at change over (bar/s)	//4.AFR control
//ECU.c		fAFRMDiesel			590	//	ECU.c	xDirRange	M[11*12]	45790	Load for CA pressure (Diesel, bar)	//4.AFR control
//ECU.c		fAFRMDiesel			601	//	ECU.c	yDirRange	M[11*12]	45801	Speed for CA pressure (Diesel,rpm)	//4.AFR control
//ECU.c		fAFRMDiesel			613	//	ECU.c	Gain[y][x]	M[11*12]	45813	CA pressure (Diesel,CAD)	//4.AFR control
//ECU.c		fAFRMGas			745	//	ECU.c	xDirRange	M[11*12]	45945	Load for CA pressure (GAS, bar)	//4.AFR control
//ECU.c		fAFRMGas			756	//	ECU.c	yDirRange	M[11*12]	45956	Speed for CA pressure (GAS,rpm)	//4.AFR control
//ECU.c		fAFRMGas			768	//	ECU.c	Gain[y][x]	M[11*12]	45968	CA pressure (Gas,CAD)	//4.AFR control
//ECU.c		fBoostCAPr			900	//	ECU.c	Gain	M[10*2]	46100	Norm. CA pressure(bar)[0]	//5. Main fuel Injction Control (Diesel + Gas)
//ECU.c		fBoostCAPr			910	//	ECU.c	xDirRange	M[10*2]	46110	Boost limit for CA(%)[0]	//5. Main fuel Injction Control (Diesel + Gas)
//ECU.c		fGasOut			920	//	ECU.c	Gain	M[10*2]	46120	Load for Max. Gas Duration contro for PID(%)	//5. Main fuel Injction Control (Diesel + Gas)
//ECU.c		fGasOut			930	//	ECU.c	xDirRange	M[10*2]	46130	Gas Max. Duration for PID and GT(CAD)	//5. Main fuel Injction Control (Diesel + Gas)
//ECU.c		m_InitPIDGain[DIESEL].fTmpOutMax			940	//	ECU.c			46140	Diesel actuator limit at CB open	//5. Main fuel Injction Control (Diesel + Gas)
//ECU.c		m_InitPIDGain[GAS].fTmpOutMax			941	//	ECU.c			46141	GAC duration limit at CB open	//5. Main fuel Injction Control (Diesel + Gas)
//ECU.c		GAC_DUR_MAX_LIM[0]			942	//	SIMULINK			46142	GAC duration Max. limit delay for AL	//5. Main fuel Injction Control (Diesel + Gas)
//ECU.c		GAC_DUR_MAX_LIM[1]			943	//	SIMULINK			46143	GAC duration Max. limit delay for GT	//5. Main fuel Injction Control (Diesel + Gas)
//ECU.c		GAC_DUR_MAX_HYST			944	//	SIMULINK			46144	Gas duration Max. hysteresis(CAD)	//5. Main fuel Injction Control (Diesel + Gas)
//NOT		945			945	//				46145	GAC global timing 	//5. Main fuel Injction Control (Diesel + Gas)
//SIM		ICP_AI_SOGAV_IN_DU_BIAS[0]			946	//	SIMULINK			46146	GAV duration manual offset 1	//5. Main fuel Injction Control (Diesel + Gas)
//SIM		ICP_AI_SOGAV_IN_DU_BIAS[1]			947	//	SIMULINK			46147	GAV duration manual offset 2	//5. Main fuel Injction Control (Diesel + Gas)
//SIM		ICP_AI_SOGAV_IN_DU_BIAS[2]			948	//	SIMULINK			46148	GAV duration manual offset 3	//5. Main fuel Injction Control (Diesel + Gas)
//SIM		ICP_AI_SOGAV_IN_DU_BIAS[3]			949	//	SIMULINK			46149	GAV duration manual offset 4	//5. Main fuel Injction Control (Diesel + Gas)
//SIM		ICP_AI_SOGAV_IN_DU_BIAS[4]			950	//	SIMULINK			46150	GAV duration manual offset 5	//5. Main fuel Injction Control (Diesel + Gas)
//SIM		ICP_AI_SOGAV_IN_DU_BIAS[5]			951	//	SIMULINK			46151	GAV duration manual offset 6	//5. Main fuel Injction Control (Diesel + Gas)
//SIM		ICP_AI_SOGAV_IN_DU_BIAS[6]			952	//	SIMULINK			46152	GAV duration manual offset 7	//5. Main fuel Injction Control (Diesel + Gas)
//SIM		ICP_AI_SOGAV_IN_DU_BIAS[7]			953	//	SIMULINK			46153	GAV duration manual offset 8	//5. Main fuel Injction Control (Diesel + Gas)
//SIM		ICP_AI_SOGAV_IN_DU_BIAS[8]			954	//	SIMULINK			46154	GAV duration manual offset 9	//5. Main fuel Injction Control (Diesel + Gas)
//SIM		ICP_AI_SOGAV_IN_DU_BIAS[9]			955	//	SIMULINK			46155	GAV duration manual offset 10	//5. Main fuel Injction Control (Diesel + Gas)
//NOT		956			956	//				46156	GAV duration manual offset B01	//5. Main fuel Injction Control (Diesel + Gas)
//NOT		957			957	//				46157	GAV duration manual offset B02	//5. Main fuel Injction Control (Diesel + Gas)
//NOT		958			958	//				46158	GAV duration manual offset B03	//5. Main fuel Injction Control (Diesel + Gas)
//NOT		959			959	//				46159	GAV duration manual offset B04	//5. Main fuel Injction Control (Diesel + Gas)
//NOT		960			960	//				46160	GAV duration manual offset B05	//5. Main fuel Injction Control (Diesel + Gas)
//NOT		961			961	//				46161	GAV duration manual offset B06	//5. Main fuel Injction Control (Diesel + Gas)
//NOT		962			962	//				46162	GAV duration manual offset B07	//5. Main fuel Injction Control (Diesel + Gas)
//NOT		963			963	//				46163	GAV duration manual offset B08	//5. Main fuel Injction Control (Diesel + Gas)
//NOT		964			964	//				46164	GAV duration manual offset B09	//5. Main fuel Injction Control (Diesel + Gas)
//NOT		965			965	//				46165	GAV duration manual offset B10	//5. Main fuel Injction Control (Diesel + Gas)
//ECU.c		fGACGlobalTime			966	//	ECU.c	Gain	M[10*2]	46166	Load for GAC global timing	//5. Main fuel Injction Control (Diesel + Gas)
//ECU.c		fGACGlobalTime			976	//	ECU.c	xDirRange	M[10*2]	46176	GAC global timing by load	//5. Main fuel Injction Control (Diesel + Gas)
#define		DEF_LOAD_REJEC_KI_CORR			989	//	SETTINGDefine.h			46189	Load for GAC global timing	//5. Main fuel Injction Control (Diesel + Gas)
#define		DEF_LOAD_REJEC_MIN			990	//	SETTINGDefine.h			46190	GAC global timing by load	//5. Main fuel Injction Control (Diesel + Gas)
#define		DEF_TIME_SPEED_LIMIT_DIESEL			991	//	SETTINGDefine.h			46191	Time for speed limit Diesel fuel adjustment	//5. Main fuel Injction Control (Diesel + Gas)
#define		DEF_ADJUSTMENT_RATE_SPEED_LIMIT_DIESEL			992	//	SETTINGDefine.h			46192	Adjustment rate of speed limit diesel fuel injection	//5. Main fuel Injction Control (Diesel + Gas)
#define		DEF_MIN_SPEED_LIMIT_DIESEL			993	//	SETTINGDefine.h			46193	Min speed limit diesel fuel injection 	//5. Main fuel Injction Control (Diesel + Gas)
//NOT		994			994	//				46194		
//NOT		997			997	//				46197		
#define		DEF_LOAD_REJEC_KI_CORR			989	//	SETTINGDefine.h			46189	Ki correction factor (CB open)	//2.Speed control
#define		DEF_LOAD_REJEC_MIN			990	//	SETTINGDefine.h			46190	Min. load for load rejection support	//2.Speed control
#define		DEF_SELECT_PF_TEST			1000	//	SETTINGDefine.h			46200	Pilot fuel injection Enable	//6. Pilot Fuel Injection Control
#define		TIME_PILOT_FUEL_INJECTION_TEST			1001	//	SETTINGDefine.h			46201	Pilot Injection test time	//6. Pilot Fuel Injection Control
#define		DEF_MP_TEST_INIT			1002	//	SETTINGDefine.h			46202	MP test initial MP duration (ms)	//6. Pilot Fuel Injection Control
#define		DEF_MP_TEST_EGT			1003	//	SETTINGDefine.h			46203	EGT deviation limit for pilot valve fail (GT)	//6. Pilot Fuel Injection Control
#define		DEF_MP_TEST_IMEP			1004	//	SETTINGDefine.h			46204	IMEP limit for pilot valve fail (GT)	//6. Pilot Fuel Injection Control
//NOT		1005			1005	//				46205	Engine speed limit during pilot test (GT)	//6. Pilot Fuel Injection Control
//ECU.c		m_InitPIDGain[PILOT].Fk[0]			1006	//	ECU.c			46206	Pilot test speed control  Kp	//6. Pilot Fuel Injection Control
//ECU.c		m_InitPIDGain[PILOT].Fk[1]			1007	//	ECU.c			46207	Pilot test speed control  Ki	//6. Pilot Fuel Injection Control
//ECU.c		m_InitPIDGain[PILOT].Fk[2]			1008	//	ECU.c			46208	Pilot test speed control  Kd	//6. Pilot Fuel Injection Control
//ECU.c		m_InitPIDGain[PILOT].fTmpOutMax			1009	//	ECU.c			46209	Pilot test speed control PID max [ms]	//6. Pilot Fuel Injection Control
#define		DEF_MP_TEST_DIESEL_DOWN			1010	//	SETTINGDefine.h			46210	Diesel actuator ramp down rate in pilot test	//6. Pilot Fuel Injection Control
#define		DEF_MP_TEST_PILOTIN_DOWN			1011	//	SETTINGDefine.h			46211	MP duration decreasing rate in MP test	//6. Pilot Fuel Injection Control
#define		DEF_PILOT_DU_RAMP_DWON_MAX			1012	//	SETTINGDefine.h			46212	Duration rate limit down [msec/s]	//6. Pilot Fuel Injection Control
#define		DEF_PILOT_DU_RAMP_UP_MAX			1013	//	SETTINGDefine.h			46213	Duration rate limit up [msec/s]	//6. Pilot Fuel Injection Control
#define		DEF_PILOT_TIME_RAMP_ADVANCE_MAX			1014	//	SETTINGDefine.h			46214	Pilot timing ramp rate Max.	//6. Pilot Fuel Injection Control
//SIM		ICP_AI_PILOT_IN_DU_BIAS[0]			1015	//	SIMULINK			46215	Pilot Duration Manual bias (ms) 1	//6. Pilot Fuel Injection Control
//SIM		ICP_AI_PILOT_IN_DU_BIAS[1]			1016	//	SIMULINK			46216	Pilot Duration Manual bias (ms) 2	//6. Pilot Fuel Injection Control
//SIM		ICP_AI_PILOT_IN_DU_BIAS[2]			1017	//	SIMULINK			46217	Pilot Duration Manual bias (ms) 3	//6. Pilot Fuel Injection Control
//SIM		ICP_AI_PILOT_IN_DU_BIAS[3]			1018	//	SIMULINK			46218	Pilot Duration Manual bias (ms) 4	//6. Pilot Fuel Injection Control
//SIM		ICP_AI_PILOT_IN_DU_BIAS[4]			1019	//	SIMULINK			46219	Pilot Duration Manual bias (ms) 5	//6. Pilot Fuel Injection Control
//SIM		ICP_AI_PILOT_IN_DU_BIAS[5]			1020	//	SIMULINK			46220	Pilot Duration Manual bias (ms) 6	//6. Pilot Fuel Injection Control
//SIM		ICP_AI_PILOT_IN_DU_BIAS[6]			1021	//	SIMULINK			46221	Pilot Duration Manual bias (ms) 7	//6. Pilot Fuel Injection Control
//SIM		ICP_AI_PILOT_IN_DU_BIAS[7]			1022	//	SIMULINK			46222	Pilot Duration Manual bias (ms) 8	//6. Pilot Fuel Injection Control
//SIM		ICP_AI_PILOT_IN_DU_BIAS[8]			1023	//	SIMULINK			46223	Pilot Duration Manual bias (ms) 9	//6. Pilot Fuel Injection Control
//SIM		ICP_AI_PILOT_IN_DU_BIAS[9]			1024	//	SIMULINK			46224	Pilot Duration Manual bias (ms) 10	//6. Pilot Fuel Injection Control
//NOT		1025			1025	//				46225	Pilot Duration Manual bias (ms) B01	//6. Pilot Fuel Injection Control
//NOT		1026			1026	//				46226	Pilot Duration Manual bias (ms) B02	//6. Pilot Fuel Injection Control
//NOT		1027			1027	//				46227	Pilot Duration Manual bias (ms) B03	//6. Pilot Fuel Injection Control
//NOT		1028			1028	//				46228	Pilot Duration Manual bias (ms) B04	//6. Pilot Fuel Injection Control
//NOT		1029			1029	//				46229	Pilot Duration Manual bias (ms) B05	//6. Pilot Fuel Injection Control
//NOT		1030			1030	//				46230	Pilot Duration Manual bias (ms) B06	//6. Pilot Fuel Injection Control
//NOT		1031			1031	//				46231	Pilot Duration Manual bias (ms) B07	//6. Pilot Fuel Injection Control
//NOT		1032			1032	//				46232	Pilot Duration Manual bias (ms) B08	//6. Pilot Fuel Injection Control
//NOT		1033			1033	//				46233	Pilot Duration Manual bias (ms) B09	//6. Pilot Fuel Injection Control
//NOT		1034			1034	//				46234	Pilot Duration Manual bias (ms) B10	//6. Pilot Fuel Injection Control
//SIM		ICP_AI_PILOT_IN_T_BIAS[0]			1035	//	SIMULINK			46235	Pilot Timing Start Manual bias(+to adv,CAD) 1	//6. Pilot Fuel Injection Control
//SIM		ICP_AI_PILOT_IN_T_BIAS[1]			1036	//	SIMULINK			46236	Pilot Timing Start Manual bias(+to adv,CAD) 2	//6. Pilot Fuel Injection Control
//SIM		ICP_AI_PILOT_IN_T_BIAS[2]			1037	//	SIMULINK			46237	Pilot Timing Start Manual bias(+to adv,CAD) 3	//6. Pilot Fuel Injection Control
//SIM		ICP_AI_PILOT_IN_T_BIAS[3]			1038	//	SIMULINK			46238	Pilot Timing Start Manual bias(+to adv,CAD) 4	//6. Pilot Fuel Injection Control
//SIM		ICP_AI_PILOT_IN_T_BIAS[4]			1039	//	SIMULINK			46239	Pilot Timing Start Manual bias(+to adv,CAD) 5	//6. Pilot Fuel Injection Control
//SIM		ICP_AI_PILOT_IN_T_BIAS[5]			1040	//	SIMULINK			46240	Pilot Timing Start Manual bias(+to adv,CAD) 6	//6. Pilot Fuel Injection Control
//SIM		ICP_AI_PILOT_IN_T_BIAS[6]			1041	//	SIMULINK			46241	Pilot Timing Start Manual bias(+to adv,CAD) 7	//6. Pilot Fuel Injection Control
//SIM		ICP_AI_PILOT_IN_T_BIAS[7]			1042	//	SIMULINK			46242	Pilot Timing Start Manual bias(+to adv,CAD) 8	//6. Pilot Fuel Injection Control
//SIM		ICP_AI_PILOT_IN_T_BIAS[8]			1043	//	SIMULINK			46243	Pilot Timing Start Manual bias(+to adv,CAD) 9	//6. Pilot Fuel Injection Control
//SIM		ICP_AI_PILOT_IN_T_BIAS[9]			1044	//	SIMULINK			46244	Pilot Timing Start Manual bias(+to adv,CAD) 10	//6. Pilot Fuel Injection Control
//NOT		1045			1045	//				46245	Pilot Timing Start Manual bias(+to adv,CAD) B01	//6. Pilot Fuel Injection Control
//NOT		1046			1046	//				46246	Pilot Timing Start Manual bias(+to adv,CAD) B02	//6. Pilot Fuel Injection Control
//NOT		1047			1047	//				46247	Pilot Timing Start Manual bias(+to adv,CAD) B03	//6. Pilot Fuel Injection Control
//NOT		1048			1048	//				46248	Pilot Timing Start Manual bias(+to adv,CAD) B04	//6. Pilot Fuel Injection Control
//NOT		1049			1049	//				46249	Pilot Timing Start Manual bias(+to adv,CAD) B05	//6. Pilot Fuel Injection Control
//NOT		1050			1050	//				46250	Pilot Timing Start Manual bias(+to adv,CAD) B06	//6. Pilot Fuel Injection Control
//NOT		1051			1051	//				46251	Pilot Timing Start Manual bias(+to adv,CAD) B07	//6. Pilot Fuel Injection Control
//NOT		1052			1052	//				46252	Pilot Timing Start Manual bias(+to adv,CAD) B08	//6. Pilot Fuel Injection Control
//NOT		1053			1053	//				46253	Pilot Timing Start Manual bias(+to adv,CAD) B09	//6. Pilot Fuel Injection Control
//NOT		1054			1054	//				46254	Pilot Timing Start Manual bias(+to adv,CAD) B10	//6. Pilot Fuel Injection Control
#define		TIME_PILOT_FUEL_INJECTION_TEST_EGT			1055	//	SETTINGDefine.h			46255	Pilot Injection test time (EGT)	//6. Pilot Fuel Injection Control
#define		DEF_IMEP_MP_CK_START			1056	//	SETTINGDefine.h			46256	Pilot injection test starting delay time (IMEP)	//6. Pilot Fuel Injection Control
#define		DEF_EX_TEMP_MP_CK_START			1057	//	SETTINGDefine.h			46257	Pilot injection test starting delay time (EGT)	//6. Pilot Fuel Injection Control
#define		DEF_IMEP_MP_CK_DELAY			1058	//	SETTINGDefine.h			46258	Pilot injection test  dealy (IMEP)	//6. Pilot Fuel Injection Control
#define		DEF_EX_TEMP_MP_CK_DELAY			1059	//	SETTINGDefine.h			46259	Pilot injection test  dealy (EGT)	//6. Pilot Fuel Injection Control
#define		DEF_MP_TEST_DEV_IMEP			1060	//	SETTINGDefine.h			46260	IMEP deviation for pilot valve fail (GT)	//6. Pilot Fuel Injection Control
//ECU.c		fPilotInTDiesel			1120	//	ECU.c	xDirRange	M[10*10]	46320	Load for Pilot Timing Start (Diesel)	//6. Pilot Fuel Injection Control
//ECU.c		fPilotInTDiesel			1130	//	ECU.c	yDirRange	M[10*10]	46330	Speed for pilot Timing Start (Diesel)	//6. Pilot Fuel Injection Control
//ECU.c		fPilotInTDiesel			1140	//	ECU.c	Gain[y][x]	M[10*10]	46340	Pilot Timing Start (Diesel)	//6. Pilot Fuel Injection Control
//ECU.c		fPilotInDuDiesel			1240	//	ECU.c	xDirRange	M[10*10]	46440	Load for Pilot duration Start (Diesel)	//6. Pilot Fuel Injection Control
//ECU.c		fPilotInDuDiesel			1250	//	ECU.c	yDirRange	M[10*10]	46450	Speed for pilot duration Start (Diesel)	//6. Pilot Fuel Injection Control
//ECU.c		fPilotInDuDiesel			1260	//	ECU.c	Gain[y][x]	M[10*10]	46460	Pilot injection duration  (Diesel)	//6. Pilot Fuel Injection Control
//ECU.c		fPilotInTGas			1360	//	ECU.c	xDirRange	M[10*10]	46560	Load for Pilot Timing Start (Gas)	//6. Pilot Fuel Injection Control
//ECU.c		fPilotInTGas			1370	//	ECU.c	yDirRange	M[10*10]	46570	Speed for pilot Timing Start (Gas)	//6. Pilot Fuel Injection Control
//ECU.c		fPilotInTGas			1380	//	ECU.c	Gain[y][x]	M[10*10]	46580	Pilot Timing Start (Gas)	//6. Pilot Fuel Injection Control
//ECU.c		fPilotInDuGas			1480	//	ECU.c	xDirRange	M[10*10]	46680	Load for Pilot duration Start (Gas)	//6. Pilot Fuel Injection Control
//ECU.c		fPilotInDuGas			1490	//	ECU.c	yDirRange	M[10*10]	46690	Speed for pilot duration Start (Gas)	//6. Pilot Fuel Injection Control
//ECU.c		fPilotInDuGas			1500	//	ECU.c	Gain[y][x]	M[10*10]	46700	Pilot injection duration  (Gas)	//6. Pilot Fuel Injection Control
#define		DEF_MP_TEST_BAR			1600	//	SETTINGDefine.h			46800	Pressure during Pilot Injection Test [bar]	//7.Pilot fuel pressure control
//NOT		1601			1601	//				46801	Pilot fuel pressure set value (Diesel)	//7.Pilot fuel pressure control
//NOT		1602			1602	//				46802	Pilot fuel pressure set value (Gas)	//7.Pilot fuel pressure control
//NOT		1603			1603	//				46803	Pilot fuel pressure set value (Start)	//7.Pilot fuel pressure control
#define		DEF_START_PO_TH_V_HP_PUMP			1604	//	SETTINGDefine.h			46804	Start position throttle valve HP pump [%]	//7.Pilot fuel pressure control
#define		DEF_RAMP_TH_V_HP_PUMP			1605	//	SETTINGDefine.h			46805	Ramp rate throttle valve HP pump [%/sec]	//7.Pilot fuel pressure control
#define		DEF_RELIEF_CLOSE_CLYLE			1606	//	SETTINGDefine.h			46806	HP relief valve close duty cycle [%]	//7.Pilot fuel pressure control
#define		DEF_RELIEF_CLOSE_CLYLE_RATE			1607	//	SETTINGDefine.h			46807	HP relief valve close duty cycle rate [%/sec]	//7.Pilot fuel pressure control
//ECU.c		strLecmA_Tx.strPwmFreq[0]			1608	//	B&R			46808	HP control valve PWM frequency	//7.Pilot fuel pressure control
//ECU.c		strLecmA_Tx.strPwmFreq[1]			1609	//	B&R			46809	HP relief valve PWM frequency	//7.Pilot fuel pressure control
//ECU.c		m_InitPIDGain[PILOTFUELPUMP].fK[0]			1610	//	ECU.c			46810	Pilot fuel pressure control Kp	//7.Pilot fuel pressure control
//ECU.c		m_InitPIDGain[PILOTFUELPUMP].fK[1]			1611	//	ECU.c			46811	Pilot fuel pressure control Ki	//7.Pilot fuel pressure control
//ECU.c		m_InitPIDGain[PILOTFUELPUMP].fK[2]			1612	//	ECU.c			46812	Pilot fuel pressure control Kd	//7.Pilot fuel pressure control
#define		DEF_PI_PR_PID			1613	// m_InitPIDGain[PILOTFUELPUMP].fK[3]	ECU.c			46813	Pilot fuel pressure MIN for control activation 	//7.Pilot fuel pressure control
//NOT		1614			1614	//				46814		
//NOT		1709			1709	//				46909		
//ECU.c		fPilotInPrDiesel			1710	//	ECU.c	Gain	M[10*2]	46910	Load for pilot injection pressure Diesel(%)	//7.Pilot fuel pressure control
//ECU.c		fPilotInPrDiesel			1720	//	ECU.c	xDirRange	M[10*2]	46920	Pilot injection pressure Diesel(bar)	//7.Pilot fuel pressure control
//ECU.c		fPilotInPrGas			1730	//	ECU.c	Gain	M[10*2]	46930	Load for pilot injection pressure gas(%)	//7.Pilot fuel pressure control
//ECU.c		fPilotInPrGas			1740	//	ECU.c	xDirRange	M[10*2]	46940	Pilot injection pressure gas(bar)	//7.Pilot fuel pressure control
//ECU.c		fPilotInPrStart			1750	//	ECU.c	Gain	M[10*2]	46950	Speed for pilot injection pressure start[rpm]	//7.Pilot fuel pressure control
//ECU.c		fPilotInPrStart			1760	//	ECU.c	xDirRange	M[10*2]	46960	pilot injection pressure start(bar)	//7.Pilot fuel pressure control
//ECU.c		fHPThrottelVV			1770	//	ECU.c	Gain	M[10*2]	46970	Load for HP Throttle valve Max Position allowed(%)	//7.Pilot fuel pressure control
//ECU.c		fHPThrottelVV			1780	//	ECU.c	xDirRange	M[10*2]	46980	HP Throttle valve Max Position allowed(%)	//7.Pilot fuel pressure control
//ECU.c		fPilotPumpKpMulti			1790	//	ECU.c	Gain	M[5*2]	46990	Error for MP pressure control	//7.Pilot fuel pressure control
//ECU.c		fPilotPumpKpMulti			1795	//	ECU.c	xDirRange	M[5*2]	46995	Kp multiplier for MP pressure control	//7.Pilot fuel pressure control
#define		DEF_LOAD_XFER_DIESEL_TO_GAS			1800	//	SETTINGDefine.h			47000	Allowble load limit for diesel to gas changeover	//8. Fuel mode changeover
#define		DEF_GAS_PR_RAMP			1801	//	SETTINGDefine.h			47001	Gas pressure ramp up rate before changeover	//8. Fuel mode changeover
#define		TIME_FUEL_GAS_PURGING			1802	//	SETTINGDefine.h			47002	Fuel gas purging time	//8. Fuel mode changeover
#define		DEF_GAS_INIT_DURATION			1803	//	SETTINGDefine.h			47003	GAV initial duration for transfer to gas	//8. Fuel mode changeover
#define		TIME_ACTUATOR_FILTER			1804	//	SETTINGDefine.h			47004	Fuel actuator filter time constant	//8. Fuel mode changeover
#define		TIME_WAIT_ACTUATOR_POS			1805	//	SETTINGDefine.h			47005	Wait time at constant Diesel actuator position	//8. Fuel mode changeover
#define		DEF_PILOTINT_RAMPUP			1806	//	SETTINGDefine.h			47006	Pilot injection timing ramp rate	//8. Fuel mode changeover
#define		TIME_MDO2HFO			1807	//	SETTINGDefine.h			47007	MDO -> HFO change time delay 	//8. Fuel mode changeover
#define		TIME_HFO2MDO			1808	//	SETTINGDefine.h			47008	HFO -> MDO change time delay 	//8. Fuel mode changeover
#define		DEF_EN_GAS_RAMP2POINT			1809	//	SETTINGDefine.h			47009	Enable two step GAC ramp rate	//8. Fuel mode changeover
#define		DEF_GAS_RAMP_LOAD			1810	//	SETTINGDefine.h			47010	Starting load for two step GAC ramp rate 	//8. Fuel mode changeover
#define		DEF_GAS_RAMP_ACC			1811	//	SETTINGDefine.h			47011	Second phase GAC ramp rate	//8. Fuel mode changeover
#define		DEF_GAS_RAMP_REF_POS			1812	//	SETTINGDefine.h			47012	Actuator position for GAC ramp rate changing	//8. Fuel mode changeover
#define		DEF_EN_SMOOTH_CHANGEOVER_GAS_TO_DIESEL			1813	//	SETTINGDefine.h			47013	Enable smooth changeover for gas to diesel	//8. Fuel mode changeover
#define		DEF_GAC_DU_RAMP_DOWN_TO_DIESEL			1814	//	SETTINGDefine.h			47014	GAC duration ramp down rate during transfer to diesel	//8. Fuel mode changeover
#define		DEF_FO_ACTUATOR_RAMP_UP_TO_DIESEL			1815	//	SETTINGDefine.h			47015	FO actuator ramp up rate during transfer to diesel	//8. Fuel mode changeover
//ECU.c		fXferGAC			1816	//	ECU.c	Gain	M[10*2]	47016	Load for Xfer Gas PID enable(GAC)	//8. Fuel mode changeover
//ECU.c		fXferGAC			1826	//	ECU.c	xDirRange	M[10*2]	47026	Xfer gas PID enable(%) (GAC)	//8. Fuel mode changeover
//ECU.c		fGasRampup			1880	//	ECU.c	Gain	M[10*2]	47080	Load for Gas ramp up rate(Xfer,CAD/s)	//8. Fuel mode changeover
//ECU.c		fGasRampup			1890	//	ECU.c	xDirRange	M[10*2]	47090	Gas ramp up rate(Xfer,CAD/s)	//8. Fuel mode changeover
//ECU.c		fXferDiesel			1900	//	ECU.c	Gain	M[10*2]	47100	Load for Xfer Gas PID enable 	//8. Fuel mode changeover
//ECU.c		fXferDiesel			1910	//	ECU.c	xDirRange	M[10*2]	47110	Xfer gas PID enable(%)	//8. Fuel mode changeover
//ECU.c		fXferDieselRampdown			1920	//	ECU.c	Gain	M[10*2]	47120	Load for Diesel ramp down rate(%)	//8. Fuel mode changeover
//ECU.c		fXferDieselRampdown			1930	//	ECU.c	xDirRange	M[10*2]	47130	 Diesel ramp down rate(%/s)	//8. Fuel mode changeover
//ECU.c		fDieselCutoff			1940	//	ECU.c	Gain	M[10*2]	47140	Load for Actuator cutoff Xfer to gas(%)	//8. Fuel mode changeover
//ECU.c		fDieselCutoff			1950	//	ECU.c	xDirRange	M[10*2]	47150	Actuator cutoff Xfer to gas(%)	//8. Fuel mode changeover
//ECU.c		fDieselPresetRack			1960	//	ECU.c	Gain	M[10*2]	47160	Load for Preset fuel rack position(GT&sharing)	//8. Fuel mode changeover
//ECU.c		fDieselPresetRack			1970	//	ECU.c	xDirRange	M[10*2]	47170	Preset fuel rack position(GT)	//8. Fuel mode changeover
//ECU.c		fDieselOverlap			1980	//	ECU.c	Gain	M[10*2]	47180	Load for diesel overlap time at gas to diesel transfer	//8. Fuel mode changeover
//ECU.c		fDieselOverlap			1990	//	ECU.c	xDirRange	M[10*2]	47190	diesel overlap time at gas to diesel transfer	//8. Fuel mode changeover
//ECU.c		fGasPr			2000	//	ECU.c	Gain	M[10*2]	47200	Load for Gas pressure setpoint offset(%)	//9.Gas pressure control
//ECU.c		fGasPr			2010	//	ECU.c	xDirRange	M[10*2]	47210	Gas pressure setpoint offset(bar)	//9.Gas pressure control
//ECU.c		fGasPrKpMulti			2020	//	ECU.c	Gain	M[5*2]	47220	Error for gas pressure control	//9.Gas pressure control
//ECU.c		fGasPrKpMulti			2025	//	ECU.c	xDirRange	M[5*2]	47225	Kp multiplier for gas pressure control	//9.Gas pressure control
#define		DEF_MOFFSET			2030	//	SETTINGDefine.h			47230	Gas Pressure presetting (gauge pressure)	//9.Gas pressure control
#define		DEF_GAS_PR_4MA			2031	//	SETTINGDefine.h			47231	Gas pressure set vaule scaling   4mA = ? Bar	//9.Gas pressure control
#define		DEF_GAS_PR_20MA			2032	//	SETTINGDefine.h			47232	Gas pressure set vaule scaling 20mA = ? Bar	//9.Gas pressure control
//ECU.c		m_InitPIDGain[GAS_PR].fK[0]			2033	//	ECU.c			47233	Gas Pressure Control Kp	//9.Gas pressure control
//ECU.c		m_InitPIDGain[GAS_PR].fK[1]			2034	//	ECU.c			47234	Gas Pressure Control Ki	//9.Gas pressure control
//ECU.c		m_InitPIDGain[GAS_PR].fK[2]			2035	//	ECU.c			47235	Gas Pressure Control Kd	//9.Gas pressure control
#define		TIME_GAS_LEAK_MAX_DP_INC			2036	// m_InitPIDGain[GAS_PR].fK[3]	SETTINGDefine.h			47236	Gas leakage step 1 timer	//9.Gas pressure control
#define		DEF_GAS_LEAK_MAX_DP_INC			2037	//	SETTINGDefine.h			47237	Gas leakage step 1 Max.  dP increase [bar]	//9.Gas pressure control
#define		TIME_GAS_LEAK_MIN_DP_INC			2038	//	SETTINGDefine.h			47238	Gas leakage step 2 timer	//9.Gas pressure control
#define		DEF_GAS_LEAK_MIN_DP_INC			2039	//	SETTINGDefine.h			47239	Gas leakage step 2 Min.  dP increase [bar]	//9.Gas pressure control
#define		TIME_GAS_LEAK_MAX_DP_DEC			2040	//	SETTINGDefine.h			47240	Gas leakage step 3 timer	//9.Gas pressure control
#define		DEF_GAS_LEAK_MAX_DP_DEC			2041	//	SETTINGDefine.h			47241	Gas leakage step 3 Max.  dP decrease [bar]	//9.Gas pressure control
#define		TIME_VENTING_1			2042	//	SETTINGDefine.h			47242	GRU stop seq. step 1 venting duration 	//9.Gas pressure control
#define		TIME_PURGING_1			2043	//	SETTINGDefine.h			47243	GRU stop seq. step 2 inert gas purge duration	//9.Gas pressure control
#define		TIME_VENTING_2			2044	//	SETTINGDefine.h			47244	GRU stop seq. step 3 venting duration	//9.Gas pressure control
#define		TIME_PURGING_2			2045	//	SETTINGDefine.h			47245	GRU stop seq. step 4 inert gas purge duration	//9.Gas pressure control
#define		TIME_VENTING_3			2046	//	SETTINGDefine.h			47246	GRU stop seq. step 5 venting duration	//9.Gas pressure control
#define		DEF_GAS_PR_DEV			2047	//	SETTINGDefine.h			47247	P diff MAX before GAC for open SV88	//9.Gas pressure control
#define		TIME_SV88_OPEN_DELAY			2048	//	SETTINGDefine.h			47248	P diff MAX before GAC for open SV88 Delay	//9.Gas pressure control
#define		DEF_GAS_PR_DEV_CLOSE			2049	//	SETTINGDefine.h			47249	P diff MAX before GAC for close SV88 	//9.Gas pressure control
#define		DEF_GAS_TEMP_4MA			2050	//	SETTINGDefine.h			47250	Gas temperature scaling 4mA = x degC	//9.Gas pressure control
#define		DEF_GAS_TEMP_20MA			2051	//	SETTINGDefine.h			47251	Gas temperature scaling 20mA = x degC	//9.Gas pressure control
#define		DEF_GAS_FLOW_4MA			2052	//	SETTINGDefine.h			47252	Gas flowmeter scaling 4mA = x kg/h	//9.Gas pressure control
#define		DEF_GAS_FLOW_20MA			2053	//	SETTINGDefine.h			47253	Gas flowmeter scaling 20mA = x kg/h	//9.Gas pressure control
#define		TIME_GLT_STEP1_DEGAS_DELAY			2054	//	SETTINGDefine.h			47254	GLT step 1 SV88 open delay time at start	//9.Gas pressure control
#define		DEF_GAS_VALVE_TYPE			2055	//	SETTINGDefine.h			47255	SV85-1 Veting valve 85-1 type	//9.Gas pressure control
#define		DEF_GAS_PR_SET_VALUE			2056	//	SETTINGDefine.h			47256	CV82 gas pressure control set value	//9.Gas pressure control
#define		DEF_SINGLE_BLOCK_BLEED			2057	//	SETTINGDefine.h			47257	Enable Inert gas system(Single block & bleed)	//9.Gas pressure control
#define		DEF_CONTROL_AIR_VALVE			2058	//	SETTINGDefine.h			47258	SV41 Control air cut off valved installed	//9.Gas pressure control
#define		DEF_MASTER_PURGING_TIMEOUT			2059	//	SETTINGDefine.h			47259	Master purging line purging valve time out	//9.Gas pressure control
#define		DEF_INERT_GAS_LEAK_MAX_DP_DEC			2060	//	SETTINGDefine.h			47260	Gas leakage step 3 Max.  dP decrease [bar]	//9.Gas pressure control
#define		DEF_DOUBLE_INERT_GAS_SENSOR_INSTALL			2061	//	SETTINGDefine.h			47261	PT891 Inert gas press. Sensor GRU inlet installed	//9.Gas pressure control
#define		DEF_GAS_PR_OFFSET_RAMP			2062	//	SETTINGDefine.h			47262	Gas pressure offset ramp up/down rate	//9.Gas pressure control
//NOT		2063			2063	//				47263		
//NOT		2099			2099	//				47299		
#define		DEF_PID_LT_CTRL			2100	//	SETTINGDefine.h			47300	Enable LT control mode	//10. HT/LT Cooling     
#define		DEF_AO_LT_VALVE_SET_TEST			2101	//	SETTINGDefine.h			47301	Enable LT Manual operation mode	//10. HT/LT Cooling     
#define		DEF_AO_LT_VALVE_SET			2102	//	SETTINGDefine.h			47302	Manual Mode Output for LT	//10. HT/LT Cooling
//ECU.c		m_InitPIDGain[LT].fK[0]			2103	//	ECU.c			47303	LT control Kp, Diesel	//10. HT/LT Cooling
//ECU.c		m_InitPIDGain[LT].fK[1]			2104	//	ECU.c			47304	LT control Kim  Diesel	//10. HT/LT Cooling
//ECU.c		m_InitPIDGain[LT].fK[2]			2105	//	ECU.c			47305	LT control Kd	//10. HT/LT Cooling
#define		DEF_LT_4MA			2106	// m_InitPIDGain[LT].fK[2]	SETTINGDefine.h			47306	LT control valve set value  4mA	//10. HT/LT Cooling
#define		DEF_LT_20MA			2107	//	SETTINGDefine.h			47307	LT control valve set value 20mA	//10. HT/LT Cooling
#define		DEF_PID_HT_CTRL			2108	//	SETTINGDefine.h			47308	Enable HT control 	//10. HT/LT Cooling
//NOT		2109			2109	//				47309	Enable HT operation mode : Manual	//10. HT/LT Cooling
#define		DEF_AO_HT_VALVE_SET			2110	//	SETTINGDefine.h			47310	Manual Mode Output for LT	//10. HT/LT Cooling
//ECU.c		m_InitPIDGain[HT].fK[0]			2111	//	ECU.c			47311	HT control Kp	//10. HT/LT Cooling
//ECU.c		m_InitPIDGain[HT].fK[1]			2112	//	ECU.c			47312	HT control Ki	//10. HT/LT Cooling
//ECU.c		m_InitPIDGain[HT].fK[2]			2113	//	ECU.c			47313	HT control Kd	//10. HT/LT Cooling
#define		DEF_HT_4MA			2114	// m_InitPIDGain[HT].fK[3]	SETTINGDefine.h			47314	HT control valve set value  4mA	//10. HT/LT Cooling
#define		DEF_HT_20MA			2115	//	SETTINGDefine.h			47315	HT control valve set value 20mA	//10. HT/LT Cooling
//ECU.c		m_InitPIDGain[LT_1].fK[0]			2116	//	ECU.c			47316	LT control Kp, Gas	//10. HT/LT Cooling
//ECU.c		m_InitPIDGain[LT_1].fK[1]			2117	//	ECU.c			47317	LT control Ki, Gas	//10. HT/LT Cooling
#define		DEF_SEL_JACKET_WATER			2118	// m_InitPIDGain[LT_1].fK[2]	SETTINGDefine.h			47318	HT CW control temperature sensor position	//10. HT/LT Cooling
//NOT		2119			2119	//				47319		
//NOT		2199			2199	//				47399		
//ECU.c		fLTMin			2220	//	ECU.c	Gain	M[5*2]	47420	Load for LT control valve position MIN	//10. HT/LT Cooling
//ECU.c		fLTMin			2225	//	ECU.c	xDirRange	M[5*2]	47425	LT control valve position MIN	//10. HT/LT Cooling
//ECU.c		fLTKpMulti			2210	//	ECU.c	Gain	M[5*2]	47410	CA temp. control error 	//10. HT/LT Cooling
//ECU.c		fLTKpMulti			2215	//	ECU.c	xDirRange	M[5*2]	47415	CA temp. control error factor (P)	//10. HT/LT Cooling
//ECU.c		fCATempDiesel			2220	//	ECU.c	Gain	M[10*2]	47420	Load for CA temp Ref Diesel	//10. HT/LT Cooling
//ECU.c		fCATempDiesel			2230	//	ECU.c	xDirRange	M[10*2]	47430	CA temperature Setpoint(Diesel)[0]	//10. HT/LT Cooling
//ECU.c		fCATempGas			2240	//	ECU.c	Gain	M[10*2]	47440	Load for CA temp Ref Gas[0]	//10. HT/LT Cooling
//ECU.c		fCATempGas			2250	//	ECU.c	xDirRange	M[10*2]	47450	CA temperature Setpoint(Gas)[0]	//10. HT/LT Cooling
//ECU.c		fHTMin			2260	//	ECU.c	Gain	M[5*2]	47460	Load for HT control valve position MIN	//10. HT/LT Cooling
//ECU.c		fHTMin			2265	//	ECU.c	xDirRange	M[5*2]	47465	HT control valve position MIN	//10. HT/LT Cooling
//ECU.c		fHTKpMulti			2270	//	ECU.c	Gain	M[5*2]	47470	CA temp. control error 	//10. HT/LT Cooling
//ECU.c		fHTKpMulti			2275	//	ECU.c	xDirRange	M[5*2]	47475	CA temp. control error factor (P)	//10. HT/LT Cooling
//ECU.c		fHTTempDiesel			2280	//	ECU.c	Gain	M[5*2]	47480	Load for HT CW temperature set value (Diesel)	//10. HT/LT Cooling
//ECU.c		fHTTempDiesel			2285	//	ECU.c	xDirRange	M[5*2]	47485	HT CW temperature set value (Diesel)	//10. HT/LT Cooling
//ECU.c		fHTTempGas			2290	//	ECU.c	Gain	M[5*2]	47490	Load for HT CW temperature set value (Gas)	//10. HT/LT Cooling
//ECU.c		fHTTempGas			2295	//	ECU.c	xDirRange	M[5*2]	47495	HT CW temperature set value (Gas)	//10. HT/LT Cooling
#define		DEF_EN_CYL_BAL			2300	//	ECU.c			47500	Enable Cyliner balancing	//11. Cylinder Balancing
#define		DEF_CYL_BAL_LP1			2301	//	SETTINGDefine.h			47501	Gas DOI balancing load point 1 (LP1)	//11. Cylinder Balancing
#define		DEF_CYL_BAL_LP2			2302	//	SETTINGDefine.h			47502	Gas DOI balancing load point 2 (LP2)	//11. Cylinder Balancing
#define		DEF_CYL_BAL_LP3			2303	//	SETTINGDefine.h			47503	Gas DOI balancing load point 3 (LP3)	//11. Cylinder Balancing
#define		DEF_CYL_BAL_LOAD_HYS			2304	//	SETTINGDefine.h			47504	Gas DOI balancing load hyteresis	//11. Cylinder Balancing
#define		DEF_CYL_BAL_LP1_LP2			2305	//	ECU.c			47505	Gas DOI balancing ctrl. Variable 1 (LP1~LP2)	//11. Cylinder Balancing
#define		DEF_CYL_BAL_LP2_LP3			2306	//	ECU.c			47506	Gas DOI balancing ctrl. Variable 2 (LP2~LP3)	//11. Cylinder Balancing
#define		DEF_CYL_BAL_LP3_100			2307	//	ECU.c			47507	Gas DOI balancing ctrl. Variable 3 (LP3~100%)	//11. Cylinder Balancing
#define		DEF_XFER_TYPE			2308	//	SETTINGDefine.h			47508	Gas DOI balancing ctrl. Variable at feul changeover	//11. Cylinder Balancing
#define		DEF_CYL_BAL_RAMP_MAX			2309	//	ECU.c			47509	Rate Limit	//11. Cylinder Balancing
#define		DEF_CYL_BAL_EGT_DEV			2310	//	SETTINGDefine.h			47510	Gas DOI balancing EGT dev. MAX for DOI limitation	//11. Cylinder Balancing
#define		DEF_CYL_BAL_IMEP_KP			2311	//	ECU.c			47511	Kp for Cylinder balancer (IMEP)	//11. Cylinder Balancing
#define		DEF_CYL_BAL_IMEP_KI			2312	//	ECU.c			47512	Ki for Cylinder balancer (IMEP)	//11. Cylinder Balancing
#define		DEF_CYL_BAL_PMAX_KP			2313	//	ECU.c			47513	Kp for Cylinder balancer (Pmax)	//11. Cylinder Balancing
#define		DEF_CYL_BAL_PMAX_KI			2314	//	ECU.c			47514	Ki for Cylinder balancer (Pmax)	//11. Cylinder Balancing
#define		DEF_CYL_BAL_EGT_KP			2315	//	ECU.c			47515	Kp for Cylinder balancer (EGT)	//11. Cylinder Balancing
#define		DEF_CYL_BAL_EGT_KI			2316	//	ECU.c			47516	Ki for Cylinder balancer (EGT)	//11. Cylinder Balancing
#define		DEF_CYL_BAL_EGT_SCA_KP			2317	//	SETTINGDefine.h			47517	Gas DOI balancing EGT (scater band) controller (P)	//11. Cylinder Balancing
#define		DEF_CYL_BAL_EGT_SCA_KI			2318	//	SETTINGDefine.h			47518	Gas DOI balancing EGT (scater band) controller (I)	//11. Cylinder Balancing
#define		DEF_EN_CYL_BAL_PILOT			2319	//	SETTINGDefine.h			47519	Enable pilot fuel DOI balancing operation	//11. Cylinder Balancing
#define		DEF_CYL_BAL_PILOT_LOAD			2320	//	SETTINGDefine.h			47520	Pilot fuel DOI balancing Min. load	//11. Cylinder Balancing
#define		DEF_PILOT_DOI_BAL_RAMP_MAX			2321	//	SETTINGDefine.h			47521	Pilot fuel DOI balancing ramp MAX	//11. Cylinder Balancing
//ECU.c		m_InitSOCPIDGain.fTmpOutMin			2322	//	ECU.c			47522	Pilot fuel DOI balancing DOI offset MIN	//11. Cylinder Balancing
//ECU.c		m_InitSOCPIDGain.fTmpOutMax			2323	//	ECU.c			47523	Pilot fuel DOI balancing DOI offset MAX	//11. Cylinder Balancing
//ECU.c		m_InitSOCPIDGain.fK[0]			2324	//	ECU.c			47524	Pilot fuel DOI balancing SoC controller (P)	//11. Cylinder Balancing
//ECU.c		m_InitSOCPIDGain.fK[1]			2325	//	ECU.c			47525	Pilot fuel DOI balancing SoC controller (I)	//11. Cylinder Balancing
#define		DEF_CYL_AVR_NUM_PMAX			2326	//	SETTINGDefine.h			47526	Number of cycles for Pmax averaging	//11. Cylinder Balancing
#define		DEF_CYL_AVR_NUM_IMEP			2327	//	SETTINGDefine.h			47527	Number of cycles for IMEP averaging	//11. Cylinder Balancing
#define		DEF_CYL_AVR_NUM_SOC			2328	//	SETTINGDefine.h			47528	Number of cycles for SoC averaging	//11. Cylinder Balancing
#define		DEF_CYL_BAL_EGT_SCA_BAND			2329	//	SETTINGDefine.h			47529	EGT balancing scatter band width	//11. Cylinder Balancing
#define		DEF_TARGET_COC							2330	//	SETTINGDefine.h			47530	Pilot fuel time control target	//11. Cylinder Balancing
#define		DEF_PILOT_TIME_RAMP_MAX			2331	//	SETTINGDefine.h			47531	Pilot fuel time control ramp MAX	//11. Cylinder Balancing
#define 	DEF_PILOT_TIME_MIN					2332//ECU.c		m_InitCOCPIDGain.fTmpOutMin			2332	//	ECU.c			47532	Pilot fuel time control offset MIN	//11. Cylinder Balancing
#define		DEF_PILOT_TIME_MAX					2333//ECU.c		m_InitCOCPIDGain.fTmpOutMax			2333	//	ECU.c			47533	Pilot fuel time control offset MAX	//11. Cylinder Balancing
#define		DEF_PILOT_TIME_KP						2334//ECU.c		m_InitCOCPIDGain.fK[0]			2334	//	ECU.c			47534	Pilot fuel time control CoC controller (P)	//11. Cylinder Balancing
#define		DEF_PILOT_TIME_KI						2335//ECU.c		m_InitCOCPIDGain.fK[1]			2335	//	ECU.c			47535	Pilot fuel time control CoC controller (I)	//11. Cylinder Balancing
//NOT		2336			2336	//						
//NOT		2379			2379	//				47579		
//ECU.c		fGasDuration.xDirRange[0]			2380	//	ECU.c	Gain	M[10*2]	47580	Load for DOI balancing offset Max	//11. Cylinder Balancing
//ECU.c		fGasDuration.Gain[0]			2390	//	ECU.c	xDirRange	M[10*2]	47590	Gas DOI balancing DOI offset MAX	//11. Cylinder Balancing
#define		DEF_EN_KNOCK_CTRL			2400	//	SETTINGDefine.h			47600	Enable knock control	//12. Knock Control and Misfire  detection
#define		DEF_KNOCK_BK			2401	//	SETTINGDefine.h			47601	Knock control backup	//12. Knock Control and Misfire  detection
#define		DEF_KNOCK_LOAD			2402	//	SETTINGDefine.h			47602	Knock control enable load limit [%]	//12. Knock Control and Misfire  detection
#define		DEF_KNOCK_SENSOR_LOAD			2403	//	SETTINGDefine.h			47603	Knock sensor fauilure detection load limit	//12. Knock Control and Misfire  detection
#define		DEF_KNOCK_LATE			2404	//	SETTINGDefine.h			47604	Pilot retart step (Knock HH) [CAD/cycle]	//12. Knock Control and Misfire  detection
#define		DEF_KNOCK_LATE_HAVY			2405	//	SETTINGDefine.h			47605	Pilot retard stop	//12. Knock Control and Misfire  detection
#define		DEF_KNOCK_LATE_MAX			2406	//	SETTINGDefine.h			47606	Maximum pilot injectin timing retard [CAD]	//12. Knock Control and Misfire  detection
#define		DEF_KNOCK_EARLY			2407	//	SETTINGDefine.h			47607	Pilot injection timing return step [CAD/cycle]	//12. Knock Control and Misfire  detection
#define		DEF_KNOCK_LIGHT			2408	//	SETTINGDefine.h			47608	Knock limit (structure-bone sound)	//12. Knock Control and Misfire  detection
#define		DEF_KNOCK_HEAVY			2409	//	SETTINGDefine.h			47609	Knock limit heavy knocking (structure-bone sound)	//12. Knock Control and Misfire  detection
#define		DEF_KNOCK_CYL_LIGHT			2410	//	SETTINGDefine.h			47610	Knock limit (cylinder pressure)	//12. Knock Control and Misfire  detection
#define		DEF_KNOCK_CYL_HEAVY			2411	//	SETTINGDefine.h			47611	Knock limit heavy knocking (cylinder pressure)	//12. Knock Control and Misfire  detection
#define		DEF_CYL_SENSOR_LIMIT			2412	//	SETTINGDefine.h			47612	cylinder pressure sensor failure limit	//12. Knock Control and Misfire  detection
#define		DEF_XFER_KNOCK_LIGHT			2413	//	SETTINGDefine.h			47613	knock limit during changeover (Structure-bone sound)	//12. Knock Control and Misfire  detection
#define		DEF_XFER_KNOCK_CYL_LIGHT			2414	//	SETTINGDefine.h			47614	Knock limit during changeover (Cylinder pressure)	//12. Knock Control and Misfire  detection
#define		DEF_EN_MISFIRE_DETEC_EACH			2415	//	SETTINGDefine.h			47615	Enable misfire detection (each cylinder)	//12. Knock Control and Misfire  detection
#define		DEF_NUM_MISFIRE_DETEC_EACH			2416	//	SETTINGDefine.h			47616	Number of misfire events for one cylinder MAX	//12. Knock Control and Misfire  detection
#define		DEF_EN_MISFIRE_DETEC_ALL			2417	//	SETTINGDefine.h			47617	Enable misfire detection (all cylinder)	//12. Knock Control and Misfire  detection
#define		DEF_NUM_MISFIRE_DETEC_ALL			2418	//	SETTINGDefine.h			47618	Number of misfire events for all cylinder MAX	//12. Knock Control and Misfire  detection
#define		DEF_EN_KNOCK_COR			2419	//	SETTINGDefine.h			47619	Knock intensity correction factor	//12. Knock Control and Misfire  detection
#define		DEF_CYL_VIBRATION_HIGH_MONITOR_TYPE			2420	//	SETTINGDefine.h			47620	Cylinder vibration high monitoring type	//12. Knock Control and Misfire  detection
#define		DEF_DEF_CP_DEV_MEAN_VALUE_LOW			2421	//	SETTINGDefine.h			47621	Cylinder Pressure deviation to mean value low limit	//12. Knock Control and Misfire  detection
#define		DEF_MISFIRE_MIN_LOAD			2422	//	SETTINGDefine.h			47622	CP based misfire detection power limit	//12. Knock Control and Misfire  detection
#define		DEF_MISFIRE_DEV			2423	//	SETTINGDefine.h			47623	IMEP deviation to mean value low limit(v<mean*dev)	//12. Knock Control and Misfire  detection
#define		DEF_HR_MIN			2424	//	SETTINGDefine.h			47624	Heat release based misfire limit MIN	//12. Knock Control and Misfire  detection
#define		DEF_HR_100			2425	//	SETTINGDefine.h			47625	Heat release of load(100%)	//12. Knock Control and Misfire  detection
#define   DEF_EN_STATISTICAL_IMEP 2426  //  SETTINGDefine.h	 47626 Enable statistical IMEP  //12. Knock Control and Misfire  detection
#define		DEF_MISFIRE_DEV_ALL			2427	//	SETTINGDefine.h			47627	IMEP to statical mean value low limit	//12. Knock Control and Misfire  detection					

//NOT		2426			2426	//				47626		
//NOT		2479			2479	//				47679		
//ECU.c		fGtMissfireL1			2480	//	ECU.c	Gain	M[10*2]	47680	Load for misfire detection IMEP limit	//12. Knock Control and Misfire  detection
//ECU.c		fGtMissfireL1			2490	//	ECU.c	xDirRange	M[10*2]	47690	Misfire detection IMEP limit	//12. Knock Control and Misfire  detection
#define		DEF_EN_FUEL_SHARING_MODE			2500	//	SETTINGDefine.h			47700	Enable fuel sharing mode	//13. Fuel sharing mode
#define		DEF_EN_FUEL_SHARING_RATION_MANUAL			2501	//	SETTINGDefine.h			47701	Enable fuel sharing ratio manual operation	//13. Fuel sharing mode
#define		DEF_FUEL_SHARING_RATION_MANUAL			2502	//	SETTINGDefine.h			47702	Fuel sharing ratio for manual operation	//13. Fuel sharing mode
#define		DEF_MIN_LOAD_FUEL_SHARING_MODE			2503	//	SETTINGDefine.h			47703	Min. load for fuel sharing mode 	//13. Fuel sharing mode
#define		DEF_MIN_LOAD_FUEL_SHARING_MODE_DELAY			2504	//	SETTINGDefine.h			47704	Min. load for fuel sharing mode delay	//13. Fuel sharing mode
#define		DEF_MAX_LOAD_FUEL_SHARING_MODE			2505	//	SETTINGDefine.h			47705	Max. load for fuel sharing mode 	//13. Fuel sharing mode
#define		DEF_MAX_LOAD_FUEL_SHARING_MODE_DELAY			2506	//	SETTINGDefine.h			47706	Max. load for fuel sharing mode delay	//13. Fuel sharing mode
#define		DEF_FUEL_SHARING_RAMP_RATE			2507	//	SETTINGDefine.h			47707	Fuel sharing ratio ramp up/down rate	//13. Fuel sharing mode
#define		DEF_GAC_DU_RAMP_UP_RATE_MAX			2508	//	SETTINGDefine.h			47708	GAC duration ramp up rate Max. for FSM	//13. Fuel sharing mode
#define		DEF_MN_GAC_DU_FSM			2509	//	SETTINGDefine.h			47709	Min. GAC duration for FSM	//13. Fuel sharing mode
#define		DEF_EN_SMOOTH_GAS_TO_DIESEL			2510	//	SETTINGDefine.h			47710	Enable smooth changeover for gas to diesel in FSM	//13. Fuel sharing mode
#define		DEF_GAC_DU_RAMP_DOWN_RATE			2511	//	SETTINGDefine.h			47711	GAC duration ramp down rate for FSM to diesel	//13. Fuel sharing mode
#define		DEF_FO_ACTUATOR_RAMP_UP_RATE			2512	//	SETTINGDefine.h			47712	FO actuator ramp up rate for gas to FSM	//13. Fuel sharing mode
#define		DEF_CA_PRESS_RAMP_RATE_GAS_TO_DIESEL			2513	//	SETTINGDefine.h			47713	CA press. set value ramp rate for gas to diesel in FSM	//13. Fuel sharing mode
//NOT		2514			2514	//				47714	Set of Min. fuel sharing ratio [%]	//13. Fuel sharing mode
#define		DEF_SET_MIN_FUEL_SHARING_RATIO			2515	//	SETTINGDefine.h			47715	Set of Max. fuel sharing ratio [%]	//13. Fuel sharing mode
//ECU.c		fFSMMinRatio			2530	//	ECU.c	Gain	M[10*2]	47730	Load for Min. fuel sharing ratio [%]	//13. Fuel sharing mode
//ECU.c		fFSMMinRatio			2540	//	ECU.c	xDirRange	M[10*2]	47740	Min. fuel sharing ratio [%]	//13. Fuel sharing mode
//ECU.c		fFSMMaxRatio			2550	//	ECU.c	Gain	M[10*2]	47750	Load for Max. fuel sharing ratio [%]	//13. Fuel sharing mode
//ECU.c		fFSMMaxRatio			2560	//	ECU.c	xDirRange	M[10*2]	47760	Max. fuel sharing ratio [%]	//13. Fuel sharing mode
//ECU.c		fFSMRefGACdu			2570	//	ECU.c	Gain	M[10*2]	47770	Load for Reference GAC duration for FSM [CAD]	//13. Fuel sharing mode
//ECU.c		fFSMRefGACdu			2580	//	ECU.c	xDirRange	M[10*2]	47780	Reference GAC duration for FSM [CAD]	//13. Fuel sharing mode
//ECU.c		fFSMSpeedGACdu			2590	//	ECU.c	Gain	M[5*2]	47790	Speed for GAC duration correction factor for FSM 	//13. Fuel sharing mode
//ECU.c		fFSMSpeedGACdu			2595	//	ECU.c	xDirRange	M[5*2]	47795	GAC duration correction factor for FSM 	//13. Fuel sharing mode
//NOT		2600			2600	//				47800		
//NOT		3099			3099	//				48299		
//B&R		gstrRunHourBackup_In			3100	//	B&R	uiHour10000		48300	Run Hour Backup (x10000)	//16. System_Run_hour
//B&R		gstrRunHourBackup_In			3101	//	B&R	uiHour		48301	Run Hour Backup 	//16. System_Run_hour
//B&R		gstrRunHourBackup_In			3102	//	B&R	uiMin		48302	Run min Backup 	//16. System_Run_hour
//B&R		gstrRunHourBackup_In			3103	//	B&R	uiSec		48303	Run sec Backup	//16. System_Run_hour
//B&R		gstrRunHourDiesel_In			3104	//	B&R	uiHour10000		48304	Run Hour Diesel  (x10000)	//16. System_Run_hour
//B&R		gstrRunHourDiesel_In			3105	//	B&R	uiHour		48305	Run Hour Diesel  	//16. System_Run_hour
//B&R		gstrRunHourDiesel_In			3106	//	B&R	uiMin		48306	Run min Diesel  	//16. System_Run_hour
//B&R		gstrRunHourDiesel_In			3107	//	B&R	uiSec		48307	Run sec Diesel  	//16. System_Run_hour
//B&R		gstrRunHourGas_In			3108	//	B&R	uiHour10000		48308	Run Hour Gas (x10000)	//16. System_Run_hour
//B&R		gstrRunHourGas_In			3109	//	B&R	uiHour		48309	Run Hour Gas 	//16. System_Run_hour
//B&R		gstrRunHourGas_In			3110	//	B&R	uiMin		48310	Run min Gas 	//16. System_Run_hour
//B&R		gstrRunHourGas_In			3111	//	B&R	uiSec		48311	Run sec Gas	//16. System_Run_hour
//B&R		gstrRunHourPwrOn_In			3112	//	B&R	uiHour10000		48312	Run Hour PowerON (x10000)	//16. System_Run_hour
//B&R		gstrRunHourPwrOn_In			3113	//	B&R	uiHour		48313	Run Hour PowerON 	//16. System_Run_hour
//B&R		gstrRunHourPwrOn_In			3114	//	B&R	uiMin		48314	Run min PowerON 	//16. System_Run_hour
//B&R		gstrRunHourPwrOn_In			3115	//	B&R	uiSec		48315	Run sec PowerON	//16. System_Run_hour
//B&R		gstrRunHourTotal_In			3116	//	B&R	uiHour10000		48316	Run Hour Total (x10000)	//16. System_Run_hour
//B&R		gstrRunHourTotal_In			3117	//	B&R	uiHour		48317	Run Hour Total 	//16. System_Run_hour
//B&R		gstrRunHourTotal_In			3118	//	B&R	uiMin		48318	Run min Total 	//16. System_Run_hour
//B&R		gstrRunHourTotal_In			3119	//	B&R	uiSec		48319	Run sec Total	//16. System_Run_hour
//B&R		guiStartCounter_In10000			3120	//	B&R			48320	Start count (x10000)	//16. System_Run_hour
//B&R		guiStartCounter_In			3121	//	B&R			48321	Start count (x1)	//16. System_Run_hour
//B&R		gstrRunHourDiesel_HFO_In			3122	//	B&R	uiHour10000		48322	Run Hour Diesel (HFO) (x10000)	//16. System_Run_hour
//B&R		gstrRunHourDiesel_HFO_In			3123	//	B&R	uiHour		48323	Run Hour Diesel (HFO)	//16. System_Run_hour
//B&R		gstrRunHourDiesel_HFO_In			3124	//	B&R	uiMin		48324	Run min Diesel (HFO)	//16. System_Run_hour
//B&R		gstrRunHourDiesel_HFO_In			3125	//	B&R	uiSec		48325	Run sec Diesel (HFO)	//16. System_Run_hour
//B&R		gstrRunHourDiesel_MDO_In			3126	//	B&R	uiHour10000		48326	Run Hour Diesel (MDO) (x10000)	//16. System_Run_hour
//B&R		gstrRunHourDiesel_MDO_In			3127	//	B&R	uiHour		48327	Run Hour Diesel (MDO)	//16. System_Run_hour
//B&R		gstrRunHourDiesel_MDO_In			3128	//	B&R	uiMin		48328	Run min Diesel (MDO)	//16. System_Run_hour
//B&R		gstrRunHourDiesel_MDO_In			3129	//	B&R	uiSec		48329	Run sec Diesel (MDO)	//16. System_Run_hour
//NOT		3130			3130	//				48330		
//NOT		3199			3199	//				48399		
//B&R		uiInTimeZone			3200	//	B&R			48400	PLC time zone	//15. System_time
//B&R		uiInHour			3201	//	B&R			48401	PLC time - Hours	//15. System_time
//B&R		uiInMin			3202	//	B&R			48402	PLC time - Minutes	//15. System_time
//B&R		uiInSec			3203	//	B&R			48403	PLC time - Seconds	//15. System_time
//B&R		uiInDate			3204	//	B&R			48404	PLC date  - Day	//15. System_time
//B&R		uiInMonth			3205	//	B&R			48405	PLC date - Month	//15. System_time
//B&R		uiInYear			3206	//	B&R			48406	PLC date - Year	//15. System_time
//NOT		3207			3207	//				48407		
//NOT		3299			3299	//				48499		
#define		DEF_EN_MSS_MODE			3300	//	SETTINGDefine.h			48500	Enable MSS mode	//13.MSS Control
#define		DEF_EN_LOADSTEP_IGNORE			3301	//	SETTINGDefine.h			48501	Enable CCO mode	//13.MSS Control
#define		DEF_EN_MPI_MODE			3302	//	SETTINGDefine.h			48502	Enable MPI mode	//13.MSS Control
#define		DEF_MAX_LOAD_MSS_MODE			3303	//	SETTINGDefine.h			48503	Max. available load for MSS mode	//13.MSS Control
#define		DEF_HYS_LAOD_MSS_MODE			3304	//	SETTINGDefine.h			48504	Max load level hysteriesis	//13.MSS Control
#define		DEF_GAS_AFTER_DELAY			3305	//	SETTINGDefine.h			48505	MSS active time dalya after gas mode active	//13.MSS Control
#define		DEF_DVT_ACTIVE_MAX_LOAD_LIMIT			3306	//	SETTINGDefine.h			48506	DVT active Max. load limit (MSS)	//4.AFR control
#define		DEF_DVT_ACTIVE_LOAD_HYS			3307	//	SETTINGDefine.h			48507	DVT active load hysteresis (MSS)	//4.AFR control
#define		DEF_CA_DEV_MAX			3308	//	SETTINGDefine.h			48508	PT21 Charge air press. dev. MAX (MSS) 	//13.MSS Control
#define		DEF_CA_DEV_MAX_DELAY			3309	//	SETTINGDefine.h			48509	PT21 Charge air press. dev. MAX (MSS) delay	//13.MSS Control
#define		DEF_GAC_DUR_LIMIT			3310	//	SETTINGDefine.h			48510	GAC duration limit delay in MSS mode	//13.MSS Control
#define		DEF_RE_EN_MSS_MODE_DELAY			3311	//	SETTINGDefine.h			48511	Re-enter MSS mode in synch. Time delay	//13.MSS Control
#define		DEF_CCO_N_TRAN_LOAD_HYS			3312	//	SETTINGDefine.h			48512	CCO N transition load hysteresis	//13.MSS Control
#define		DEF_MAX_CCO_N_EN_MSS_MODE			3313	//	SETTINGDefine.h			48513	Max. CCO N number to enter MSS mode	//13.MSS Control
#define		DEF_CCO_N_STEP_TRAN_DELAY			3314	//	SETTINGDefine.h			48514	Wait time at each step for MSS transit	//13.MSS Control
#define		DEF_EN_CCO_ESCAPE_SLOW_STEP			3315	//	SETTINGDefine.h			48515	Enable CCO slow step escape 	//13.MSS Control
#define		DEF_CCO_TRIP_GAC_DUR_MAINTAIN_DELAY			3316	//	SETTINGDefine.h			48516	GAC duration filter time constant at CCO trip	//13.MSS Control
#define		DEF_MPI_ACTIVE_MIN_LOAD			3317	//	SETTINGDefine.h			48517	MPI control active Min. load	//13.MSS Control
#define		DEF_MPI_ACTIVE_MAX_LOAD			3318	//	SETTINGDefine.h			48518	MPI control active Max. load	//13.MSS Control
#define		DEF_MPI_ACTIVE_LOAD_HYS			3319	//	SETTINGDefine.h			48519	MPI control active load hysteresis	//13.MSS Control
#define		DEF_MPI_PRE_PILOT_DUR_RAMP_UP			3320	//	SETTINGDefine.h			48520	Pre pilot injection duration ramp up rate for MPI	//13.MSS Control
#define		DEF_MPI_PRE_PILOT_DUR_RAMP_DOWN			3321	//	SETTINGDefine.h			48521	Pre pilot injection duration ramp down rate for MPI	//13.MSS Control
#define		DEF_EN_MSS_MODE_BEFORE_LOAD_RUN			3322	//	SETTINGDefine.h			48522	Enable MSS mode before load run	//13.MSS Control
#define		DEF_MSS_KNOCK_LATE_MAX			3323	//	SETTINGDefine.h			48523	MSS knock control adjustment MAX	//13.MSS Control
#define		DEF_EN_CA_DEV_SURG_MAX			3324	//	SETTINGDefine.h			48524	Enable MSS surging alarm enable	//13.MSS Control
#define		DEF_CA_DEV_SURG_MAX			3325	//	SETTINGDefine.h			48525	MSS Surging charge air deviation high	//13.MSS Control
#define		DEF_CA_DEV_SURG_DETECT_TIME			3326	//	SETTINGDefine.h			48526	MSS surging charge air deviation detection time	//13.MSS Control
#define		DEF_GAC_OFFSET_CCO_TRAN			3327	//	SETTINGDefine.h			48527	GAC duration offset at CCO transit	//13.MSS Control
#define		DEF_MSS_ESCAPE_TIME			3328	//	SETTINGDefine.h			48528	Wait time at each step for MSS escape	//13.MSS Control
#define		DEF_EN_ALTER_MP_TEST			3329	//	SETTINGDefine.h			48529	Option : Alternative MP injection test	//7.Pilot fuel pressure control
#define		DEF_ALTER_MP_TEST_MIN_LOAD			3330	//	SETTINGDefine.h			48530	Alternative Pilot fuel injection check load MIN	//7.Pilot fuel pressure control
#define		DEF_ALTER_MP_TEST_MAX_LOAD			3331	//	SETTINGDefine.h			48531	Alternative Pilot fuel injection check load MAX	//7.Pilot fuel pressure control
#define		DEF_MP_TEST_TIMING			3332	//	SETTINGDefine.h			48532	Pilot fuel timing for pilot fuel injection check (BTDC)	//7.Pilot fuel pressure control
#define		DEF_MP_TEST_DU			3333	//	SETTINGDefine.h			48533	Pilot fuel duration for pilot fuel injection check	//7.Pilot fuel pressure control
#define		DEF_EN_STATISTICAL_DIESEL_PRESET			3334	//	SETTINGDefine.h			48534	Enable statistical setting for Diesel actuator at gas to diesel	//8. Fuel mode changeover

#define		DEF_EGT_LOAD  4120 //49320 Load limit for WG control starting by EGT Tc outlet
#define		DEF_EGT_TC_SPEED_LOAD_HYS   4121 //49321 Load hysteresis
#define		DEF_TC_SPEED_HYS   4122 // 49322 TC speed hysteresis

#define     DEF_EN_ACTUATOR_STARTER_POS                 4123//49323 Enable actuator starter position adj.
#define     DEF_SPEED_DERIVATIVE_ACTUATOR_STARTER_POS   4124//49324 Speed derivative for actuator starter position adj.
#define     TIME_ACTUATOR_STARTER_POS                   4125//49325 Time for actuator start position 
#define     DEF_RATE_ACTUATOR_STARTER_POS               4126//49326 Adj. rate of actuator start position 
#define     DEF_MAX_ACTUATOR_STARTER_POS                4127//49327 Max. actuator start position


#define     DEF_EN_MP_START                             4128//Enabel Engine start wiht pilot FO
#define     DEF_MP_START_PILOTIN_DU                     4129//Pilot fule start duration 
#define     DEF_MP_START_PILOTIN_UP                     4130//Pilot fule duration ramp up duration start
#define     DEF_MP_DU_TO_GAS                            4131//Pilot fuel duration for control activation during transfer to Gas    
#define		EN_CASCADE_CTRL			                    4132//47332 enable cascede LT control


/* 2026/04/15  */
/* Pilot Fuel Global Balancing Operation */
#define DEF_PILOT_FUEL_TARGET_GLO_BAL_OP_MODE            4439    // 49639 Pilot fuel target global balancing opreation mode
#define DEF_PILOT_FUEL_GLOBAL_DOI_BAL_LP1                4440    // 49640 Pilot fuel global DOI balancing load point 1
#define DEF_PILOT_FUEL_GLOBAL_DOI_BAL_LP2                4441    // 49641 Pilot fuel global DOI balancing load point 2
#define DEF_PILOT_FUEL_GLOBAL_DOI_BAL_LP3                4442    // 49642 Pilot fuel global DOI balancing load point 3

/* Pilot Fuel Global DOI Balancing Strategy per Load Range */
#define DEF_PILOT_FUEL_GLOBAL_DOI_BAL_IDLE_LP1     4443    // 49643 Pilot fuel global DOI balancing (Idle...LP1)
#define DEF_PILOT_FUEL_GLOBAL_DOI_BAL_LP1_LP2      4444    // 49644 Pilot fuel global DOI balancing strategy (LP1...LP2)
#define DEF_PILOT_FUEL_GLOBAL_DOI_BAL_LP2_LP3      4445    // 49645 Pilot fuel global DOI balancing strategy (LP2...LP3)
#define DEF_PILOT_FUEL_GLOBAL_DOI_BAL_LP3_100      4446    // 49646 Pilot fuel global DOI balancing strategy (LP3...100%)
#define DEF_PILOT_FUEL_GLOBAL_DOI_BAL_CHANGEOVER   4447    // 49647 Pilot fuel global DOI balancing strategy at fuel changeover

/* Control Parameters */
#define DEF_PILOT_FUEL_TARGET_GLO_BAL_RAMP_MAX           4448    // 49648 Pilot fuel target global balancing ramp MAX
#define DEF_PILOT_FUEL_TARGET_GLO_BAL_DOI_OFFSET_MIN     4449    // 49649 Pilot fuel target global balancing DOI offset MIN
#define DEF_PILOT_FUEL_TARGET_GLO_BAL_DOI_OFFSET_MAX     4450    // 49650 Pilot fuel target global balancing DOI offset MAX

/* Pmax Target Controller */
#define DEF_PILOT_FUEL_TARGET_GLO_BAL_PMAX_TARGET_P      4471    // 49671 Pilot fuel target global DOI Pmax target controller (P)
#define DEF_PILOT_FUEL_TARGET_GLO_BAL_PMAX_TARGET_I      4472    // 49672 Pilot fuel target global DOI Pmax target controller (I)
#define DEF_OPTION_PMAX_TARGET_OFFSET_DVT_HYST           4473    // 49673 Option: Pmax target offset control for DVT hysteresys
#define DEF_PMAX_TARGET_OFFSET_DVT_HYST_ZONE             4474    // 49674 Pmax target offset control for DVT hysteresys zone

/* CoC Target Controller */
#define DEF_PILOT_FUEL_TARGET_GLO_BAL_COC_TARGET_P       4495    // 49695 Pilot fuel target global DOI CoC target controller (P)
#define DEF_PILOT_FUEL_TARGET_GLO_BAL_COC_TARGET_I       4496    // 49696 Pilot fuel target global DOI CoC target controller (I)
#define DEF_OPTION_COC_TARGET_OFFSET_DVT_HYST           4497   // 49697 Option: CoC target offset control for DVT hysteresys
#define DEF_COC_TARGET_OFFSET_DVT_HYST_ZONE             4498    // 49698 CoC target offset control for DVT hysteresys zone

/* Pilot Fuel DOI Balancing Operation */
#define DEF_ENABLE_PILOT_FUEL_DOI_BAL_OP                 4499    // not used
#define DEF_PILOT_FUEL_BALANCING_STRATEGY                4500    // not used
#define DEF_PILOT_FUEL_DOI_BAL_SOC_TARGET_MAX_LOAD       4511    // 49711 Pilot Fuel DOI balancing SoC target Max. load
#define DEF_PILOT_FUEL_DOI_BAL_SOC_TARGET_MAX_LOAD_HYST  4512    // 49712 Pilot Fuel DOI balancing SoC target Max. load hysteresis
#define DEF_PILOT_FUEL_TARGET_GLO_BAL_LOAD_HYSTERESIS    4513    // 49713 Pilot fuel target global balancing load hyteresis

/* Gas DOI Balancing Control */
#define DEF_CYL_BAL_IDLE_LP1                             4514    // 49714 Gas DOI balancing ctrl. Variable 1 (Idle~LP1)
#define DEF_EGT_KNOCK_BAL_KNOCK_ADJ_VIOLATION_BTDC       4515    // not used
#define DEF_EGT_KNOCK_BAL_DOI_OFFSET                     4516    // not used
#define DEF_EGT_KNOCK_BAL_WC_CNT_DOI_OFFSET_DEC          4517    // not used
#define DEF_EGT_KNOCK_BAL_WC_CNT_DOI_OFFSET_INC          4518    // not used

/* CA Pressure Offset */
#define DEF_CA_PR_OFFSET_EGT_ENABLE						4539	//49739 Option: CA pressure offset control for EGT TC inlet/outlet
#define DEF_CA_PR_OFFSET_EGT_TC_OUTLET					4540	//49740 CA pressure offset for EGT TC outlet
#define DEF_CA_PR_OFFSET_EGT_TC_OUTLET_ACT				4541	//49741 CA pressure offset ctrl EGT TC outlet activation
#define DEF_CA_PR_OFFSET_EGT_TC_INLET					4542	//49742 CA pressure offset for ETC TC inlet
#define DEF_CA_PR_OFFSET_EGT_TC_INLET_ACT				4543	//49743 CA pressure offset ctrl EGT TC inlet activation
#define DEF_CA_PR_OFFSET_EGT_TC_HYSTERESIS				4544	//49744 CA pressure offset ctrl EGT TC inlet/outlet hysteresis
#define DEF_EN_CA_PRESSURE_OFFSET_DVT_HYS  				4545	//49745 Option: CA pressure offset control for DVT hysteresis
#define DEF_CA_PRESSURE_OFFSET_DVT_HYS  				4546	//49746 CA pressure offset for DVT hysteresis zone
#define DEF_EN_CA_PR_OFFSET_XFER_DISEL_TO_GAS			4547	//49747 Option: Charge air pressure offset for diesel to gas changeover
#define DEF_CA_PR_OFFSET_XFER_DISEL_TO_GAS				4548	//49748 Charge air pressure offset for diesel to gas changeover
#define DEF_DVT_ACT_RANGE								4549	//49749 DVT active range
#define DEF_EN_TVT										4550	// 49750 Enable TVT control
#define DEF_CA_PRESSURE_OFFSET_TVT_HYS  				4551	// 49751 CA pressure offset for TVT(half) hysteresis zone


#define DEF_PMAX_TARGET_OFFSET_TVT_HYST_ZONE  			4552	// 49752 Pmax target offset control for TVT (half) hysteresis zone
#define DEF_COC_TARGET_OFFSET_TVT_HYST_ZONE  			4553	// 49753 CoC target offset control for TVT (half) hysteresis zone
/*#define DEF_EN_PILT_FUEL_TIME_BALANCING				  	// 
#define DEF_PILOT_FUEL_TIME_MIN_LOAD						*/

///////////*e-FIP Parameter, 2026-06-11*///////////////////////////////////////////////////////////
#define DEF_HFO_TIMING_OFFSET                           4149//49349 Diesel fuel injection timing offset (HFO)
#define DEF_HFO_LOAD_MAX_DIESEL_INJ_TIMING_OFF          4150 //49350 Load Max for Diesel fuel injection timing offset BTDC (HFO)
#define DEF_HFO_HYSTERESIS_DIESEL_INJ_TIMING_OFF        4151//49351 Load level hysteresis for Diesel fuel injection timing offset BTDC (HFO)

#define DEF_LOAD_LEVEL_TMING_CHANGEOVER_TWO_STEP        4154//49354 Load level for Diesel to pilot and SF timing changeover in two steps
#define DEF_FUEL_TMING_OFF_CHANGEOVER_TWO_STEP          4155//49355 Diesel / Second fuel timing offset during changeover in two steps
#define DEF_DIESEL_TIMING_RAMP_MAX                      4156//49356 Diesel fuel timing ramp advance MAX

#define DEF_DIESEL_CYL_BAL_LP_1                         4178//49378 Diesel balancing load point 0 (LP0)
#define DEF_DIESEL_CYL_BAL_LP_2                         4179//49379 Diesel balancing load point 1 (LP1)
#define DEF_DIESEL_CYL_BAL_LP_3                         4180//49380 Diesel balancing load point 2 (LP2)

#define DEF_DIESEL_BAL_LOAD_HYS                      4181//49381 Diesel balancing load hysteresis
#define DEF_DIESEL_DOI_BAL_MODE                          4182//49382 Diesel DOI balancing operating mode
#define DEF_DIESEL_DOI_BAL_IDLE_LP1                      4183//49383  Diesel DOI balancing strategy1 (idle~LP1)
#define DEF_DIESEL_DOI_BAL_LP1_LP2                       4184//49384  Diesel DOI balancing strategy2 (LP1~LP2)
#define DEF_DIESEL_DOI_BAL_LP2_LP3                       4185//49385  Diesel DOI balancing strategy3 (LP2~LP3)
#define DEF_DIESEL_DOI_BAL_LP3_100                       4186//49386  Diesel DOI balancing strategy4 (LP3~100%)

#define DEF_DIESEL_DOI_BAL_CHANGEOVER                    4187//49387  Diesel DOI balancing strategy at fuel change
#define DEF_DIESEL_DOI_BAL_RAMP_MAX                      4188//49388 Diesel DOI balancing ramp rate MAX
#define DEF_DIESEL_DOI_EGT_DEV_MAX_LIM               4189//49389 Diesel DOI balancing EGT dev. MAX for DOI limitation

#define DEF_DIESEL_DOI_CYL_BAL_PMAX_KP                   4190//49390 Diesel DOI balancing Pmax controller (P)
#define DEF_DIESEL_DOI_CYL_BAL_PMAX_KI                   4191//49391 Diesel DOI balancing Pmax controller (I)
#define DEF_DIESEL_DOI_CYL_BAL_IMEP_KP                   4192//49392 Diesel DOI balancing IMEP controller (P)
#define DEF_DIESEL_DOI_CYL_BAL_IMEP_KI                   4193//49393 Diesel DOI balancing IMEP controller (I)
#define DEF_DIESEL_DOI_CYL_BAL_EGT_KP                    4194//49394 Diesel DOI balancing EGT controller (P)
#define DEF_DIESEL_DOI_CYL_BAL_EGT_KI                    4195//49395 Diesel DOI balancing EGT controller (I)
#define DEF_DIESEL_DOI_CYL_BAL_EGT_SCATER_KP             4196//49396 Diesel DOI balancing EGT (scatter band) controller (P)
#define DEF_DIESEL_DOI_CYL_BAL_EGT_SCATER_KI             4197//49397 Diesel DOI balancing EGT (scatter band) controller (I)

#define DEF_DIESEL_TIMING_BAL_MODE                          4198//49398 Diesel timing balancing operating mode
#define DEF_DIESEL_TIMING_DOI_RATIO_BAL                     4199//49399 Diesel fuel timing & DOI ratio for balancing control
#define DEF_DIESEL_TIMING_BAL_IDLE_LP1                    4200//49400 Diesel timing balancing strategy1 (idle~LP1)
#define DEF_DIESEL_TIMING_BAL_LP1_LP2                    4201//49401 Diesel timing balancing strategy2 (LP1~LP2)
#define DEF_DIESEL_TIMING_BAL_LP2_LP3                    4202//49402 Diesel timing balancing strategy3 (LP2~LP3)
#define DEF_DIESEL_TIMING_BAL_LP3_100                    4203//49403 Diesel timing balancing strategy3 (LP3~100%)

#define DEF_DIESEL_TIMING_BAL_CHANGEOVER                    4204//49404 Diesel timing balancing strategy at fuel change
#define DEF_DIESEL_TIMING_BAL_RAMP_MAX                      4205//49405 Diesel timing balancing ramp rate MAX
#define DEF_DIESEL_TIMING_EGT_DEV_MAX_LIM               		4206//49406 Diesel timing balancing EGT dev. MAX for timing limitation

#define DEF_DIESEL_TIMING_CYL_BAL_PMAX_KP                   4207//49407 Diesel timing balancing Pmax controller (P)
#define DEF_DIESEL_TIMING_CYL_BAL_PMAX_KI                   4208//49408 Diesel timing balancing Pmax controller (I)
#define DEF_DIESEL_TIMING_CYL_BAL_IMEP_KP                   4209//49409 Diesel timing balancing IMEP controller (P)
#define DEF_DIESEL_TIMING_CYL_BAL_IMEP_KI                   4210//49410 Diesel timing balancing IMEP controller (I)
#define DEF_DIESEL_TIMING_CYL_BAL_EGT_KP                    4211//49411 Diesel timing balancing EGT controller (P)
#define DEF_DIESEL_TIMING_CYL_BAL_EGT_KI                   	4212//49412 Diesel timing balancing EGT controller (I)
#define DEF_DIESEL_TIMING_CYL_BAL_EGT_SCATER_KP             4213//49413 Diesel timing balancing EGT (scatter band) controller (P)
#define DEF_DIESEL_TIMING_CYL_BAL_EGT_SCATER_KI             4214//49414 Diesel timing balancing EGT (scatter band) controller (I)
#define DEF_DIESEL_TIMING_CYL_BAL_COC_KP                    4215//49415 Diesel timing balancing CoC controller (P)
#define DEF_DIESEL_TIMING_CYL_BAL_COC_KI                    4216//49416 Diesel timing balancing CoC controller (I)
#define DEF_OPTION_COC_TARGET_OFFSET_DVT_HYST_D 						4217//49417 Option : COC target offset control for DVT hysteresis
#define DEF_COC_TARGET_OFFSET_DVT_HYST_ZONE_D 							4218//49418 COC target offset control for DVT hysteresis zone
#define DEF_AI_DVT_3_DIESEL_LOAD														4219//49419 ex-DVT active Max. load limit (Diesel) CHS 2026-0626
#define DEF_AI_DVT_3_GAS_LOAD																4220//49420 ex-DVT active Max. load limit (Gas) CHS 2026-0626
#define DEF_DIESEL_TIMING_OFFSET_DVT												4221//49421 Diesel timing offset while DVT on at diesel (BTDC)
#define DEF_EN_DVT_3																				4222//49422 Enable ex-DVT control CHS 2026-0626


#define DEF_DIESEL_TIMING_OFFSET_DVT												4221//49421 Diesel timing offset while DVT on at diesel (BTDC)

#define DEF_INJ_HFO_OFFSET                                  4249//49449 Diesel fuel injection duration offset for HFO start   
#define DEF_EN_DIESEL_INJ_STARTER_DUR                       4250 //49450 Enable Diesel fuel injection starter duration adj.
#define DEF_SPEED_DERIVATIVE_DIESEL_INJ_STARTER_DUR         4251//49451 Speed derivative for diesel fuel injection starter duration
#define TIME_DIESEL_INJ_STARTER_DUR                         4252//49452 Diesel fuel injection start duration adjustment time
#define DEF_RATE_DIESEL_INJ_STARTER_DUR                     4253//49453 Diesel fuel injection start duration adjustment rate 
#define DEF_MAX_DIESEL_INJ_STARTER_DUR                      4254//49454 Diesel fuel injection start duration adjustment MAX


///////////////////////////////////////////////////////////////////////////////////////////



/* VVT Parameter, COSMO p3.1 */
#define DEF_IN_VVT_CONTROL_ENABLE						2903	//48103 Enable in-VVT Control
#define DEF_IVC_MANUAL_OFFSET1							2904	//48104 in-VVT close timing manual offset 1
#define DEF_IVC_MANUAL_OFFSET2							2905	//48105 in-VVT close timing manual offset 2
#define DEF_IVC_MANUAL_OFFSET3							2906	//48106 in-VVT close timing manual offset 3
#define DEF_IVC_MANUAL_OFFSET4							2907	//48107 in-VVT close timing manual offset 4
#define DEF_IVC_MANUAL_OFFSET5							2908	//48108 in-VVT close timing manual offset 5
#define DEF_IVC_MANUAL_OFFSET6							2909	//48109 in-VVT close timing manual offset 6
#define DEF_IVC_MANUAL_OFFSET7							2910	//48110 in-VVT close timing manual offset 7
#define DEF_IVC_MANUAL_OFFSET8							2911	//48111 in-VVT close timing manual offset 8
#define DEF_IVC_MANUAL_OFFSET9							2912	//48112 in-VVT close timing manual offset 9
#define DEF_IVC_MANUAL_OFFSET10							2913	//48113 in-VVT close timing manual offset 10
#define DEF_VVT_RAMP_INCREASE_RATE						2914	//48114 VVT ramp increase rate
#define DEF_VVT_RAMP_DECREASE_RATE						2915	//48115 VVT ramp decrease rate
#define DEF_IVC_MAX										2916	//48116 in-VVT close timing max
#define DEF_IN_VVT_BAL_OP								2917	//48117 in-VVT balancing operation
#define DEF_IN_VVT_BAL_KP_DIESEL						2918	//48118 in-VVT balancing controller P (Diesel)
#define DEF_IN_VVT_BAL_KI_DIESEL						2919	//48119 in-VVT balancing controller I (Diesel)
#define DEF_IN_VVT_BAL_KP_GAS							2920	//48120 in-VVT balancing controller P (Gas)
#define DEF_IN_VVT_BAL_KI_GAS							2921	//48121 in-VVT balancing controller I (Gas)
#define DEF_EX_VVT_CONTROL_ENABLE						2922	//48122 Enable ex-VVT Control
#define DEF_EVC_MANUAL_OFFSET1							2923	//48123 ex-VVT close timing manual offset 1
#define DEF_EVC_MANUAL_OFFSET2							2924	//48124 ex-VVT close timing manual offset 2
#define DEF_EVC_MANUAL_OFFSET3							2925	//48125 ex-VVT close timing manual offset 3
#define DEF_EVC_MANUAL_OFFSET4							2926	//48126 ex-VVT close timing manual offset 4
#define DEF_EVC_MANUAL_OFFSET5							2927	//48127 ex-VVT close timing manual offset 5
#define DEF_EVC_MANUAL_OFFSET6							2928	//48128 ex-VVT close timing manual offset 6
#define DEF_EVC_MANUAL_OFFSET7							2929	//48129 ex-VVT close timing manual offset 7
#define DEF_EVC_MANUAL_OFFSET8							2930	//48130 ex-VVT close timing manual offset 8
#define DEF_EVC_MANUAL_OFFSET9							2931	//48131 ex-VVT close timing manual offset 9
#define DEF_EVC_MANUAL_OFFSET10							2932	//48132 ex-VVT close timing manual offset 10
#define DEF_EVC_MAX										2933	//48133 ex-VVT close timing max



//NOT		3335			3335	//				48535		
//NOT		3336			3336	//				48536		
//NOT		3337			3337	//				48537		
//NOT		3338			3338	//				48538		
//NOT		3339			3339	//				48539		
//NOT		3340			3340	//				48540		
//NOT		3341			3341	//				48541		
//NOT		3342			3342	//				48542		
//NOT		3343			3343	//				48543		
//ECU.c		fMSSCorEffec			3344	//	ECU.c	Gain	M[5*2]	48544	Load for Multi pilot injection control state	//13.MSS Control
//ECU.c		fMSSCorEffec			3352	//	ECU.c	xDirRange	M[5*2]	48552	Multi pilot injection control state	//13.MSS Control
//ECU.c		fMSSInjTime			3360	//	ECU.c	Gain	M[5*2]	48560	Load for Pre pilot injection timing in MSS mode	//13.MSS Control
//ECU.c		fMSSInjTime			3365	//	ECU.c	xDirRange	M[5*2]	48565	Pre pilot injection timing (MSS), BTDC	//13.MSS Control
//ECU.c		fMSSInjDur			3370	//	ECU.c	Gain	M[5*2]	48570	Load for Pre pilot injection duration in MSS mode	//13.MSS Control
//ECU.c		fMSSInjDur			3375	//	ECU.c	xDirRange	M[5*2]	48575	Pre pilot injection duration in MSS mode	//13.MSS Control
//ECU.c		fMSSCaMinLim			3380	//	ECU.c	Gain	M[5*2]	48580	Load for Min, WG position for MSS	//13.MSS Control
//ECU.c		fMSSCaMinLim			3390	//	ECU.c	xDirRange	M[5*2]	48590	Min, limitation WG position for MSS	//13.MSS Control
//ECU.c		fMSSdurLimCynN			3400	//	ECU.c	Gain	M[5*2]	48600	CCO N for GAC duration limit offset in MSS mode	//13.MSS Control
//ECU.c		fMSSdurLimCynN			3405	//	ECU.c	xDirRange	M[5*2]	48605	GAC duration limit offset in MSS mode	//13.MSS Control
//ECU.c		fMSSCorfacCynN			3410	//	ECU.c	Gain	M[5*2]	48610	CCO N for Speed control correction factor in MSS mode(P)	//13.MSS Control
//ECU.c		fMSSCorfacCynN			3415	//	ECU.c	xDirRange	M[5*2]	48615	Speed control correction factor in MSS mode(P)	//13.MSS Control
//ECU.c		fMSSLoadMaxCynN			3420	//	ECU.c	Gain	M[5*2]	48620	Load for Max. CCO N number by load	//13.MSS Control
//ECU.c		fMSSLoadMaxCynN			3425	//	ECU.c	xDirRange	M[5*2]	48625	Max. CCO N number by load	//13.MSS Control
//ECU.c		fMSSTripGACdurCorfac			3430	//	ECU.c	Gain	M[5*2]	48630	CCO N for GAC duration correction factor at CCO trip	//13.MSS Control
//ECU.c		fMSSTripGACdurCorfac			3435	//	ECU.c	xDirRange	M[5*2]	48635	GAC duration correction factor for CCO trip	//13.MSS Control
//ECU.c		fMSSCaSetVal			3440	//	ECU.c	xDirRange	M[10*10]	48640	Load for CA pressure set value (MSS)	//13.MSS Control
//ECU.c		fMSSCaSetVal			3450	//	ECU.c	yDirRange	M[10*10]	48650	Speed for CA pressure set value (MSS)	//13.MSS Control
//ECU.c		fMSSCaSetVal			3460	//	ECU.c	Gain[y][x]	M[10*10]	48660	CA pressure set value (MSS)	//13.MSS Control
//ECU.c		fMSSMaPiInjTime			3560	//	ECU.c	xDirRange	M[10*10]	48760	Load for Main pilot injection timing (MSS), BTDC	//13.MSS Control
//ECU.c		fMSSMaPiInjTime			3570	//	ECU.c	yDirRange	M[10*10]	48770	Speed for Main pilot injection timing (MSS), BTDC	//13.MSS Control
//ECU.c		fMSSMaPiInjTime			3580	//	ECU.c	Gain[y][x]	M[10*10]	48780	Main pilot injection timing (MSS), BTDC	//13.MSS Control
//ECU.c		fMSSMaPiInjDur			3680	//	ECU.c	xDirRange	M[10*10]	48880	Load for Main pilot injection duration (MSS)	//13.MSS Control
//ECU.c		fMSSMaPiInjDur			3690	//	ECU.c	yDirRange	M[10*10]	48890	Speed for Main pilot injection duration (MSS)	//13.MSS Control
//ECU.c		fMSSMaPiInjDur			3700	//	ECU.c	Gain[y][x]	M[10*10]	48900	Main pilot injection duration (MSS)	//13.MSS Control
//ECU.c		fDVTCtrlStateDiesel			3800	//	ECU.c	xDirRange	M[4*4]	49000	Load for DVT control state (Diesel)	//4.AFR control
//ECU.c		fDVTCtrlStateDiesel			3804	//	ECU.c	yDirRange	M[4*4]	49004	Speed for DVT control state (Diesel)	//4.AFR control
//ECU.c		fDVTCtrlStateDiesel			3808	//	ECU.c	Gain[y][x]	M[4*4]	49008	DVT control state (Diesel)	//4.AFR control
//ECU.c		fDVTCtrlStateGas			3824	//	ECU.c	xDirRange	M[4*4]	49024	Load for DVT control state (Gas)	//4.AFR control
//ECU.c		fDVTCtrlStateGas			3828	//	ECU.c	yDirRange	M[4*4]	49028	Speed for DVT control state (Gas)	//4.AFR control
//ECU.c		fDVTCtrlStateGas			3832	//	ECU.c	Gain[y][x]	M[4*4]	49032	DVT control state (Gas)	//4.AFR control
//ECU.c		fDVTCtrlStateGasWMSS			3848	//	ECU.c	xDirRange	M[4*4]	49048	Load for DVT control state (Gas with MSS)	//4.AFR control
//ECU.c		fDVTCtrlStateGasWMSS			3852	//	ECU.c	yDirRange	M[4*4]	49052	Speed for DVT control state(Gas with MSS)	//4.AFR control
//ECU.c		fDVTCtrlStateGasWMSS			3856	//	ECU.c	Gain[y][x]	M[4*4]	49056	DVT control state (Gas with MSS)	//4.AFR control
//SIM		Load (%) for ABP valve control state(Diesel)			3872	//	SIMULINK	Simulink[x]	M[6*6]	49072	Load (%) for ABP valve control state(Diesel)	//4.AFR control
//SIM		Speed (rpm) ABP valve control state(Diesel)			3878	//	SIMULINK	Simulink[y]	M[6*6]	49078	Speed (rpm) ABP valve control state(Diesel)	//4.AFR control
//SIM		ABP valve control state (Diesel %)			3884	//	SIMULINK	Simulink[xy]	M[6*6]	49084	ABP valve control state (Diesel %)	//4.AFR control
//SIM		Load (%) for ABP valve control state(Gas)			3920	//	SIMULINK	Simulink[x]	M[6*6]	49120	Load (%) for ABP valve control state(Gas)	//4.AFR control
//SIM		Speed (rpm) ABP valve control state(Gas)			3926	//	SIMULINK	Simulink[y]	M[6*6]	49126	Speed (rpm) ABP valve control state(Gas)	//4.AFR control
//SIM		ABP valve control state (Gas %)			3932	//	SIMULINK	Simulink[xy]	M[6*6]	49132	ABP valve control state (Gas %)	//4.AFR control
//SIM		AFR_control_Kp load			3968	//	SIMULINK	Simulink[x]	M[10*2]	49168	AFR_control_Kp load	//4.AFR control
//SIM		AFR_control_Kp gain			3978	//	SIMULINK	Simulink[y]	M[10*2]	49178	AFR_control_Kp gain	//4.AFR control
//SIM		Load for SoC deviation pilot fuel check MAX			3988	//	SIMULINK	Simulink[x]	M[10*10]	49188	Load for SoC deviation pilot fuel check MAX	//7.Pilot fuel pressure control
//SIM		Speed for SoC deviation pilot fuel check MAX			3998	//	SIMULINK	Simulink[y]	M[10*10]	49198	Speed for SoC deviation pilot fuel check MAX	//7.Pilot fuel pressure control
//SIM		SoC deviation pilot fuel check MAX(ATDC)			4008	//	SIMULINK	Simulink[xy]	M[10*10]	49208	SoC deviation pilot fuel check MAX(ATDC)	//7.Pilot fuel pressure control
//SIM		TE76x AI HT CW temperature jacket outlet			4108	//	SIMULINK	Simulink[x]	M[6*2]	49308	TE76x AI HT CW temperature jacket outlet	//1.Start and Stop sequence
//SIM		Diesel actuator start position			4114	//	SIMULINK	Simulink[y]	M[6*2]	49314	Diesel actuator start position	//1.Start and Stop sequence



//14. System	  // IF_ENGINE_TYEPE
#define DEF_ENGINE_TYPE                                       0//45100 Engine Type                                     
#define DEF_ENGINE_NUM                                        1//45101 Number of cylinder                          
#define DEF_NO_TEETH_FLY                                      2//45102 No. of teeth on flywheel                    
#define DEF_NO_TEETH_TC                                       3//45103 No. of teeth for TC sensor                  
#define DEF_NO_TEETH_CAM                                      4//45104 No. of teeth on cam                         
#define DEF_TDC_OFFSET_1                                      5//45105 TDC offset angle (CAM pickup #1)            
#define DEF_TDC_OFFSET_2                                      6//45106 TDC offset angle (CAM pickup #2)            
#define DEF_AVR_PICK_PULSE                                    7//45107 Average number for pickup pulse             
#define DEF_AVR_PICK_VELOCITY                                 8//45108 Average time for velocity                   
#define DEF_INTERNAL_TEM_FAN_START                            9//45109 Internal temperature (MCP&ACP) for fan start
#define DEF_INTERNAL_TEM_FAN_HYSTERESIS                       10//45110 Internal temperature (MCP&ACP) hysteresis   
#define DEF_SCR_INTERFACE								      11//45154 Option SCR interface

//LOP
#define DEF_SYNC_ENABLE_LOP                      0//Synchronize enable from LOP    
#define DEF_DE_LOAD_REQ_LOP                      1//De-load request from LOP       
#define DEF_MASTER_GAS_LINE_PURGING_REQ          2//Master gas line purging request
#define DEF_CANCEL_MASTER_GAS_LINE_PURGING       3//Cancel master gas line purging 








#endif                         					

