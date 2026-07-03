#ifndef _IODEFINE_H
#define _IODEFINE_H

/* ------------------------------------------------------------------------
 Digital Ouput List
------------------------------------------------------------------------ */
// MCP
#define	DO_START_VALVE             							0
#define	DO_STOP_VALVE              							1
#define	DO_SLOWTURNING_VALVE_1     				2
#define	DO_SLOWTURNING_VALVE_2					3
#define	DO_DVT_VALVE               								4
#define DO_DVT_VALVE_2                                      5 // 2020.06.09 �߰�(�赿��)
#define	DO_DEGASING_VALVE_1        							6
#define	DO_DEGASING_VALVE_2        							7
#define	DO_MCM_FAN_START                                    8 // 2020.06.09 �߰�(�赿��)
#define	DO_CONTROL_AIR_VALVE        						9 //chs (����) 2020.6.18 D0 -> DO -> 2022.09.07 DO_CONTROL_AIR_VALVE ����
#define	DO_DVT_VALVE_3          							10 // khs 26.06.24
#define	DO_MCM_RSVD_01_12        							11
#define	DO_MCM_RSVD_01_13        							12
#define	DO_MCM_RSVD_01_14        							13
#define	DO_MCM_RSVD_01_15        							14
#define	DO_MCM_RSVD_01_16        							15

// ACP (1KA05 X3)
#define DO_LOCAL_CTRL_LAMP_ACP      						16
#define DO_REMOTE_CTRL_LAMP_ACP           					17
#define DO_CB_CLOSED_LAMP_ACP                               18
#define DO_READY_FOR_START_LAMP_ACP 						19
#define DO_RUN_LAMP_ACP             						20
#define DO_STOP_LAMP_ACP            						21
#define DO_GAS_LAMP_ACP               						22
#define DO_DIESEL_LAMP_ACP             						23
#define DO_BACKUP_LAMP_ACP             						24
#define DO_ALARM_LAMP_ACP          							25
#define DO_SD_LAMP_ACP                                      26 
#define	DO_ACM_RSVD_01_12        							27 //chs (Ȯ��) 2020.6.18

// ACP (1KA14)
#define	DO_GAS_VALVE_1             							28
#define	DO_GAS_VALVE_2             							29
#define	DO_VENTING_VALVE_1         							30
#define	DO_VENTING_VALVE_2         							31
#define	DO_VENTING_VALVE_3         							32
#define	DO_INERT_GAS_VLAVE_1         						33
#define	DO_INERT_GAS_VLAVE_2								34
#define DO_VENT_VALVE										35
#define	DO_START_TO_VENT_FAN                				36
#define	DO_START_TO_PRE_LO_PUMP             				37
#define	DO_START_TO_JACKET_COOLING_PREHEATER				38
#define	DO_START_TO_PILOT_FO_PUMP           				39
#define DO_LO_STANDBY_PUMP                                  40 // 2020.06.09 �߰�(�赿��)
#define DO_HT_COOLING_PUMP                                  41 // 2020.06.09 �߰�(�赿��)
#define DO_LT_COOLING_PUMP                                  42 // 2020.06.09 �߰�(�赿��)
#define DO_ACM_FAN_START                                    43 // 2020.06.09 �߰�(�赿��)

// ACP (1KA16)
#define	DO_ENABLE_CIRCUIT_BREAKER_TO_MSB 					44
#define	DO_READY_TO_START_TO_MSB         					45
#define	DO_ENG_RUNNING_TO_MSB            					46
#define	DO_INDICATION_REMOTE_CTRL_TO_MSB					47
#define	DO_DIESEL_MODE_ACT_TO_PMS 							48
#define	DO_GAS_MODE_ACT_TO_PMS    							49
#define	DO_BACKUP_MODE_ACT_TO_PMS 							50
#define	DO_READY_FOR_GAS_OP_PMS 							51 // DO Gas mode available
#define	DO_FUEL_TRANSFER_STATUS_PMS							52 // DO Engine under fuel transfer
#define DO_ENG_SPEED_LEVEL_1_PMS                            53 // 2020.06.09 �߰�(�赿��)
#define	DO_ENGINE_STOPPED_PMS      							54
#define DO_LR_REQ_PMS                                       55 // 2020.06.09 �߰�(�赿��)
#define	DO_ENG_START_FAIL_TO_PMS  							56
#define	DO_SD_PRE_WARNING_TO_PMS  							57
#define DO_LR_REQ_2_PMS                                     58 // 2020.06.09 �߰�(�赿��)
#define DO_SD_PRE_REMOTE_2_PMS                              59 // 2020.06.09 �߰�(�赿��)

// ACP (1KA17)
#define	DO_ENG_COMMON_ALARM_AMS                             60 // IVCS
#define	DO_UPS_ALARM_AMS           							61 // IVCS
#define	DO_MCC_ALARM_AMS           							62 // IVCS
#define	DO_ENGINE_SHUT_DOWN_AMS   							63 // IVCS
#define	DO_SLOW_TURNING_PRE_WARNING_AMS       				64 // IVCS
#define DO_CONFIG_1                                         65 // 2020.06.09 �߰�(�赿��)
#define DO_CONFIG_2                                         66 // 2020.06.09 �߰�(�赿��)
#define DO_CONFIG_3                                         67 // 2020.06.09 �߰�(�赿��)
#define DO_CONFIG_4                                         68 // 2020.06.09 �߰�(�赿��)
#define	DO_ACM_RSVD_04_10       							69 // 2020.06.09 �߰�(�赿��)
#define	DO_MSS_ACTIVE      									70 // 2020.06.09 �߰�(�赿��)
#define	DO_ACM_RSVD_04_12        							71 // 2020.06.09 �߰�(�赿��)
#define	DO_ACM_RSVD_04_13        							72 // 2020.06.09 �߰�(�赿��)
#define	DO_ACM_RSVD_04_14        							73 // 2020.06.09 �߰�(�赿��)
#define	DO_ACM_RSVD_04_15        							74 // 2020.06.09 �߰�(�赿��)
#define	DO_ACM_RSVD_04_16                                   75 // 2020.06.09 �߰�(�赿��)

// LECM
#define DO_TC_BYPASS_VV_A									76 // LECM, LO TC bypass valve A
#define DO_TC_BYPASS_VV_B									77 // LECM, LO TC bypass valve B
#define	DO_JET_AIR_SYS_VV									78 // LECM, Jet Air System valve (DO_JET_ASSIST_VALVE -> DO_JET_AIR_SYS_VV)
/* --------------------------------------------------------------------- */


/* ------------------------------------------------------------------------
 Analog Output List
------------------------------------------------------------------------ */
// MCP (2KA12)
#define AO_MAIN_FULE_ACTUATOR                           0
#define	AO_WG_VALVE_SET               					1

// MCP (2KA13)
#define AO_ABP_VALVE_SET_A                              2
#define AO_ABP_VALVE_SET_B                              3

// ACP (1KA20)
#define	AO_MAIN_GAS_PR_CTRL_SET							4		// AO Gas pressure control (CV82)
#define	AO_GAS_GRU_PR                					5		// Gas supply pressure GRU inlet(FGS)

// ACP (1KA21)
#define	AO_LT_CTRL_VALVE_SET          					6
#define	AO_HT_CTRL_VALVE_SET          					7

// ACP (1KA22)
#define	AO_ENG_SPEED                           			8
#define AO_ENG_POWER									9

// ACP (1KA23)
#define	AO_MAX_AVAIL_LOAD                      			10
#define	AO_ENG_SPEED2	                      			11

// ACP (1KA24)
#define AO_TC_SPEED										12		// 2021.03.02 AO_ACM_RSVD_05_01 -> AO_TC_SPEED
#define AO_ACM_RSVD_05_02								13

// 
#define AO_AIR_BY_PASS 									14      // 2020.06.05 ??? DO NOT INTERFACE THIS SIGNAL (THERE IS NO SUCH A SIGNAL)
/* --------------------------------------------------------------------- */


/* ------------------------------------------------------------------------
 Analog Input List                                       
------------------------------------------------------------------------ */
// MCP AI (2KA10)
#define	AI_STARTING_AIR_PR                      0
#define AI_INST_AIR_PR							1
#define	AI_DVT_CON_AIR_PR                       2
#define	AI_CHARGE_AIR_PR                        3 // AI_CHARGE_AIR_PR_1 -> AI_CHARGE_AIR_PR�� ġȯ
#define AI_EXH_WG_VALVE_POSITION 				4 // WG valve position feedback
#define	AI_LT_CAC_PR                            5 // LT CW pressure, air cooler inlet
#define	AI_GAS_PR_ENG_IN                        6
#define	AI_PILOT_FO_ENG_PR                      7 // Pilot FO pressure, engine inlet

// MCP AI (2KA11)
#define	AI_PILOT_FO_FILTER_PR                   8 // Pilot FO pressure, filter inlet
#define	AI_PILOT_FO_PUMP_PR_1                  	9 // Pilot FO pressure, HP pump inlet
#define	AI_GOV_FUEL_RACK_POS                    10 // FO actuator position feedback
#define	AI_CRANKCASE_PR                         11
#define	AI_LO_PILOT_PUMP_PR                     12 // LO pressure, pilot FO HP pump inlet
#define AI_JET_AIR_PR                           13 //khs 26.06.29 AI_MCP_RSVD_02_06   
#define AI_DVT_CON_AIR_PR_2                     14 // khs 26.05.21 AI_MCP_RSVD_02_07 --> AI_DVT_CON_AIR_PR_2
#define AI_DVT_CON_AIR_PR_3						15 // khs 26.06.24 e-DVT

// MCP RTD (2KA14)
#define	AI_CA_TEMP_ENG                          16
#define AI_BEARING_TEMP_1                       17
#define AI_BEARING_TEMP_2                       18
#define AI_BEARING_TEMP_3                       19

// MCP RTD (2KA15)
#define AI_BEARING_TEMP_4                       20
#define AI_BEARING_TEMP_5                       21
#define AI_BEARING_TEMP_6                       22
#define AI_BEARING_TEMP_7                       23

// MCP RTD (2KA16)
#define AI_BEARING_TEMP_8                       24
#define AI_BEARING_TEMP_9                       25
#define AI_BEARING_TEMP_10                      26
#define AI_BEARING_TEMP_11                      27

// MCP RTD (2KA17)
#define	AI_LT_TEMP_CAC_IN                       28
#define	AI_LT_TEMP_CAC_OUT                      29
#define	AI_HT_TEMP_JACKET_OUT_1                 30
#define	AI_PILOT_FO_TEMP_ENG                    31 // Pilot FO temperature, engine inlet

// MCP RTD (2KA18)
#define AI_MCP_INT_TEMP                         32 // 2020.06.10 �߰�(�赿��)
#define AI_MCP_RSVD_05_02                       33
#define AI_MCP_RSVD_05_03                       34
#define AI_MCP_RSVD_05_04                       35



// IOP AI (3KA03)
#define	AI_MAIN_FO_FILTER_PR                    36 // Main FO pressure, filter inlet
#define	AI_MAIN_FO_ENG_PR                       37 // Main FO pressure, engine inlet
#define AI_PILOT_FO_ENG_OUT_PR                  38 // Pilot FO pressure, engine outlet
#define	AI_NOZZLE_COOLING_OIL_PR                39 // Nozzle cooling oil pressure engine inlet
#define	AI_HT_JACKET_PR                         40 // HT CW pressure, jacket inlet
#define	AI_LO_ENG_PR_1                          41 // LO pressure, engine inlet 1
#define	AI_LO_PR_FILTER_A                       42 // LO pressure, filter inlet A bank
#define	AI_LO_TC_A_PR                           43 // LO pressure, TC inlet A

// IOP AI (3KA04)
#define	AI_LO_PR_FILTER_B                       44 // LO pressure, filter inlet B bank
#define	AI_LO_TC_B_PR                           45 // LO pressure, TC inlet B
#define AI_OIL_MIST_LEVEL                       46 // 2020.06.10 �߰�(�赿��)
#define AI_IOP_RSVD_02_04                       47 // ���� ������ �������� 1������ ���� ��
#define AI_IOP_RSVD_02_05                       48
#define AI_IOP_RSVD_02_06                       49
#define AI_IOP_RSVD_02_07                       50
#define AI_IOP_RSVD_02_08                       51

// IOP RTD (3KA05)
#define	AI_MAIN_FO_TEMP_ENG                     52 // Main FO temperature engine inlet
#define AI_NOZZLE_COOLING_OIL_TEMP              53 // Nozzle cooling oil temp engine outlet
#define	AI_AIR_TEMP                             54 // Air temp TC inlet
#define	AI_HT_TEMP_JACKET_IN                    55 // HT CW temperature, jacket inlet

// IOP RTD (3KA06)
#define	AI_LO_TEMP_ENG                          56 // LO temperature, engine inlet
#define	AI_LO_TEMP_TC_A                         57 // LO temperature, T/C outlet A
#define	AI_LO_TEMP_TC_B                         58 // LO temperature, T/C outlet B
#define AI_IOP_RTD_RSVD_02_04                   59 // J.H. Kim / modified ("RTD" added) / 20.06.18.



// ACP AI (1KA03 X1)
#define AI_ACP_RSVD_01_01                       60
#define AI_ACP_RSVD_01_02                       61


// ACP AI (1KA18)
#define	AI_GAS_TEMP                      		62 // TE80, Gas temperature

#define	AI_GAS_SUPPLY_FILTER_PR                 63 // PT80, Gas supply pressure filter inlet
#define	AI_GAS_PR                               64 // PT81, Gas supply pressure filter outlet

#define	AI_GAS_PR_REG_OUT                       65 // PT82, Gas supply pressure, regulator outlet
#define AI_GRU_CTRL_AIR                         66 // GRU control air
#define	AI_GAS_FLOW                             67
#define AI_INERT_GAS_PR_1						68
#define AI_INERT_GAS_PR_2						69


// ACP AI (1KA19)
#define AI_GRU_ENCL_PR							70
#define	AI_LT_CTRL_VALVE_POSITION               71
#define	AI_HT_CTRL_VALVE_POSITION               72
#define	AI_ACTUAL_LOAD                          73
#define AI_FSM_RATIO                            74 // 2020.06.10 �߰�(�赿��)
#define AI_SPEED_REF                            75 // 2020.06.10 �߰�(�赿��)
#define	AI_LOAD_DEMAND                          76
#define AI_ACP_RSVD_02_08                       77

// ACP RTD (1KA25)
#define AI_ACP_INT_TEMP                         78 // 2020.06.10 �߰�(�赿��)
#define AI_ACP_RTD_RSVD_01_02                   79 // J.H. Kim / modified ("RTD" added) / 20.06.18.
#define AI_ACP_RTD_RSVD_01_03                   80 // J.H. Kim / modified ("RTD" added) / 20.06.18.
#define AI_ACP_RTD_RSVD_01_04                   81 // J.H. Kim / modified ("RTD" added) / 20.06.18.

/*              IO List�� ���µ� Logic�� ������ �����ϴ� ���?              */
// LECM
#define AI_TC_VEL_1								82 // TC speed A bank // LECM (A bank)
#define AI_TC_VEL_2								83 // TC speed B bank // LECM (B bank)
#define AI_LECM_RSVD_3                          84 // DVT control air pressure 2 // khs 26.05.21 AI_DVT_CON_AIR_PR_2--> AI_LECM_RSVD_3
#define AI_LO_ENG_PR_3                          85 // LO pressure, engine inlet 3 // added. Mar. 4, 2020. (Analog signal will be interfaced with LECM. Data will be received via J1939 CAN)
#define AI_HT_JACKET_PR_2                       86 // HT CW pressure, jacket inlet 2
#define AI_LT_CAC_PR_2                          87 // LT CW pressure, air cooler inlet 2

#define AI_CYL_LINER_TEMP_1						88 // Cylinder liner temperature 1
#define AI_CYL_LINER_TEMP_2						89 // Cylinder liner temperature 2
#define AI_CYL_LINER_TEMP_3						90 // Cylinder liner temperature 3
#define AI_CYL_LINER_TEMP_4						91 // Cylinder liner temperature 4
#define AI_CYL_LINER_TEMP_5						92 // Cylinder liner temperature 5
#define AI_CYL_LINER_TEMP_6						93 // Cylinder liner temperature 6
#define AI_CYL_LINER_TEMP_7						94 // Cylinder liner temperature 7
#define AI_CYL_LINER_TEMP_8						95 // Cylinder liner temperature 8
#define AI_CYL_LINER_TEMP_9						96 // Cylinder liner temperature 9
#define AI_CYL_LINER_TEMP_10					97 // Cylinder liner temperature 10

#define AI_EGT_CYL_1							98 // Exhaust gas temp cylinder 1
#define AI_EGT_CYL_2							99 // Exhaust gas temp cylinder 2
#define AI_EGT_CYL_3							100 // Exhaust gas temp cylinder 3
#define AI_EGT_CYL_4							101 // Exhaust gas temp cylinder 4
#define AI_EGT_CYL_5							102 // Exhaust gas temp cylinder 5
#define AI_EGT_CYL_6							103 // Exhaust gas temp cylinder 6
#define AI_EGT_CYL_7							104 // Exhaust gas temp cylinder 7
#define AI_EGT_CYL_8							105 // Exhaust gas temp cylinder 8
#define AI_EGT_CYL_9							106 // Exhaust gas temp cylinder 9
#define AI_EGT_CYL_10							107 // Exhaust gas temp cylinder 10

#define AI_EXH_GAS_TC_IN_TEMP_A 				108 // Exhaust gas temp TC inlet (A)
#define AI_EXH_GAS_TC_OUT_TEMP_A				109 // Exhaust gas temp TC outlet (A)
#define AI_EXH_GAS_TC_IN_TEMP_B					110 // Exhaust gas temp TC inlet (B)
#define AI_EXH_GAS_TC_OUT_TEMP_B				111 // Exhaust gas temp TC outlet (B)

#define AI_THRUST_BEARING_TEMP					112	// NO IO (DO NOT INTERFACE THIS)

/* --------------------------------------------------------------------- */


/* ------------------------------------------------------------------------
 DIgital Input List
------------------------------------------------------------------------ */
// MCP (2KA08)
#define DI_STOP_VALVE_ACTIVATED						0
#define	DI_LO_LEVEL_MIN                         	1
#define	DI_LO_LEVEL_MAX                         	2
#define DI_LO_FILTER_DIFF_SW_A                  	3
#define DI_LO_FILTER_DIFF_SW_B                  	4
#define DI_MCP_BREAKERS_FDB							5		// Breakers feedback MCP
#define	DI_GEN_BREAKER_CLOSE               			6		// Circuit breaker closed
#define DI_MCM_RSVD_01_08							7
#define DI_MCM_RSVD_01_09							8
#define DI_MCM_RSVD_01_10							9
#define DI_MCM_RSVD_01_11							10
#define DI_MCM_RSVD_01_12							11
#define DI_MCM_RSVD_01_13							12
#define DI_MCM_RSVD_01_14							13
#define DI_MCM_RSVD_01_15							14
#define DI_MCM_RSVD_01_16							15

// LOP (4KA03)
#define	DI_LOCAL_REMOTE_SW                      	16
#define	DI_VEL_INC_SW                           	17
#define	DI_VEL_DEC_SW                           	18
#define	DI_DIESEL_GAS_SW                     		19
#define	DI_START_LOP                            	20 
#define	DI_STOP_LOP                             	21
#define	DI_RESET_LOP                            	22
#define	DI_OIL_MIST_DETECTOR_FAIL               	23
#define	DI_OIL_MIST_DETECTOR_ALARM              	24
#define	DI_TURNING_GEAR_ENGAGED                 	25
#define	DI_LEAK_MAIN_FO_CLEAN_SW                	26		// FO clean leakage tank Maximum (LS54)
#define	DI_LEAK_MAIN_FO_SW                      	27		// Main FO dirty leakage tank Maximum (LS55)
#define	DI_LEAK_PILOT_FO_DIRTY_SW               	28		// Pilot FO dirty leakage tank Maximum (LS34)
#define	DI_DEGAS_VALVE_LIMIT_SW_1               	29
#define	DI_DEGAS_VALVE_LIMIT_SW_2               	30
#define DI_MCM_RSVD_02_016							31

// ACP (1KA03 X1)
#define DI_ACM_RSVD_01_01							32		// Reserved DI/13
#define DI_ACM_RSVD_01_02							33		// Reserved DI/14
#define DI_ACM_RSVD_01_03							34		// Reserved DI/15
#define DI_ACM_RSVD_01_04							35		// Reserved DI/16

// ACP (1KA04 X2)
#define	DI_GAS_VALVE_LIMIT_SW_1_OPEN       			36
#define	DI_GAS_VALVE_LIMIT_SW_1_CLOSE      			37
#define	DI_GAS_VALVE_LIMIT_SW_2_OPEN       			38
#define	DI_GAS_VALVE_LIMIT_SW_2_CLOSE      			39
#define	DI_VENTING_VALVE_LIMIT_SW_1_OPEN   			40
#define	DI_VENTING_VALVE_LIMIT_SW_1_CLOSE  			41
#define	DI_VENTING_VALVE_LIMIT_SW_2_OPEN   			42
#define	DI_VENTING_VALVE_LIMIT_SW_2_CLOSE  			43
#define	DI_VENTING_VALVE_LIMIT_SW_3_OPEN   			44
#define	DI_VENTING_VALVE_LIMIT_SW_3_CLOSE  			45
#define	DI_INERT_GAS_VALVE_LIMIT_SW_OPEN   			46
#define	DI_INERT_GAS_VALVE_LIMIT_SW_CLOSE  			47
#define DI_INERT_GAS_VALVE_2_LIMIT_SW_OPEN			48
#define DI_INERT_GAS_VALVE_2_LIMIT_SW_CLOSE			49		// added. May. 8, 2020.


// ACP (1KA08 DIS01), with cable supervision
#define	DI_ACM_ESD_EXT_2_BU                     	50
#define DI_ACM_ESD_EXT_3_BU							51
#define DI_ACM_ESD_EXT_4_BU							52
#define DI_ACM_RSVD_03_04							53

// ACP (1KA09)
#define	DI_MDO_SELECTION                   			54		// DI_HFO_SELECTION
#define	DI_YARD_MAIN_GAS_VALVE_LIMIT_SW_CLOSE		55
#define	DI_YARD_MAIN_GAS_VALVE_LIMIT_SW_OPEN 		56
#define	DI_ACM_RUP_DISC_1                           57
#define	DI_ACM_RUP_DISC_2                       	58
#define	DI_ACM_RUP_DISC_1_ISB_PWR_FAIL_AL			59
#define	DI_ACM_RUP_DISC_2_ISB_PWR_FAIL_AL			60
#define DI_ESM_FAIL                                 61		// Power supply ESM failure
#define DI_ICM_FAIL                                 62		// Power supply ICM failure
#define DI_MCP_ACP_FAIL                             63		// Power supply MCP/ACP failure
#define DI_ACP_BREAKERS_FDB                         64		// Breakers feedback ACP
#define DI_ETH_LEAKAGE_MCP_ACP                      65		// Earth leakage detection MCP/ACP
#define DI_ETH_LEAKAGE_ESM                          66		// Earth leakage detection ESM
#define DI_ETH_LEAKAGE_ICM                          67		// Earth leakage detection ICM
#define DI_TURNING_GEAR_RUNNING						68		// contact close = pump running
#define DI_TURNING_GEAR_ALARM						69		// contact open = pump alarm

// ACP (1KA10)
#define	DI_VENT_FAN_RUN                      		70
#define	DI_VENT_FAN_AVAILABLE                		71
#define	DI_VENT_FAN_ALARM                    		72
#define	DI_VENT_VALVE_FAULT                    		73
#define	DI_VENT_VALVE_LIMIT_SW_OPEN          		74
#define	DI_VENT_VALVE_LIMIT_SW_CLOSE         		75
#define	DI_VENT_VALVE_AIR_FLOW               		76
#define	DI_PRE_LO_PUMP_RUN                   		77
#define	DI_PRE_LO_PUMP_AVAILABLE             		78
#define	DI_PRE_LO_PUMP_ALARM                 		79
#define	DI_JACKET_COOLING_PRE_RUN      				80
#define	DI_JACKET_COOLING_PRE_AVAILABLE				81
#define	DI_JACKET_COOL_PRE_ALARM    				82
#define DI_PILOT_FO_PUMP_RUNNING					83
#define	DI_PILOT_FO_PUMP_ALARM               		84
#define DI_LUBE_STANDBY_PUMP_RUNNING                85

// ACP (1KA11)
#define DI_HT_STANDBY_PUMP_RUNNING                  86
#define DI_LT_STANDBY_PUMP_RUNNING                  87
#define	DI_REMOTE_LOAD_INC                 			88 // MSB
#define	DI_REMOTE_LOAD_DEC                 			89 // MSB
#define	DI_REMOTE_START                    			90 // MSB
#define DI_REMOTE_RESET_MSB                         91 // MSB
#define	DI_REMOTE_STOP                     			92 // MSB
#define	DI_EXT_STARTBLOCK                			93 // MSB
#define	DI_GENE_AL_MSB                     			94 // MSB // General alarm from remote
#define DI_DROOP_OP                                 95 // MSB (DI Droop/Fixed kW Operation)
#define DI_ACM_GT_EXT_2_BU							96 // MSB
#define DI_CIRCUIT_BRK_CLOSED_2                     97 // MSB
#define DI_CIRCUIT_BRK_CLOSED_3                     98 // MSB
#define	DI_DIESEL_MODE_REQ                 			99 // PMS
#define	DI_GAS_MODE_REQ                    			100 // PMS
#define	DI_BACKUP_MODE_REQ                 			101 // PMS

// ACP (1KA12)
#define	DI_BLACKOUT_REQ                    			102 // PMS // DI Black-out start mode active
#define	DI_STANDBY_FROM_PMS                			103 // PMS // DI stand-by signal PMS
#define DI_FSM_ACTIVE                               104 // PMS // DI Fuel sharing mode active
#define DI_ENG_DELOAD                               105 // PMS // DI Engine de-load signal
#define DI_EMERGENCY_LOAD                           106 // PMS // DI Emergency load up active
#define DI_SPEED_REF_ACTIVE                         107 // PMS // DI Speed reference signal active
#define DI_SCR_OPERATION_ACTIVE                     108 // IVCS(Integrated Vessel Control System)
#define DI_MASTER_PURGING_REQUEST                   109 // IVCS
#define	DI_MAIN_POWER_F                      		110 // UPS
#define	DI_EMERGENCY_POWER_F                 		111 // UPS
#define	DI_INSULATION_F                      		112 // UPS
#define DI_BATTERY_MODE                             113 // UPS // DI Battery mode on
#define	DI_UPS_ALARM                         		114 // UPS
#define	DI_UPS_CHARGE                            	115 // UPS // DI UPS charged
#define	DI_LAMP_TEST_BU                      		116 // DI Lamp test // Button on ACP front door
#define	DI_RESET_IN_ACP                    			117 // DI Reset // Button on ACP front door // It is one of the REMOTE RESET

// ACP(1KA13)
#define DI_INERT_GAS_PR_DIFF_SW						118	// added. Mar. 15, 2020.
#define DI_CONFIG_1                                 119
#define DI_CONFIG_2                                 120
#define DI_CONFIG_3                                 121
#define DI_CONFIG_4                                 122
#define DI_MSS_MODE_REQUEST							123
#define DI_ACM_RSVD_06_07							124
#define DI_ACM_RSVD_06_08							125
#define DI_ACM_RSVD_06_09							126
#define DI_ACM_RSVD_06_10							127
#define DI_ACM_RSVD_06_11							128
#define DI_ACM_RSVD_06_12							129
#define DI_ACM_RSVD_06_13							130
#define DI_ACM_RSVD_06_14							131
#define DI_ACM_RSVD_06_15							132
#define DI_ACM_RSVD_06_16							133

/*              IO List�� ���µ� Logic�� ������ �����ϴ� ���?              */
#define	DI_CIRCUIT_BREAK_ST_1                   	134		// NOT NECESSARY (Should be removed after fixing "Circuit breaker signal failure" safety function)

/* --------------------------------------------------------------------- */


/* ESD IO */
// DI
// LOP(5KA03 X1)
#define DI_ESM_GT_EXT_1_BU						0
#define DI_ESM_SD_OVERRIDE						1

// LOP(5KA06)
#define	DI_ESM_OIL_MIST_SHUTDOWN				2
#define	DI_ESM_ESD_LOP_BU						3
#define DI_ESM_ESD_ACP_BU						4
#define	DI_ESM_ESD_EXT_1_BU						5
#define	DI_ESM_GT_REQ_1_BU                      6
#define	DI_ESM_GT_REQ_LOP_BU                    7

// DO
// LOP(5KA05 X3)
#define DO_ESM_STOP_VALVE						0
#define DO_ESM_GAS_TRIP							1

// AI
// LOP(5KA03 X1)
#define AI_ESM_LO_ENG_PR_2						0 // added. Mar. 4, 2020. (for ESM)
#define AI_ESM_WB_STOP_VALVE					1

// LOP(5KA07)
#define	AI_ESM_HT_TEMP_JACKET_OUT_2				2 // added. Feb. 11, 2020.

// LOP(5KA04 X2)
#define AI_ESM_ENG_SPEED                        3 // for ESM / Engine speed 3



// Index for LWB[] array in Stateflow
// ESM (wirebreak)
#define WB_ESM_OIL_MIST_SHUTDOWN				0
#define WB_ESM_ESD_LOP_BU						1
#define WB_ESM_ESD_ACP_BU						2
#define WB_ESM_ESD_EXT_1						3
#define WB_ESM_STOP_VALVE						4
// ACM (wirebreak)
#define WB_ACM_ESD_EXT_2						5
#define WB_ACM_ESD_EXT_3						6
#define WB_ACM_ESD_EXT_4						7
#define WB_ACM_RSVD								8


//#define	DO_GOV_FUEL_RACK_Z_POS     							0///[0] ///////////////////MCP DO///////////////////////////
//#define	DO_GOV_FUEL_RACK_AL_RESET  							1 //[1] 
//#define	DO_GOV_FUEL_RACK_ESD_INPUT 							2 //[2] 
//#define	DO_GOV_FUEL_RACK_Z_SET     							3 //[3]
//#define	DO_CA_SHUT_OFF_VALVE       							12//[12]
//#define	DO_SD_RESET_ESD            							13//[13]
//#define	DO_INERT_GAS_VLAVE         							20//[5]
//#define	DO_EIP_SPARE_3															51//DO_VENT_VALVE                       				51//[36]
//#define	DO_24V_BOOST_PW_CTRL                				53//[38]
//#define	DO_110V_BOOST_PW_CTRL               				54//[39]
//#define DO_EIP_SPARE_1										55//[40]
//#define DO_EIP_SPARE_2										56//[41]
//#define DO_EIP_SPARE_4										58//[43]
//#define DO_EIP_SPARE_5										59//[44]
//#define DO_EIP_SPARE_6										60//[45]
//#define DO_EIP_SPARE_7										61//[46]
//#define DO_EIP_SPARE_8										62//[47]
//#define WB_GT_EXT_1_BU								0		// for ESM
//#define WB_GT_EXT_2_BU								1		// for MCM
//#define DI_ESD_STOP_VALVE							130		// for ESM
//#define DI_SB_LOP									118//	ADD
//#define	DI_EIP_DIESEL_MODE_REQ               		116//[72] 
//#define	DI_24VDC_1_F                         		109//[65]                                                       65 
//#define	DI_24VDC_2F                          		110//[66]                                                       66 
//#define	DI_24VDC_BOOST_1_F                   		111//[67]                                                       67 
//#define	DI_24VDC_BOOST_2_F                   		112//[68]                                                       68 
//#define	DI_110VDC_BOOST_1_F                  		113//[69]                                                       69 
//#define	DI_110VDC_BOOST_2_F                  		114//[70]                       
//#define	DI_EIP_SPARE_1                       		106//[62]                                                       62 
//#define	DI_EIP_SPARE_2                       		107//[63]                                                       63 
//#define	DI_GAS_TRIP_FROM_FIRE              			76//[32]                                                        32//2
//#define	DI_ISLAND_OPERATION                			66//[22]                                                        22
//#define	DI_ESD_EIP_BU                           32//[3]
//#define	DI_ESD_EXT_2_BU                         34//[5]
//#define	DI_ESD_EMERGENCY_STOP_VALVE             27 
//#define	DI_ESD_SAFETY_START                     28
//#define	DI_ESD_LO_ENG_PR_L1                     29//[0]////////////////////ESD DI///////////////////////////  
//#define	DI_ESD_HT_TEMP_JACKET_OUT_H3            30//[1]
//#define	AO_MAIN_FUEL_ACTUATOR _M      					0//[0]100////////////////////MCP AO///////////////////////////
//#define	AO_MAIN_FUEL_ACTUATOR_B       					1//[1]100
//#define AI_CHARGE_AIR_PR_1                      83
//#define AI_CHARGE_AIR_PR_2                      94

//#define	DI_GAS_DETECTION_ALARM             			134 // safety logic is commented out
//#define	DI_GAS_TRIP_FROM_GAS_LEACKAGE      			135 // safety logic is commented out
//#define DI_YARD_MAIN_GAS_VV_CLOSE					136	// replaced with existing IO (on ACP)
//#define DI_YARD_MAIN_GAS_VV_OPEN					137 // replaced with existing IO (on ACP)
//#define DI_RESET_IN_ROP                             138
//#define DI_GOV_FUEL_RACK_READY                      139 // safety logic is commented out (but reworked!!)

/*---------------------------------------------------------------------------- 
 PWM List           
----------------------------------------------------------------------------*/ 
//#define	PWM_PILOT_FUEL_PR_CON_SET						  0//[0]/100///////////////////MCP PWM///////////////////////////
//#define	PWM_PILOT_FUEL_PR_RELIEF_SET  				1//[1] 100

#endif
