#ifndef _ALARMDEFINE_H																	
#define _ALARMDEFINE_H																	
																	
																	
#define RC_AL_PMAX_H1						0											
#define RC_GT_PMAX_H2						1											
#define RC_AL_PMAX_H3						2											
#define RC_LR_PMAX_H4						3											
#define RC_GT_MISFIRE_H2					4												
#define RC_GT_MISFIRE_D1					5												
#define RC_GT_MISFIRE_FIND					6												
#define RC_GT_MISFIRE_L1					7												
#define RC_GT_MISFIRE_ALL					8												
#define RC_GT_MISFIRE_L3					9												
//#define RC_SD_CRANKCASE_PR_H2																	
																	
																	
																	
// Jun. 27, 2020. JH Kim
#define	P_AL_MAIN_FO_ENG_PR_SF							0	// AL - PT52 Main FO pressure Sensor failure								
#define	P_AL_MAIN_FO_ENG_PR_L1							1	// AL - PT52 Main FO pressure MIN (MDO)								
#define	P_AL_MAIN_FO_ENG_PR_L2							2	// AL - PT52 Main FO pressure MIN (HFO)								
#define	P_AL_MAIN_FO_FILTER_PR_SF							3	// AL - PT51 Main FO pressure filter inlet sensor failure								
#define	P_AL_MAIN_FO_FILTER_PR_H1							4	// AL - Main FO filter diff pressure MAX								
#define	P_AL_MAIN_FO_TEMP_ENG_SF							5	// AL - TE52 Main FO temp. sensor failure								
#define	P_AL_MAIN_FO_TEMP_ENG_H2							6	// AL - TE52 Main FO temp. MAX (MDO)								
#define	P_10021_IND7_RSVD							7	// AL - TE52 Main FO temp. MAX (MDO) Engine stop								
#define	P_AL_MAIN_FO_TEMP_ENG_H1							8	// AL - TE52 Main FO temp. MAX (HFO)								
#define	P_AL_MAIN_FO_TEMP_ENG_L1							9	// AL - TE52 Main FO temp. MIN (HFO)								
#define	P_AL_NOZZLE_COOLING_OIL_PR_SF							10	// AL - PT57 Nozzle CO press. engine inlet sensor failure								
#define	P_AL_NOZZLE_COOLING_OIL_PR_L1							11	// AL - PT57 Nozzle CO press. engine inlet MIN								
#define	P_GT_NOZZLE_COOLING_OIL_PR_L2							12	// AL - PT57 Nozzle CO press. engine inlet MIN (GT)								
#define	P_AL_NOZZLE_COOLING_OIL_TEMP_SF							13	// AL - TE58 Nozzle CO temp. engine out sensor failure								
#define	P_AL_NOZZLE_COOLING_OIL_TEMP_H1							14	// AL - TE58 Nozzle CO temp. engine out MAX								
#define	P_AL_PILOT_FO_PUMP_PR_SF							15	// PT - PT31 Pilot FO pressure, HP pump inlet sensor failure // P_AL_PILOT_FO_ENG_PR_SF -> P_AL_PILOT_FO_PUMP_PR_SF
#define	P_PT_PILOT_FO_PUMP_PR_H1							16	// PT - PT31 Pilot FO pressure, HP pump inlet MAX // P_PT_PILOT_FO_ENG_PR_H1 -> P_PT_PILOT_FO_PUMP_PR_H1
#define	P_PT_PILOT_FO_PUMP_PR_L1							17	// PT - PT31 Pilot FO pressure, HP pump inlet MIN // P_PT_PILOT_FO_ENG_PR_L1 -> P_PT_PILOT_FO_PUMP_PR_L1
#define	P_AL_PILOT_FO_FILTER_PR_SF							18	// AL - PT30 Pilot FO press. filter inlet sensor failure								
#define	P_AL_PILOT_FO_FILTER_PR_H1							19	// AL - PT30-PT31 Pilot FO filter diff press. MAX								
#define	P_AL_PILOT_FO_TEMP_ENG_SF							20	// AL - TE31 Pilot FO temp. sensor failure								
#define	P_AL_PILOT_FO_TEMP_ENG_H1							21	// AL - TE31 Pilot FO temp. MAX								
#define	P_PT_PILOT_FO_ENG_PR_1_SF							22	// PT - PT32 Pilot FO pressure, engine inlet sensor failure // P_PT_PILOT_FO_PUMP_PR_1_SF -> P_PT_PILOT_FO_ENG_PR_1_SF
#define	P_PT_PILOT_FO_ENG_PR_H1							23	// PT - PT32 Pilot FO pressure, engine inlet MAX // P_PT_PILOT_FO_PUMP_PR_H1 -> P_PT_PILOT_FO_ENG_PR_H1
#define	P_PT_PILOT_FO_ENG_PR_L2							24	// PT - PT32 Pilot FO pressure, engine inlet MIN // P_PT_PILOT_FO_PUMP_PR_L2 -> P_PT_PILOT_FO_ENG_PR_L2
#define	P_PT_PILOT_FO_ENG_PR_L1							25	// PT - PT32 Pilot FO pressure, engine inlet at control start MIN // P_PT_PILOT_FO_PUMP_PR_L1 -> P_PT_PILOT_FO_ENG_PR_L1
#define	P_PT_PILOT_FO_ENG_PR_L3							26	// PT - PT32 Pilot FO pressure, engine inlet dev. from reference MAX // P_PT_PILOT_FO_PUMP_PR_L3 -> P_PT_PILOT_FO_ENG_PR_L3
#define	P_PT_PWM_PILOT_FUEL_PR_CON_SET_H2							27	// PT - Pilot fuel pressure control valve ratio MAX								
#define	P_PT_PWM_PILOT_FUEL_PR_CON_SET_H1							28	// PT - Pilot fuel pressure control valve ratio MAX in injection test								
#define	P_AL_PILOT_FO_ENG_OUT_PR_SF							29	// AL - PT35 Pilot FO press. sensor failure								
#define	P_AL_PILOT_FO_ENG_OUT_PR_H1							30	// AL - PT35 Pilot FO press. engine outlet MAX								
#define	P_PT_PILOT_FO_ENG_OUT_PR_H2							31	// PT - PT35 Pilot FO press. engine outlet MAX								
#define	P_AL_MAIN_FO_DIRTY_LEAKAGE_H1							32	// AL - LS55 DI Main FO dirty leakage tank maximum								
#define	P_AL_FO_CLEAN_LEAKAGE_H1							33	// AL - LS54 DI FO clean leakage tank maximum								
#define	P_PT_PILOT_FO_DIRTY_LEAKAGE_H1							34	// AL - LS34 DI Pilot FO dirty leakage tank maximum								
#define	P_AL_STARTING_AIR_PR_SF							35	// AL - PT40 Starting air pressure sensor failure								
#define	P_AL_STARTING_AIR_PR_L1							36	// AL - PT40 Starting air pressure MIN (AL)								
#define	P_AL_INST_AIR_PR_SF							37	// AL - PT41 Control air pressure sensor failure								
#define	P_AL_INST_AIR_PR_L1							38	// AL - PT41 Control air pressure MIN								
#define	P_GT_INST_AIR_PR_L2							39	// AL - PT41 Control air pressure MIN (GT)								
#define	P_AL_DVT_CON_AIR_PR_SF							40	// AL - DVT control air pressure sensor failure								
#define	P_AL_DVT_CON_AIR_PR_L1							41	// AL - DVT position fault at DVT on condition								
#define	P_LL_DVT_CON_AIR_PR_H1							42	// AL - DVT position fault at DVT off condition								
#define	P_AL_DVT_CON_AIR_PR_2_SF							43	// AL - DVT control air pressure sensor #2 failure								
#define	P_AL_DVT_CON_AIR_PR_2_L1							44	// AL - DVT position fault at DVT on condition #2 // khs 26.05.22 P_10135_IND44_RSVD --> P_AL_DVT_CON_AIR_PR_2_L1
#define	P_LL_DVT_CON_AIR_PR_2_H1							45	// AL - DVT position fault at DVT off condition #2	// khs 26.05.22 P_10138_IND45_RSVD --> P_LL_DVT_CON_AIR_PR_2_H1										
#define	P_AL_LO_PR_FILTER_A_SF							46	// AL - LO pressure, filter inlet sensor failure
#define	P_AL_LO_PR_FILTER_B_SF							47	// AL - LO pressure, filter inlet sensor B failure
#define	P_AL_LO_ENG_PR_1_SF							48	// AL - PT621 LO pressure engine inlet 1 Sensor failure								
#define	P_AL_LO_ENG_PR_2_SF							49	// AL - PT622 LO pressure engine inlet 2 sensor failure								
#define	P_AL_LO_ENG_PR_BOTH_SF							50	// AL - PT62x LO pressure engine inlet both sensor failure								
#define	P_AL_LO_FILTER_DIFF_PR_B_H1							51	// AL - PT61-PT62 LO filter diff pressure B MAX								
#define	P_AL_LO_ENG_PR_1_L2							52	// AL - PT62x LO pressure engine in MIN								
#define	P_LR_LO_ENG_PR_1_L3							53	// AL - PT62x LO pressure engine in MIN (LR)								
#define	P_SD_LO_ENG_PR_1_L4							54	// AL - PT62x LO pressure engine in MIN (SD)								
#define	P_10327_IND53_RSVD							55	// AL - PT62x LO pressure engine in MIN (SD) for black-out start								
#define	P_AL_LO_ENG_PR_DEV_H1							56	// AL - PT62x LO pressure engine inlet dev. Main-backup MAX								
#define	P_AL_LO_FILTER_DIFF_PR_A_H1							57	// AL - PT61-PT62 LO filter diff pressure MAX								
#define	P_AL_LO_TEMP_ENG_SF							58	// AL - TE62 LO temp. engine inlet sensor failure								
#define	P_AL_LO_TEMP_ENG_H1							59	// AL - TE62 LO temp. engine inlet MAX								
#define	P_AL_LO_TC_A_PR_SF							60	// AL - PT63 LO pressure TC inlet sensor failure								
#define	P_AL_LO_TC_A_PR_L1							61	// AL - PT63 LO pressure TC inlet MIN								
#define	P_AL_LO_TEMP_TC_A_SF							62	// AL - TE64 LO temp. TC outlet sensor failure								
#define	P_AL_LO_TEMP_TC_A_H1							63	// AL - TE64 LO temp. TC outlet MAX								
#define	P_AL_LO_PILOT_PUMP_PR_SF							64	// AL - PT66 LO press. Pilot FO HP pump inlet sensor failure								
#define	P_AL_LO_PILOT_PUMP_PR_L1							65	// AL - PT66 LO press. Pilot FO HP pump inlet MIN								
#define	P_PT_LO_PILOT_PUMP_PR_L2							66	// PT - PT66 LO press. Pilot FO HP pump inlet MIN								
#define	P_AL_LO_LEVEL_MIN_ACT							67	// AL - LS68 DI LO sump tank level minimum								
#define	P_AL_LO_LEVEL_MAX_ACT							68	// All - LS68 DI LO sump tank level maximum								
#define	P_AL_BEARING_TEMP_SF							69	// AL - TE05x Bearings temp. sensor failure								
#define	P_AL_BEARING_TEMP_H1							70	// AL - TE05x Bearings temp. MAX								
#define	P_SD_BEARING_TEMP_H2							71	// AL - TE05x Bearings temp. MAX (SD)								
#define	P_AL_CONROD_TEMP_SF							72	// AL - TE06x Conrod bearing temp. sensor failure								
#define	P_AL_CONROD_TEMP_H1							73	// AL - TE06x Conrod bearing temp. MAX								
#define	P_SD_CONROD_TEMP_H2							74	// AL - TE06x Conrod bearing temp. MAX (SD)								
#define	P_AL_CYL_LINER_TEMP_SF							75	// AL - TE07x Cylinder liner temp. sensor failure								
#define	P_AL_CYL_LINER_TEMP_H1							76	// AL - TE07x Cylinder liner temp. MAX								
#define	P_SD_CYL_LINER_TEMP_H2							77	// AL - TE07x Cylinder liner temp. MAX (SD)								
#define	P_AL_CRANKCASE_PR_SF							78	// AL - PT03 Crankcase pressure sensor failure								
#define	P_AL_CRANKCASE_PR_H1							79	// AL - PT03 Crankcase pressure MAX // P_10399_IND77_RSVD -> P_AL_CRANKCASE_PR_H1								
#define	P_AL_CRANKCASE_PR_H3							80	// AL - PT03 Crankcase pressure MAX (Gas operation) // P_AL_CRANKCASE_PR_H1 -> P_AL_CRANKCASE_PR_H3								
#define	P_GT_CRANKCASE_PR_H2							81	// GT - PT03 Crankcase pressure MAX (GT)								
#define	P_AL_OIL_MIST_DETECTOR_ALARM							82	// AL - Oil mist in crankcase alarm								
#define	P_AL_EX_TEMP_SF							83	// AL - TE25-xx EGT sensor failure								
#define	P_GT_EX_TEMP_SF							84	// AL - TE25-xx EGT sensor failure (GT)								
#define	P_AL_EX_TEMP_H2							85	// AL - TE25-xx EGT MAX								
#define	P_GT_EX_TEMP_H1							86	// AL - TE25-xx EGT MAX (GT)								
#define	P_LR_EX_TEMP_H3							87	// AL - TE25-xx EGT MAX (LR)								
#define	P_AL_EX_TEMP_D1							88	// AL - EGT deviation MAX								
#define	P_GT_EX_TEMP_D4							89	// AL - EGT deviation during fuel transfer MAX (GT)								
#define	P_GT_EX_TEMP_D3							90	// AL - EGT deviation MAX (GT)								
#define	P_LR_EX_TEMP_D5							91	// AL - EGT deviation MAX (LR)								
#define	P_10627_IND90_RSVD							92	// AL - EGT deviation pilot fuel check drop MAX (GT)								
#define	P_AL_EXH_GAS_TC_IN_TEMP_A_SF							93	// AL - TE26-x EGT TC inlet sensor failure								
#define	P_AL_EXH_GAS_TC_IN_TEMP_A_H1							94	// AL - TE26-x EGT TC inlet MAX								
#define	P_GT_EXH_GAS_TC_IN_TEMP_A_H3							95	// AL - TE26-x EGT TC inlet MAX (GT)								
#define	P_LR_EXH_GAS_TC_IN_TEMP_A_H2							96	// AL - TE26-x EGT TC inlet MAX (LR)								
#define	P_SD_EXH_GAS_TC_IN_TEMP_A_H4							97	// AL - TE26-x EGT TC inlet MAX (SD)								
#define	P_AL_EXH_GAS_TC_OUT_TEMP_A_SF							98	// AL - TE27-x EGT TC outlet sensor failure								
#define	P_AL_EXH_GAS_TC_OUT_TEMP_A_H1							99	// AL - TE27-x EGT TC outlet MAX								
#define	P_10651_IND98_RSVD							100	// AL - TC speed MAX								
#define	P_AL_AIR_TEMP_SF							101	// AL - TE29 Air temp. TC inlet sensor failure								
#define	P_AL_AIR_TEMP_H1							102	// AL - TE29 Air temp. TC inlet MAX								
#define	P_GT_CHARGE_AIR_PR_1_SF							103	// AL - PT21 Charge air press. engine inlet sensor failure								
#define	P_AL_CHARGE_AIR_PR_H2							104	// AL - PT21 Charge air press. engine inlet MAX								
#define	P_GT_CHARGE_AIR_PR_H1							105	// AL - PT21 Charge air press. Engine inlet MAX (GT)								
#define	P_AL_CHARGE_AIR_PR_D2							106	// AL - PT21 Charge air press. dev. MAX (Diesel/Backup)								
#define	P_AL_CHARGE_AIR_PR_D3							107	// AL - PT21 Charge air press. dev. MAX (Gas)								
#define	P_GT_CHARGE_AIR_PR_D1							108	// AL - PT21 Charge air press. dev. MAX (GT)								
#define	P_GT_CA_TEMP_ENG_SF							109	// AL - TE21 Charge air temp. sensor failure								
#define	P_AL_CA_TEMP_ENG_H3							110	// AL - TE21 Charge air temp. MAX								
#define	P_AL_CA_TEMP_ENG_H1							111	// AL - TE21 Charge air temp. MAX (Gas mode)								
#define	P_GT_CA_TEMP_ENG_H2							112	// AL - TE21 Charge air temp. MAX (GT)								
#define	P_LR_CA_TEMP_ENG_H4							113	// AL - TE21 Charge air temp. MAX (LR)								
#define	P_AL_WG_VALVE_SET_SF							114	// AL - Waste gate valve driver failure (signal loss)								
#define	P_AL_EXH_WG_VALVE_POSITION_SF							115	// AL -  Waste gate valve position feedback sensor failure								
#define	P_AL_WG_VALVE_SET_D							116	// AL - CV26-ZT26 Wastegate pos. dev. from reference MAX								
#define	P_AL_HT_JACKET_PR_SF							117	// AL - PT75 HT CW pressure jacket inlet sensor failure								
#define	P_AL_HT_JACKET_PR_L1							118	// AL - PT75 HT CW pressure jacket inlet MIN								
#define	P_LR_HT_JACKET_PR_L2							119	// AL - PT75 HT CW pressure jacket inlet MIN (LR)								
#define	P_AL_HT_TEMP_JACKET_IN_SF							120	// AL - TE75 HT CW temp. jacket inlet Sensor failure								
#define	P_AL_HT_TEMP_JACKET_IN_L1							121	// AL - TE75 HT CW temp. jacket inlet MIN								
#define	P_AL_HT_TEMP_JACKET_OUT_1_SF							122	// AL - HT CW temp. jacket outlet main Sensor failure								
#define	P_AL_HT_TEMP_JACKET_OUT_2_SF							123	// AL - HT CW temp. jacket outlet backup Sensor failure								
#define	P_AL_HT_TEMP_JACKET_OUT_BOTH_SF							124	// AL - HT CW temp. jacket outlet main and backup Sensor failure								
#define	P_AL_HT_TEMP_JACKET_OUT_DEV							125	// AL - TE76x HT CW temp. jacket out dev. main-backup MAX								
#define	P_AL_HT_TEMP_JACKET_OUT_1_H1							126	// AL - TE76x HT CW temp. jacket outlet MAX								
#define	P_LR_HT_TEMP_JACKET_OUT_1_H2							127	// AL - TE76x HT CW temp. jacket outlet MAX (LR)								
#define	P_SD_HT_TEMP_JACKET_OUT_1_H3							128	// AL - TE76x HT CW temp. jacket outlet MAX (SD)								
#define	P_AL_LT_CAC_PR_SF							129	// AL - PT71 LT CW press. air cooler inlet Sensor failure								
#define	P_AL_LT_CAC_PR_L1							130	// AL - PT71 LT CW press. air cooler inlet MIN								
#define	P_AL_LT_TEMP_CAC_IN_SF							131	// AL - TE71 LT CW temp. air cooler inlet Sensor failure								
#define	P_AL_LT_TEMP_CAC_IN_H1							132	// AL - TE71 LT CW temp. air cooler inlet MAX								
#define	P_AL_LT_TEMP_CAC_OUT_SF							133	// AL - LT CW temperature, engine oulet, sensor failure
#define	P_AL_HT_CW_CTRL_CMD_DF							134	// AL - HT CW control valve deriver failure								
#define	P_AL_HT_CW_CTRL_CMD_FDB_SF							135	// AL - HT CW control valve feedback sensor failure								
#define	P_AL_HT_CW_CTRL_CMD_D							136	// AL - CV75-ZT75 HT CW ctrl. valve dev. from reference MAX								
#define	P_AL_LT_CW_CTRL_CMD_DF							137	// AL - LT CW control valve deriver failure								
#define	P_AL_LT_CW_CTRL_CMD_FDB_SF							138	// AL - LT CW control valve feedback sensor failure								
#define	P_AL_LT_CW_CTRL_CMD_D							139	// AL - CV71-ZT71 LT CW ctrl. valve dev. from reference MAX								
#define	P_GT_GAS_PR_ENG_IN_SF							140	// AL - PT87 Gas press. engine in Sensor failure								
#define	P_AL_GAS_PR_ENG_IN_D1							141	// AL - PT87 Gas press. engine in dev. from ref MAX								
#define	P_GT_GAS_PR_ENG_IN_D2							142	// AL - PT87 Gas press. engine in dev. from ref MAX (GT)								
#define	P_GT_GAS_PR_ENG_IN_D3							143	// AL - PT87 Gas press. engine in dev. from CA press. MAX (GT)								
#define	P_AL_GAS_PR_FILT_OUT_SF							144	// AL - PT81 Gas filter out Sensor failure								
#define	P_AL_GAS_PR_FILT_OUT_L1							145	// AL - PT81 Gas filter out MIN offset to charge-air press.								
#define	P_GT_GAS_PR_FILT_OUT_L2							146	// AL - PT81 Gas filter out MIN offset to charge-air press. (GT)								
#define	P_GT_GAS_PR_FILT_OUT_H1							147	// AL - PT81 Gas filter out MAX (GT)								
#define	P_AL_GAS_SP_PR_FILT_IN_SF							148	// AL - PT80 Gas supply filter inlet pressure Sensor failure								
#define	P_AL_GAS_SP_PR_FILT_IN_D							149	// AL - PT80-PT81 Gas supply filter diff. pressure MAX								
#define	P_AL_GAS_TEMP_SF							150	// AL - TE81 Gas temperature Sensor failure								
#define	P_AL_GAS_TEMP_L1							151	// AL - TE81 Gas temperature MIN								
#define	P_GT_GAS_TEMP_L2							152	// AL - TE81 Gas temperature MIN (GT)								
#define	P_AL_GAS_TEMP_H1							153	// AL - TE81 Gas temperature MAX								
#define	P_GT_GAS_TEMP_H2							154	// AL - TE81 Gas temperature MAX (GT)								
#define	P_GT_GAS_PR_REG_OUT_SF							155	// AL - PT82 Gas supply regulator outlet pressure Sensor failure								
#define	P_GT_GAS_PR_REG_OUT_RAMPUP							156	// AL - PT82 Gas supply regulator outlet pressure Ramp up failure								
#define	P_11151_IND155_RSVD							157	// AL - PT82 dev. from reference during fuel transfer MAX (GT)								
#define	P_AL_GAS_PR_REG_OUT_D2							158	// AL - PT82 dev. from reference MAX								
#define	P_GT_GAS_PR_REG_OUT_D3							159	// GT - PT82 dev. from reference MAX (GT)								
#define	P_GT_GAS_PR_CTRL_DF							160	// GT - Gas pressure control signal loss // P_GAS_PR_CTRL_DF -> P_GT_GAS_PR_CTRL_DF								
#define	P_GT_GAS_PR_REG_OUT_D1							161	// AL - PT82 Gas press. ctrl. outlet during gas leak check MAX (GT)								
#define	P_GT_CTRL_AIR_PR_SF							162	// AL - PT83 GRU control air pressure Sensor failure								
#define	P_AL_CTRL_AIR_PR_L1							163	// AL - PT83 GRU control air pressure MIN								
#define	P_GT_CTRL_AIR_PR_L2							164	// AL - PT83 GRU control air pressure MIN (GT)								
#define	P_AL_INERT_GAS_PR_1_SF							165	// AL - PT891 Inert gas pressure Sensor #1 failure								
#define	P_AL_INERT_GAS_PR_2_SF							166	// AL - PT892 Inert gas pressure Sensor #2 failure								
#define	P_AL_INERT_GAS_PR_1_L1							167	// AL - PT89 Inert gas pressure MIN								
#define	P_AL_INERT_GAS_PR_DIFF_SW_H1							168	// AL - Inert gas differential pressure high								
#define	P_AL_GRU_ENCL_PR_SF							169	// AL - PT99 GRU enclosure pressure Sensor failure								
#define	P_AL_GRU_ENCL_PR_H1							170	// AL - PT99 GRU enclosure pressure MAX								
#define	P_GT_GRU_ENCL_PR_H2							171	// AL - PT99 GRU enclosure pressure MAX (GT)								
#define	P_GT_GAS_VALVE_LIMIT_SW_1							172	// AL - Gas shutoff valve 1 position mismatch								
#define	P_GT_GAS_VALVE_LIMIT_SW_2							173	// AL -  Gas shutoff valve 2 position mismatch								
#define	P_GT_VENTING_VALVE_LIMIT_SW_1							174	// AL -  Gas venting valve 1 position mismatch								
#define	P_GT_VENTING_VALVE_LIMIT_SW_2							175	// AL - Gas venting valve 2 position mismatch								
#define	P_GT_VENTING_VALVE_LIMIT_SW_3							176	// AL - Gas venting valve 3 position mismatch								
#define	P_GT_INERT_GAS_VALVE_LIMIT_SW							177	// AL - Inert gas valve 1 position mismatch								
#define	P_GT_INERT_GAS_VALVE_2_LIMIT_SW							178	// AL - Inert gas valve 2 position mismatch								
#define	P_GT_DEGAS_VALVE_LIMIT_SW_1_ACT							179	// AL - Degasing valve position mismatch								
#define	P_GT_YARD_MAIN_GAS_VV							180	// AL - Yard main gas valve close during gas operation								
#define	P_AL_LOAD_DEMAND_SF							181	// AL - Engine power demand signal failure								
#define	P_GT_LOAD_SF							182	// AL - Engine power signal failure								
#define	P_AL_ACTUAL_LOAD_TORQUE_SF							183	// AL - Engine power signal failure (Torque meter)								
#define	P_AL_LOAD_O1							184	// AL - Engine power MAX								
#define	P_GT_LOAD_O2							185	// AL - Engine power MAX (GT)								
#define	P_AL_LOAD_L1							186	// AL - Low load operation time MAX (Gas operation)								
#define	P_GT_LOAD_L2							187	// AL - Low load operation time MAX (Gas operation) (GT)								
#define	P_AL_LOAD_L3							188	// AL - Low load operation time MAX (Diesel/Backup)								
#define	P_AL_DEVIATION_FR_REF_LL1							189	// AL - Load deviation from reference								
#define	P_GT_DEVIATION_FR_REF_LL1							190	// GT - Load deviation from reference								
#define	P_SD_DEVIATION_FR_REF_LL1							191	// 11430 SD - Load deviation from reference MAX								
#define	P_AL_LOAD_L4							192	// AL - Backup operation too long								
#define	P_AL_MCPACP_TEMP_SF							193	// AL - Internal temperature (MCP & ACP) Sensor failure								
#define	P_AL_MCPACP_TEMP_H1							194	// AL - Internal temperature (MCP & ACP) MAX								
#define	P_AL_LOAD_CB_SF							195	//  AL - circuit breaker signal failure								
#define	P_AL_GENE_AL_MSB							196	// 11445 AL - General alaram from remote								
#define	P_AL_MAIN_POWER_F							197	// 11448 AL - Main power failure								
#define	P_AL_EMERGENCY_POWER_F							198	// 11451 AL - Emergency power failure								
#define	P_AL_RDNT_PWR_MCPACP_L1							199	// 11454 AL - No redundant power supply to MCP&ACP								
#define	P_AL_RDNT_PWR_ESM_L1							200	// 11457 AL - No redundant power supply to ESM								
#define	P_AL_RDNT_PWR_ICM_L1							201	// 11460 AL - No redundant power supply to ICM								
#define	P_AL_ERTH_FLT_MCPACP_L1							202	// 11463 AL - 24Vdc earth fault MCP/ACP								
#define	P_AL_ERTH_FLT_ESM_L1							203	// 11466 AL - 24Vdc earth fault ESM								
#define	P_AL_ERTH_FLT_ICM_L1							204	// 11469 AL - 24Vdc earth fault ICM								
#define	P_AL_INSULATION_F							205	// 11472 AL - Insulation failure								
#define	P_PT_BATTERY_MODE							206	// 11475 PT - ECS powered by battery only								
#define	P_AL_UPS_ALARM							207	// 11478 AL - UPS alarm								
#define	P_ESD_ESD_EXT_1_BU							208	// 11481 SD - ESD from remote #1								
#define	P_ESD_ESD_EXT_2_BU							209	// 11484 SD - ESD from remote #2								
#define	P_ESD_ESD_EXT_3_BU							210	// 11487 SD - ESD from remote #3								
#define	P_ESD_ESD_EXT_4_BU							211	// 11490 SD - ESD from remote #4								
#define	P_AL_ESM_LOP_WB							212	// 11493 AL - Wire break : ESD from LOP								
#define	P_AL_ESM_ACP_WB							213	// 11496 AL - Wire break : ESD from ACP								
#define	P_AL_ESM_EXT_1_WB							214	// 11499 AL - Wire break : ESD from remote #1								
#define	P_AL_ESM_EXT_2_WB							215	// 11502 AL - Wire break : ESD from remote #2								
#define	P_AL_ESM_EXT_3_WB							216	// 11505 AL - Wire break : ESD from remote #3								
#define	P_AL_ESM_EXT_4_WB							217	// 11508 AL - Wire break : ESD from remote #4								
#define	P_AL_ESM_STOP_VALVE_WB							218	// 11511 AL - Wire break : SV41 stop valve								
#define	P_AL_ESM_OIL_MIST_SHUTDOWN_WB							219	// 11514 AL - Wire break : Oil mist detection SD								
#define	P_GT_GT_EXT_1_BU							220	// 11517 GT - Gas trip request from remote #1								
#define	P_GT_GT_EXT_2_BU							221	// 11520 GT - Gas trip request from remote #2								
#define	P_AL_PRE_LO_PUMP_ALARM_ACT							222	// 11523 AL - Pre LO pump common alarm								
#define	P_AL_JACKET_COOL_PRE_ALARM_ACT							223	// 11526 AL - Cooling waer preheater common alarm								
#define	P_AL_PILOT_FO_PUMP_ALARM_ACT							224	// 11529 AL - Pilot fuel pressure pump common alarm								
#define	P_PT_PILOT_FO_PUMP_NOT_RUNNING_ACT							225	// 11532 PT - Pilot fuel pressure pump not running								
#define	P_AL_TURNING_GEAR_ALARM_ACT							226	// 11535 AL - Turning gear starter common alarm								
#define	P_AL_VENT_VALVE_SF							227	// 11538 AL - Exh. Vent valve fault								
#define	P_AL_VENT_FAN_SF							228	// 11541 AL - Exh. Vent fan alarm								
#define	P_AL_VENT_FAIL_OVERALL							229	// 11544 AL - Exh. gas venting failed (Overall alarm)								
#define	P_AL_VENT_FAN_VV_FAIL							230	// 11547 AL - Exh. gas ventilation : fan or valve failure								
#define	P_AL_VENT_FAN_MISMAT							231	// 11550 AL - Exh. gas ventilation : mismatch fan/air flow contanct								
#define	P_AL_VENT_VV_MISMAT							232	// 11553 AL - Exh. gas ventilation : mismatch position feedback 								
#define	P_AL_SPEED_1_SF							233	// AL - Main speed sensor failure								
#define	P_AL_SPEED_2_SF							234	// AL - Backup speed sensor failure								
#define	P_ESD_SPEED_BO_SF							235	// SD - Both main and backup speed sensor failure								
#define	P_AL_SPD_REF_SIG_SF							236	// 11709 AL - Speed reference signal failure								
#define	P_AL_SPEED_O							237	// AL - Engine speed high								
#define	P_ESD_SPEED_O							238	// SD - Overspeed shutdown (MCU)								
#define	P_GT_SPEED_L1							239	// GT - Engine speed low (pilot test)								
#define	P_GT_SPEED_L2							240	// GT - Engine speed low (idle and cool down)								
#define	P_GT_SPEED_L3							241	// GT - Engine speed low (rated and load run)								
#define	P_SD_SPEED_L4							242	// SD - Engine speed low (idle and cool down)								
#define	P_SD_SPEED_L5							243	// SD - Engine speed low (rated and load run)								
#define	P_AL_ESD_SPEED_SF							244	// AL - Safety unit speed sensor failure								
#define	P_AL_ESD_SPEED_D							245	// AL - Speed deviation high between MCU and ESU								
#define	P_ESD_ESD_SPEED_O							246	// SD - Overspeed shutdown (ESU)								
#define	P_AL_ICP_A_SPEED_1_SF							247	// AL - Main speed sensor failure (ICM)								
#define	P_AL_ICP_A_SPEED_2_SF							248	// AL - Backup speed sensor failure (ICM)								
#define	P_GT_ICP_A_SPEED_1_LOAD							249	// GT - Main speed sensor failure above predifiend load (ICM)								
#define	P_GT_ICP_A_SPEED_2_LOAD							250	// GT - Backup speed sensor failure above predifiend load (ICM)								
#define	P_PT_ICP_A_SPEED_BO_SF							251	// PT - Both main and backup speed sensor failure (ICM)								
#define	P_AL_CPM_A_SPEED_1_SF							252	// AL - Speed & position sensor failure (CMM)								
#define	P_AL_KMM_SPEED_1_SF							253	// AL - Speed & position sensor failure (KMM)								
#define	P_GT_CMM_KMM_SPEED_BO_SF							254	// GT - Speed & position sensor failure (CMM & KMM)								
#define	P_AL_TC_VEL_A_SF							255	// AL - TC speed sensor  failure								
#define	P_AL_TC_VEL_B_SF							256	// AL - TC speed sensor B  failure								
#define	P_AL_TC_VEL_A_O1							257	// AL - TC speed MAX								
#define	P_AL_MAIN_FO_SIG_DF							258	// AL - FO actuator signal loss								
#define	P_SD_MAIN_FO_SIG_DF							259	// SD - FO actuator signal loss								
#define	P_AL_MAIN_FO_FDB_SF							260	// AL - FO actuator position feedback sensor failure								
#define	P_AL_MAIN_FO_FDB_D							261	// AL - FO actuator position deviation high from reference								
#define	P_SD_STOP_SOL_ACT							262	// SD - Stop valve activated								
#define	P_AL_RUPT_1_IS_PWR_F							263	// AL - Rupture disc #1 IS barrier power failure								
#define	P_AL_RUPT_2_IS_PWR_F							264	// AL - Rupture disc #2 IS barrier power failure								
#define	P_GT_RUP_DISC_1							265	// GT - Rupture disc destroyed #1								
#define	P_GT_RUP_DISC_2							266	// GT - Rupture disc destroyed #2								
#define	P_SD_RUP_DISC_1							267	// SD - Rupture disc destroyed #1								
#define	P_SD_RUP_DISC_2							268	// SD - Rupture disc destroyed #2								
#define	P_AL_KNOCK_SF							269	// AL - Knock sensor failure (bone-sound)								
#define	P_11811_IND268_RSVD							270	// AL - Knock timing retardation high (bone-sound sensor)								
#define	P_11814_IND269_RSVD							271	// GT - Knock timing retardation high (bone-sound sensor)								
#define	P_AL_PMAX_SF							272	// AL - Cylinder pressure sensor failure								
#define	P_GT_PMAX_SF							273	// GT - Cylinder pressure sensor failure								
#define	P_AL_PMAX_H1							274	// AL - Cylinder peak pressure high (GAS)								
#define	P_GT_PMAX_H2							275	// GT - Cylinder peak pressure high (GAS)								
#define	P_GT_PMAX_H5							276	// GT - Cylinder peak pressure high								
#define	P_AL_PMAX_H3							277	// AL - Cylinder peak pressure high (Diesel)								
#define	P_LR_PMAX_H4							278	// LR - Cylinder peak pressure high (Diesel)								
#define	P_AL_LIGHT_KNOCK							279	// AL - Knock timing retardation high (Cylinder pressure)								
#define	P_GT_KNOCK							280	// GT - Knock timing retardation high (Cylinder pressure)								
#define	P_GT_KNOCK_BO_SF							281	// GT - Cylinder pressure and bone sound sensor failure								
#define	P_AL_LOP_1_CF							282	// 12000 AL -  LOP HMI communication failure								
#define	P_AL_ICP_A_1_CF							283	// 12003 AL - ICM primary CAN failure								
#define	P_AL_ICP_A_2_CF							284	// 12006 AL - ICM secondary CAN failure								
#define	P_PT_ICP_A_BO_CF							285	// 12009 PT - ICM primary & secondary CAN failure								
/*
#define	P_AL_MCP_TO_ACP_F							286	// 12012 AL - MCP to ACP communication one link failure								
#define	P_AL_MCP_TO_IOP_F							287	// 12015 AL - MCP to IOP communication one link failure								
#define	P_AL_MCP_TO_LOP_F							288	// 12018 AL - MCP to LOP communication one link failure								
#define	P_AL_LOP_TO_IOP_F							289	// 12021 AL - LOP to IOP communication one link failure								
#define	P_AL_ESM_TO_LOM_F							290	// 12024 AL - ESM to LOM communication one link failure								
*/
#define	P_AL_MCP_X1_w_ACP_X1	  286	// 12012 AL - Between MCP X1 and ACP X1 communication on link failure								
#define	P_AL_MCP_BC_IF2_w_IOP_IF1   287	// 12015 AL - Between MCP BC IF2 and IOP IF1 communication on link failure								
#define	P_AL_ESM_X2_w_MCP_X2       288	// 12018 AL - Between ESM X2 and MCP X2 communication on link failure								
#define	P_AL_IOP_IF2_w_LOP_IF1	  289	// 12021 AL - Between IOP IF2 and LOP IF1 communication on link failure
#define	P_AL_LOP_IF2_w_ESM_X1	  290	// 12024 AL - Between LOP IF2 and ESM X1 communication on link failure

/*
#define	P_AL_MCP_X1_w_ACP_X1					  286	// 12012 AL - Between MCP X1 and ACP X1 communication on link failure								
#define	P_AL_MCP_BC_IF1_w_ACP_X2   287	// 12015 AL - Between MCP BC IF1 and ACP X2 communication on link failure								
#define	P_AL_MCP_BC_IF2_w_IOP_IF1               288	// 12018 AL - Between MCP BC IF2 and IOP IF1 communication on link failure								
#define	P_AL_IOP_IF2_w_LOP_IF1				    289	// 12021 AL - Between IOP IF2 and LOP IF1 communication on link failure
#define	P_AL_LOP_IF2_w_ESM_X1					290	// 12024 AL - Between LOP IF2 and ESM X1 communication on link failure
*/
#define	P_SD_ACP_BOTH_F							291	// 12027 SD - ACP communication both link failure								
#define	P_AL_IOP_BOTH_F							292	// 12030 AL -  IOP communication both link failure								
#define	P_AL_LOP_BOTH_F							293	// 12033 AL -  LOP communication both link failure								
#define	P_AL_ESM_BOTH_F							294	// 12036 AL -  ESM communication both link failure								
#define	P_12039_IND293_RSVD							295	// 12039 SD - ECS internal failure								
#define	P_AL_ICP_A_MINOR							296	// 12042 AL - ICM Minor alarm								
#define	P_PT_ICP_A_MAJOR							297	// 12045 PT - ICM Major alarm								
#define	P_AL_KMM_FAIL							298	// 12048 AL - KMM failure								
#define	P_GT_CMM_FAIL							299	// 12051 GT - CMM failure // P_AL_CMM_FAIL -> P_GT_CMM_FAIL								
#define	P_AL_MCP_CB_OFF_DETECT							300	// 12054 AL - MCP any circuit breaker off detected								
#define	P_AL_ACP_CB_OFF_DETECT							301	// 12057 AL - ACP any  circuit breaker off detected								
#define	P_AL_STOP_VV_ACT_FROM_ESM							302	// 12060 AL - Stop valve active from ESM								
#define	P_AL_ACP_1KA06_CS01							303	// 12063 AL - ACP module failure -1KA06 CS01								
#define	P_AL_ACP_1KA07_CS02							304	// 12066 AL - ACP module failure -1KA07 CS02								
#define	P_AL_ACP_1KA08_DIS01							305	// 12069 AL - ACP module failure -1KA08 DIS01								
#define	P_AL_ACP_1KA09_DI01							306	// 12072 AL - ACP module failure - 1KA09 DI01								
#define	P_AL_ACP_1KA10_DI02							307	// 12075 AL - ACP module failure - 1KA09 DI02								
#define	P_AL_ACP_1KA11_DI03							308	// 12078 AL - ACP module failure - 1KA09 DI03								
#define	P_AL_ACP_1KA12_DI04							309	// 12081 AL - ACP module failure - 1KA09 DI04								
#define	P_AL_ACP_1KA13_DI05							310	// 12084 AL - ACP module failure - 1KA09 DI05								
#define	P_GT_ACP_1KA14_DO01							311	// 12087 GT - ACP module failure - 1KA14 DO01								
#define	P_AL_ACP_1KA16_DO02							312	// 12090 AL - ACP module failure - 1KA14 DO02								
#define	P_AL_ACP_1KA17_DO03							313	// 12093 AL - ACP module failure - 1KA14 DO03								
#define	P_GT_ACP_1KA18_AI01							314	// 12096 GT - ACP module failure - 1KA18 AI01								
#define	P_AL_ACP_1KA19_AI02							315	// 12099 AL - ACP module failure - 1KA18 AI02								
#define	P_AL_ACP_1KA20_AO01							316	// 12102 AL - ACP module failure - 1KA20 AO01								
#define	P_AL_ACP_1KA21_AO02							317	// 12105 AL - ACP module failure - 1KA20 AO02								
#define	P_AL_ACP_1KA22_AO03							318	// 12108 AL - ACP module failure - 1KA20 AO03								
#define	P_AL_ACP_1KA23_AO04							319	// 12111 AL - ACP module failure - 1KA20 AO04								
#define	P_AL_ACP_1KA24_AO05							320	// 12114 AL - ACP module failure - 1KA20 AO05								
#define	P_AL_ACP_1KA25_RTD01							321	// 12117 AL - ACP module failure - 1KA25 RTD01								
#define	P_AL_MCP_2KA04_CS01							322	// 12120 AL - MCP module failure - 2KA04 CS01								
#define	P_AL_MCP_2KA05_CS02							323	// 12123 AL - MCP module failure - 2KA04 CS02								
#define	P_SD_MCP_2KA06_SI01							324	// 12126 SD - MCP module failure - 2KA06 SI01								
#define	P_SD_MCP_2KA07_SI02							325	// 12129 SD - MCP module failure - 2KA06 SI02								
#define	P_AL_MCP_2KA08_DI01							326	// 12132 AL - MCP module failure - 2KA08 DI01								
#define	P_AL_MCP_2KA09_DO01							327	// 12135 AL - MCP module failure - 2KA09 DO01								
#define	P_PT_MCP_2KA10_AI01							328	// 12138 PT - MCP module failure - 2KA10 AI01								
#define	P_AL_MCP_2KA11_AI02							329	// 12141 AL - MCP module failure - 2KA10 AI02								
#define	P_SD_MCP_2KA12_AO01							330	// 12144 SD - MCP module failure - 2KA12 AO01								
#define	P_AL_MCP_2KA13_AO02							331	// 12147 AL - MCP module failure - 2KA12 AO02								
#define	P_GT_MCP_2KA14_RTD01							332	// 12150 GT - MCP module failure - 2KA14 RTD01								
#define	P_AL_MCP_2KA15_RTD02							333	// 12153 AL - MCP module failure - 2KA14 RTD02								
#define	P_AL_MCP_2KA16_RTD03							334	// 12156 AL - MCP module failure - 2KA14 RTD03								
#define	P_AL_MCP_2KA17_RTD04							335	// 12159 AL - MCP module failure - 2KA14 RTD04								
#define	P_AL_MCP_2KA18_RTD05							336	// 12162 AL - MCP module failure - 2KA14 RTD05								
#define	P_AL_IOP_3KA03_AI01							337	// 12165 AL - IOP module failure- 3KA03 AI01								
#define	P_AL_IOP_3KA04_AI02							338	// 12168 AL - IOP module failure- 3KA03 AI02								
#define	P_AL_IOP_3KA05_RTD01							339	// 12171 AL - IOP module failure - 3KA05 RTD01								
#define	P_AL_IOP_3KA06_RTD02							340	// 12174 AL - IOP module failure - 3KA05 RTD02								
#define	P_AL_LOP_4K03_DI01							341	// 12177 AL - LOP module failure - 4KA03 DI01								
#define	P_AL_ESM_5K06_DIS01							342	// 12180 AL - Safety unit module failure - 5KA06 DIS01								
#define	P_AL_ESM_5K07_DIS02							343	// 12183 AL - Safety unit module failure - 5KA07 RTD01 // khs 26.06.23 RT01 --> DIS02								
																	
																	
// SB																	
#define	P_SB_STARTING_AIR_PR_L2							344	// SB - Starting air Pr., engine inlet Low
#define	P_SB_HT_TEMP_JACKET_IN_L2							345	// SB - HT CW temp, jacket inlet Low
#define	P_SB_LO_ENG_PR_BOTH_SF							346	// SB - LO Pr., engine inlet Sensor Both fail
#define	P_48409_IND345_RSVD							347	// SB - LO Pr., engine inlet (Blackout) Low
#define	P_SB_LO_ENG_PR_1_L1							348	// SB - LO pressure, engine inlet Low
#define	P_SB_SLOW_TURNING_FAIL							349	// SB - Slow turning fail 								
#define	P_SB_TURNING_GEAR_ENGAGED							350	// SB - Turning gear engaged 								
#define	P_SB_VENT_VALVE_ACT							351	// SB - Exh. venting in progress 								
#define	P_SB_REMOTE							352	// SB - Start block from remote								
#define	P_SB_INERT_GAS_PR_2_L2							353	// SB - Inert gas pressure lower than gas pressure								
#define	P_SB_TEST_MODE							354	// SB - Start block in test mode								
//																	
																	
// Added. 200820																	
#define	P_GT_FSM_MIN_LOAD							355									
#define	P_GT_FSM_MAX_LOAD							356									
#define	P_AL_FSM_MIN_GAS_RATIO							357									
#define	P_AL_FSM_MAX_GAS_RATIO							358									
#define	P_AL_GAS_FLOW_SF							359									
#define	P_AL_GAS_VALVE_LIMIT_SW_1							360									
#define	P_AL_GAS_VALVE_LIMIT_SW_2							361									
#define	P_AL_VENTING_VALVE_LIMIT_SW_1							362									
#define	P_AL_VENTING_VALVE_LIMIT_SW_2							363									
#define	P_AL_VENTING_VALVE_LIMIT_SW_3							364									
#define	P_IND365_RSVD							365									
#define	P_IND366_RSVD							366									
#define	P_AL_INERT_GAS_VALVE_LIMIT_SW							367									
#define	P_AL_INERT_GAS_VALVE_2_LIMIT_SW							368									
#define	P_AL_DEGAS_VALVE_LIMIT_SW_1_ACT							369									
#define	P_GT_PREV_BCKUP_PT							370									
#define	P_AL_LT_TEMP_CAC_IN_H1_ACT							371									
#define	P_AL_OIL_MIST_DETECTOR_FAIL							372									
#define	P_AL_LO_TEMP_ENG_H1_ACT							373									
//																	
																	
// Added / modified, 200824
#define	P_SB_SPEED_HIGH_BEFORE_START							374									
#define	P_AL_LO_FILTER_DIFF_PR_SW_A_H1							375									
#define	P_AL_LO_FILTER_DIFF_PR_SW_B_H1							376									
#define	P_LR_OIL_MIST_DETECTOR_ALARM							377									
#define	P_AL_ABP_VALVE_SET_A_SF							378									
#define	P_AL_ABP_VALVE_SET_B_SF							379									
#define	P_GT_SV88_TOO_LONG							380									
#define	P_GT_SD_OVRD_ACTIVE							381									
#define	P_AL_INERT_GAS_PR_2_L1							382									
#define	P_AL_LOAD_GAS_XFER_H1							383									
#define	P_SD_DEVIATION_FR_REF_LL2							384									
#define	P_SD_STOP_CB_CLOSED							385									
																	
// additional parameter																	
#define	P_GT_MISFIRE_L1							386	// Misfire detection (indiv. Cylinder) / should be interfaced with 47615 / CPARA[DEF_EN_MISFIRE_DETEC_EACH] // 355-> 374								
#define	P_GT_MISFIRE_L3							387	// Misfire detection (for all cylinder) / should be interfaced with 47617 / CPARA[DEF_EN_MISFIRE_DETEC_ALL]								
#define	P_AL_MCP_INT_TEMP_H1							388	// should be turned on / 0.5 sec / CPARA								
#define	P_AL_MCP_INT_TEMP_SF							389	// should be turned on / 0.5 sec / CPARA								
#define	P_AL_ACP_INT_TEMP_SF							390	// should be turned on / 0.5 sec / CPARA								
#define	P_AL_ACP_INT_TEMP_H1							391	// should be turned on / 0.5 sec / CPARA								
// for ESM (will not interfaced with COSMO)																	
#define	P_SD_LO_ENG_PR_2_L4							392	// PT622								
#define	P_SD_ESM_OIL_MIST_SHUTDOWN							393									
#define	P_AL_HT_TEMP_JACKET_OUT_2_H1							394	// TE762								
#define	P_SD_HT_TEMP_JACKET_OUT_2_H3							395	// TE762								
#define	P_SB_LO_ENG_PR_2_L1							396									
#define	P_ESD_ESD_LOP_BU							397	// for ESM								
#define	P_ESD_ESD_ACP_BU							398	// for ESM								
#define	P_SD_ENGINE_START_FAIL							399									
#define	P_SD_SLOW_TURNING_LO							400									
#define	P_SD_SLOW_TURNING_CRANKING							401									
#define	P_GT_EGT_CYLPR_BO_SF							402	// P_SD_STOP_CB_CLOSED -> RSVD -> P_GT_EGT_CYLPR_BO_SF								
#define	P_AL_GAS_ADMISS_H1							403									
#define	P_AL_GOV_FUEL_RACK_POS_SF							404									
#define	P_AL_GOV_FUEL_RACK_POS_D1							405									
//																	
#define	P_AL_CMM_FAIL							406	// should be turned on / PT89 Inert gas pressure too low compared to PT82 // P_AL_INERT_GAS_PR_2_L1 -> RSVD -> P_AL_CMM_FAIL								
//#define	P_AL_LT_TEMP_CAC_IN_H1_ACT						407	// should be turned on // P_AL_OIL_MIST_DETECTOR_FAIL -> P_IND395_RSVD								
#define	P_PT_PILOT_IN_DETRI_ERR							408	// should be turned on								
#define	P_AL_INERT_LEAKTEST_FAIL1							409	// added. Mar. 25, 2020 / should be turned on
#define	P_AL_INERT_LEAKTEST_FAIL2							410	// should be turned on								
#define	P_AL_INERT_LEAKTEST_FAIL3							411	// should be turned on								
#define	P_GT_LEAKAGE_TEST_FAIL							412	// should be turned on								
#define	P_AL_START_BLOCK_ACT							413	// should be turned on								
#define	P_AL_STOP_FAIL							414									
#define	P_AL_LEAKAGE_TEST_FAIL_STEP_1							415									
#define	P_AL_LEAKAGE_TEST_FAIL_STEP_2							416									
#define	P_AL_LEAKAGE_TEST_FAIL_STEP_3							417									
#define	P_AL_GT_OVERALL							418									
#define	P_AL_PT_OVERALL							419									
#define	P_AL_LO_ENG_PR_2_L2							420	// PT622 / should be turned on								
#define	P_AL_MCM_CPU_TEMP_HIGH							421	// should be turned on / Engine power too high for gas mode switchover / When the alarm released, Gas transfer should not be entered(not GT). If it is in the gas mode or change over seq. it will not be affect to escape gas mode or change over. // P_AL_LOAD_GAS_XFER_H1 -> RSVD
#define	P_AL_ACM_CPU_TEMP_HIGH							422	// added. Feb. 14, 2020. // P_AL_LT_TEMP_CAC_IN_H1_ACT
#define	P_AL_ESM_CPU_TEMP_HIGH							423	// P_AL_GAS_FLOW_SF -> P_IND392_RSVD								
#define	P_GT_PMAX_H1_H5_BO							424									
#define	P_GT_GAS_ADMISS_SF							425									
#define	P_IND426_RSVD							426	// P_GT_PREV_BCKUP_PT								
#define	P_IND427_RSVD							427	// P_GT_SV88_TOO_LONG -> RSVD								
#define	P_IND428_RSVD							428	// P_GT_SD_OVRD_ACTIVE -> RSVD								
#define	P_GT_PMAX_D3_D4_BO							429									
#define	P_GT_EX_TEMP_L1							430	// should be turned on / Pilot injection test failed during start								
#define	P_GT_GAS_ADMISS_H2							431	// should be turned on / check again								
#define	P_AL_ACP_1KA15_PS01							432	// DEACTIVATE : not necessary to active (consider it later) // P_AL_ABP_VALVE_SET_A_SF -> RSVD -> P_AL_ACP_1KA15_PS01								
#define	P_GT_ACP_MODULE_F							433	// DEACTIVATE : not necessary to active (consider it later) // P_AL_LO_FILTER_DIFF_PR_SW_A_H1 -> RSVD ->P_GT_ACP_MODULE_F								
#define	P_SD_MCP_MODULE_F							434	// DEACTIVATE : not necessary to active								
#define	P_AL_MCP_MODULE_F							435	// DEACTIVATE : not necessary to active								
#define	P_AL_ACP_MODULE_F							436	// DEACTIVATE : not necessary to active								
#define	P_AL_IOP_MODULE_F							437	// DEACTIVATE : not necessary to active								
#define	P_AL_LOP_MODULE_F							438	// DEACTIVATE : not necessary to active								
#define	P_LR_MCM_CPU_TEMP_HIGH							439									
#define	P_LR_ACM_CPU_TEMP_HIGH							440									
#define	P_LR_ESM_CPU_TEMP_HIGH							441										
#define	P_GT_PR_SF_OVER_3							442	// revised 23.5.22	GT_EXH_GAS_TC_IN_TEMP_A_H2	->	GT_PR_SF_OVER_3			 						
#define	P_GT_LOAD_HIGH_PR_SF							443	 // revised 23.5.22	GT_EXH_GAS_TC_IN_TEMP_B_H2	->	GT_LOAD_HIGH_PR_SF									
#define	P_GT_TIME_HIGH_PR_SF							444	 // revised 23.5.22	GT_DETRI_ERR_VV_1_H1	->	GT_TIME_HIGH_PR_SF									
#define	P_GT_EX_TEMP_SF_D3							445									
#define	P_GT_GAS_MODE_BLK_HFO							446	 // revised 21.7.22 P_SD_RSVD_51 -> P_GT_GAS_MODE_BLK_HFO								
#define	P_GT_KMM_CYL_SF_BO_FAIL							447									
#define	P_GT_CMM_KNOCK_SF_BO_FAIL							448									
#define	P_SD_NUM_CYL_VIBRATION_MAX							449									
#define	P_SD_MEAN_CYL_VIBRATION_DEV_HIGH							450									

// maked in RED in the excel file																	
#define	P_LR_LO_ENG_PR_2_L3							           451	// PT622								
#define	P_LR_HT_TEMP_JACKET_OUT_2_H2							  452	// TE761								
//#define P_LR_CA_TEMP_ENG_H4              									// TE21								
//#define P_LR_HT_JACKET_PR_L2                    131	// PT75																
//#define P_LR_HT_TEMP_JACKET_OUT_1_H2            140	// TE761																
//#define P_LR_EXH_GAS_TC_IN_TEMP_A_H2            399	// TE26-A																
//																	
																	
// not used for SN2345																	
#define	P_AL_LO_TEMP_TC_B_SF                453	// TE64-B								
#define	P_AL_LO_TEMP_TC_B_H1                454	// TE64-B								
#define	P_AL_LO_ENG_PR_3_SF                 455	// PT623 / Optional								
#define	P_IND456_RSVD                       456	// P_AL_CRANKCASE_PR_H3 -> P_IND456_RSVD								
#define	P_AL_EXH_GAS_TC_IN_TEMP_B_SF        457	// TE26-B								
#define	P_AL_EXH_GAS_TC_IN_TEMP_B_H1							458	// TE26-B								
#define	P_LR_EXH_GAS_TC_IN_TEMP_B_H2							459	// TE26-B								
#define	P_GT_EXH_GAS_TC_IN_TEMP_B_H3							460	// TE26-B								
#define	P_SD_EXH_GAS_TC_IN_TEMP_B_H4							461	// TE26-B								
#define	P_AL_EXH_GAS_TC_OUT_TEMP_B_SF							462	// TE27-B								
#define	P_AL_EXH_GAS_TC_OUT_TEMP_B_H1							463	// TE27-B								
#define	P_AL_HT_JACKET_PR_2_SF							464	// PT752			@					
#define	P_AL_GAS_PR_CTRL_DF							465	// P_AL_GAS_VALVE_LIMIT_SW_1 -> P_IND453_RSVD -> P_AL_GAS_PR_CTRL_DF(20.08.24.)								
#define	P_AL_YARD_MAIN_GAS_VV							466	// P_AL_GAS_VALVE_LIMIT_SW_2 -> P_IND454_RSVD -> P_AL_YARD_MAIN_GAS_VV(20.08.24.)								
#define	P_AL_ICP_B_MINOR							467	// P_AL_VENTING_VALVE_LIMIT_SW_1 -> P_IND467_RSVD -> P_AL_ICP_B_MINOR / 20.09.10.								
#define	P_IND468_RSVD							468	// P_AL_VENTING_VALVE_LIMIT_SW_2								
#define	P_IND469_RSVD							469	// P_AL_VENTING_VALVE_LIMIT_SW_3								
#define	P_IND470_RSVD							470	// P_AL_INERT_GAS_VALVE_LIMIT_SW								
#define	P_IND471_RSVD							471	// P_AL_INERT_GAS_VALVE_2_LIMIT_SW								
#define	P_GT_DEGAS_VALVE_LIMIT_SW_2_ACT							472									
#define	P_AL_LOAD_SF							473									
#define	P_IND474_RSVD							474	// P_SD_DEVIATION_FR_REF_LL2 -> RSVD								
#define	P_AL_BATTERY_MODE							475									
#define	P_IND476_RSVD							476	// P_SB_SPEED_HIGH_BEFORE_START -> RSVD								
#define	P_AL_ICP_B_SPEED_1_SF							477									
#define	P_AL_ICP_B_SPEED_2_SF							478									
#define	P_GT_ICP_B_SPEED_1_LOAD							479									
#define	P_GT_ICP_B_SPEED_2_LOAD							480									
#define	P_IND481_RSVD							        481	// khs. P_PT_ICP_B_SPEED_BO_SF --> P_IND481_RSVD (26.05.04)
#define	P_AL_CPM_A_SPEED_2_SF							482									
#define	P_AL_CPM_B_SPEED_1_SF							483									
#define	P_AL_CPM_B_SPEED_2_SF							484									
#define	P_AL_TC_VEL_B_O1							485									
#define	P_IND486_RSVD							486	// P_AL_DEGAS_VALVE_LIMIT_SW_1_ACT								
#define	P_AL_DEGAS_VALVE_LIMIT_SW_2_ACT							487									
#define	P_AL_ICP_B_1_CF							488									
#define	P_AL_ICP_B_2_CF							489									
#define	P_IND490_RSVD							490	// khs. P_PT_ICP_B_BO_CF ->	P_IND490_RSVD (26.04.28)
#define	P_IND491_RSVD							491 // khs. P_PT_ICP_B_MAJOR -> P_IND491_RSVD (26.04.28)										
#define	P_AL_ICP_A_BO_CF							492									
#define	P_AL_LO_TC_B_PR_SF							493									
#define	P_AL_LO_TC_B_PR_L1							494									
#define	P_IND495_RSVD							495	// P_AL_ABP_VALVE_SET_B_SF -> RSVD								
#define	P_IND496_RSVD							496	// P_AL_LO_FILTER_DIFF_PR_SW_B_H1 -> RSVD								
#define	P_AL_LT_CAC_PR_2_SF							497	// added. Feb. 12, 2020

#define P_AL_MCP_BC_IF1_w_ACP_X2     498    // 12019 AL - Between MCP BC IF1 and ACP X2 communication on link failure
#define P_AL_MCP_BC_BOTH_F           499     // 11880 AL ? MCP BC communication both link failure
/*#define P_AL_ESM_X2_w_MCP_X2          498 // 11877 AL ? Between ESM X2 and MCP X2 communication on link failure
#define P_AL_MCP_BC_BOTH_F            499 // 11880 AL ? MCP BC communication both link failure
*/




#define P_GT_PMAX_DH1               500 //CP deviation to mean value high(GT)
#define P_GT_PMAX_DL1               501 //CP deviation to mean value low(GT)
#define P_GT_PMAX_LOAD_DH           502 //Load limit for CP deviation monitoring

#define P_GT_CYL_FSM_SF            503
#define P_GT_LOAD_HIGH_LOW_FSM     504
#define P_AL_FSM_SIGNAL_SF         505  //2021-11-26 AL - Fuel sharing mode fuel ratio request signal failure


#define P_AL_CF_SCR                506
#define P_AL_BOTHFAIL_VALVE_SCR    507
#define P_SB_FROM_SCR              508
#define P_GT_FROM_SCR              509
#define P_GT_TIER_3_SCR            510





// not exist in the safety io list																	
// not exist in the safety io list																	
//#define	P_GT_SPEED_GAS_D							498					@				
//#define	P_LR_PMAX_SF							499									@
//#define	P_AL_PILOT_FO_PUMP_PR_1_SF							500				
//#define	P_AL_PILOT_FO_PUMP_PR_2_SF							501									
//#define	P_AL_PILOT_FO_PUMP_PR_12_D							502									
//#define	P_AL_FUEL_RACK_READY_SF							503	@								
//#define	P_SD_FUEL_RACK_READY_SF							504		@							
/*#define	P_PT_PILOT_CABLE_SF							505									
#define	P_PT_PILOT_IN_TEST_L1							506				@					
#define	P_AL_DVT_CON_AIR_PR_H1							507									
#define	P_AL_LO_FILTER_1_PR_L1							508									
#define	P_SD_LO_PR_SW_L1							509									
#define	P_LR_HT_JACKET_PR_L3							510									
#define	P_AL_HT_JACKET_PR_H1							511									
#define	P_AL_LT_CAC_PR_L2							512									
#define	P_AL_HT_CTRL_VALVE_SET_SF							513							@		
#define	P_AL_HT_CTRL_VALVE_POSITION_SF							514			@					
#define	P_AL_HT_CTRL_VALVE_D							515									@
#define	P_AL_LT_CTRL_VALVE_SET_SF							516					@				
#define	P_AL_LT_CTRL_VALVE_POSITION_SF							517	@								
#define	P_AL_LT_CTRL_VALVE_D							518									@
#define	P_PT_EX_TEMP_L1							519									
#define	P_LR_BEARING_TEMP_H2							520									
#define	P_SD_BEARING_TEMP_H3							521									
#define	P_LR_CYL_LINER_TEMP_H2							522									
#define	P_SD_CYL_LINER_TEMP_H3							523									
#define	P_GT_MISFIRE							524									
#define	P_GT_DETRI_ERR_VV_H1							525									
#define	P_GT_LEAKSGE_TEST_FAIL							526									
#define	P_GT_REQUEST_YARD							527									
#define	P_AL_ESD_LO_ENG_PR_1_SF							528									
#define	P_ESD_ESD_LO_ENG_PR_1							529									
#define	P_AL_ESD_HT_TEMP_JACKET_OUT_SF							530									
#define	P_ESD_ESD_HT_TEMP_JACKET_OUT							531									
#define	P_AL_ESD_RUP_DIS_1_SF							532									
#define	P_AL_ESD_RUP_DIS_2_SF							533									
#define	P_AL_ESD_CABLE_F							534									
#define	P_AL_ESD_PICKUP_F							535									
#define	P_ESD_ESD_STOP_SO_VV							536									
#define	P_GT_MISFIRE_D1							537									
#define	P_GT_MISFIRE_FIND							538									
#define	P_GT_REQUEST_YARD_1							539									
#define	P_GT_OVER_LOAD							540							@
#define	P_PT_LECM_SYSTEM_A_ST							541									
#define	P_PT_LECM_SYSTEM_B_ST							542									
																	
#define	P_PT_PILOT_FO_PUMP_RUN							543									
#define	P_PT_PILOT_FO_PUMP_ALARM							544									
#define	P_GT_LAMBDA_LEAN							545							@		
#define	P_GT_LAMBDA_RICH							546								@	
#define	P_KICKDOWN							547									
#define	P_KICKDOWN_T1							548									
#define	P_KICKDOWN_T2							549									
*/
														
/*Jan.6,2020Added--------------------------------------------------*/
																	
#define	P_PT_PILOT_IN_CONF_ERR							550									
#define	P_GT_LEAKAGE_TEST_FAIL_STEP_1							551									
#define	P_GT_LEAKAGE_TEST_FAIL_STEP_2							552									
#define	P_GT_LEAKAGE_TEST_FAIL_STEP_3							553									
#define	P_GT_LOAD_CB_SF							554									
#define	P_SD_ESD_STOP_SO_VV							555									
#define	P_DVT_FEEDBACK_REVERSE							556	// added Feb. 3, 2020 for PT43 DVT position fault at DVT on condition */
/*-----------------------------------------------------------------------*/																	
																	
/*B.S.Lee-------------------------------------------------------------*/																	
#define	P_AL_DI_CONFI_1							557									
#define	P_AL_DI_CONFI_2							558									
#define	P_AL_DI_CONFI_3							559									
#define	P_AL_DI_CONFI_4							560									
#define	P_GT_DI_CONFI_1							561									
#define	P_GT_DI_CONFI_2							562									
#define	P_GT_DI_CONFI_3							563									
#define	P_GT_DI_CONFI_4							564									
#define	P_PT_DI_CONFI_1							565									
#define	P_PT_DI_CONFI_2							566									
#define	P_PT_DI_CONFI_3							567									
#define	P_PT_DI_CONFI_4							568									
#define	P_SD_DI_CONFI_1							569									
#define	P_SD_DI_CONFI_2							570									
#define	P_SD_DI_CONFI_3							571									
#define	P_SD_DI_CONFI_4							572									
#define	P_MSG_SH_CONF_ERR							573									
#define	P_MSG_SH_DI_COM_TO							574									
#define	P_MSG_IO_LOCK_ST							575									
#define	P_MSG_BOOST_SU_FT							576									
#define	P_MSG_MEM_FT							577									
#define	P_MSG_OUT_FT							578									
#define	P_MSG_IN_VOLT_FT							579									
#define	P_MSG_SU_VOLT_LOW_FT							580									
#define	P_MSG_SU_VOLT_HIGH_FT							581									
#define	P_MSG_INT_TEMP_HIGH_WA							582									
#define	P_MSG_INT_TEMP_HIGH_CRI							583									
#define	P_MSG_INT_ERR							584									
#define	P_MSG_CAN2_COM_FT							585									
#define	P_MSG_CAN3_COM_FT							586									
#define	P_MSG_MAIN_COM_FT							587									 
/*-----------------------------------------------------------------------*/																	
																	
/*May.8,2020Added--------------------------------------------------*/
#define	P_AL_ENGINE_STOP_FAIL							588									
#define	P_AL_SAFTEY_MODULE_STOPPED							589									
#define	P_AL_ICP_A_KNOCK_AV							590									


/*khs. 26.04.27 added --------------------------------------------------*/
// enable
#define P_SD_EVVT_DETRI_ERR                             591
#define P_AL_EVVT_DETRI_ERR                             592
#define P_AL_IVVT_DETRI_ERR                             593
#define P_LL_IVVT_DETRI_ERR                             594
#define P_GT_IVVT_DETRI_ERR                             595
#define P_LL_EFIP_DETRI_ERR                             596
#define P_SD_EFIP_DETRI_ERR                             597
#define P_AL_EFIP_DURATION_MAX                          598

#define P_SD_ICP_B_BO_CF                                599
#define P_AL_ICP_C_1_CF                                 600
#define P_AL_ICP_C_2_CF                                 601
#define P_AL_ICP_D_1_CF                                 602
#define P_AL_ICP_D_2_CF                                 603

#define P_SD_ICP_B_MAJOR                                604
#define P_AL_ICP_C_MAJOR                                605
#define P_AL_ICP_C_MINOR                                606

#define P_AL_ESM_5KA08_RTD01                            607
#define P_AL_ACP_1KA04_X2                               608
#define P_AL_ACP_1KA05_X3                               609
#define P_AL_ESM_5KA03_X1                               610
#define P_AL_ESM_5KA04_X2                               611
#define P_AL_ESM_5KA05_X3                               612
#define P_SD_ICP_C_BO_CF                                613

//khs. 26.05.04 added
#define P_AL_ICP_C_SPEED_1_SF                           614
#define P_AL_ICP_C_SPEED_2_SF                           615
#define P_AL_ICP_D_SPEED_1_SF                           616
#define P_AL_ICP_D_SPEED_2_SF                           617
#define P_AL_ICP_B_SPEED_1_LOAD                         618
#define P_AL_ICP_B_SPEED_2_LOAD                         619
#define P_AL_ICP_C_SPEED_1_LOAD                         620
#define P_AL_ICP_C_SPEED_2_LOAD                         621
#define P_SD_ICP_B_SPEED_BO_SF                          622
#define P_SD_ICP_C_SPEED_BO_SF                          623

#define P_GT_LOCAL_BU                                   624
#define P_AL_MCP_X2_w_LOP_IF2                           625
#define P_AL_ESM_w_LOP                                  626

#define P_AL_JET_AIR_PR_SF                              627
#define P_AL_JET_AIR_PR_L1                              628
#define P_GT_SPEED_L6                                   629
#define P_AL_INERT_LEAKTEST_FAIL                        630			
																	
// additional parameter																	
																	
//#define	P_SD_STOP_CB_CLOSE																
//#define	P_SD_HT_TEMP_SW_H1																
//#define	P_SD_CRANKCASE_PR_H2																
//#define	P_AL_THRUST_BEARING_TEMP_SF																
//#define	P_AL_THRUST_BEARING_TEMP_H1																
//#define	P_SD_THRUST_BEARING_TEMP_H3																
//#define	P_AL_ACTUAL_LOAD_SF																
//#define	P_GT_ACTUAL_LOAD_SF																
//#define	P_AL_LO_TC_B_PR_L2																
//#define	P_AL_ESM_STOP_SOL_WB																
//#define	P_AL_IF_UPS																
//#define	P_AL_IF_GENERAL																
/*-----------------------------------------------------------------------*/																	
																	
																	
																	
//																	
#define	AL_RSVD_1							0									
#define	AL_CYL_LINER_TEMP_1_SF							1									
#define	AL_CYL_LINER_TEMP_2_SF							2									
#define	AL_CYL_LINER_TEMP_3_SF							3									
#define	AL_CYL_LINER_TEMP_4_SF							4									
#define	AL_CYL_LINER_TEMP_5_SF							5									
#define	AL_CYL_LINER_TEMP_6_SF							6									
#define	AL_CYL_LINER_TEMP_7_SF							7									
#define	AL_CYL_LINER_TEMP_8_SF							8									
#define	AL_CYL_LINER_TEMP_9_SF							9									
#define	AL_CYL_LINER_TEMP_10_SF							10									
#define	AL_CYL_LINER_TEMP_11_SF							11									
#define	AL_CYL_LINER_TEMP_12_SF							12									
#define	AL_CYL_LINER_TEMP_13_SF							13									
#define	AL_CYL_LINER_TEMP_14_SF							14									
#define	AL_CYL_LINER_TEMP_15_SF							15									
#define	AL_CYL_LINER_TEMP_16_SF							16									
#define	AL_CYL_LINER_TEMP_17_SF							17									
#define	AL_CYL_LINER_TEMP_18_SF							18									
#define	AL_CYL_LINER_TEMP_19_SF							19									
#define	AL_CYL_LINER_TEMP_20_SF							20									
#define	AL_STOP_FAIL							21									
#define	AL_ICP_A_1_CF							22									
#define	AL_ICP_A_2_CF							23									
#define	AL_LOAD_L3							24									
#define	AL_LOAD_L1							25									
#define	AL_FO_CLEAN_LEAKAGE_H1							26									
#define	AL_SPEED_O							27									
#define	AL_RSVD_28							28									
#define	AL_RSVD_29							29									
#define	AL_MAIN_FO_SIG_DF							30	// CV50								
#define	AL_GOV_FUEL_RACK_POS_SF							31	// ZT50								
#define	AL_GOV_FUEL_RACK_POS_D1							32									
#define	AL_GAS_ADMISS_H1							33									
#define	AL_ICP_A_MINOR							34									
#define	AL_RSVD_35							35									
#define	AL_RSVD_36							36									
#define	AL_CTRL_AIR_PR_L1							37									
#define	AL_CA_TEMP_ENG_H1							38									
#define	AL_CA_TEMP_ENG_H3							39									
#define	AL_AIR_TEMP_SF							40									
#define	AL_AIR_TEMP_H1							41									
#define	AL_WG_VALVE_SET_SF							42									
#define	AL_RSVD_43							43									
#define	AL_EXH_WG_VALVE_POSITION_SF							44									
#define	AL_HT_CW_CTRL_CMD_DF							45									
#define	AL_RSVD_46							46									
#define	AL_HT_CW_CTRL_CMD_FDB_SF							47									
#define	AL_HT_JACKET_PR_SF							48									
#define	AL_HT_JACKET_PR_L1							49									
#define	AL_HT_TEMP_JACKET_IN_SF							50									
#define	AL_HT_TEMP_JACKET_IN_L1							51									
#define	AL_HT_JACKET_PR_2_SF							52									
#define	AL_HT_TEMP_JACKET_OUT_1_SF							53									
#define	AL_HT_TEMP_JACKET_OUT_2_SF							54									
#define	AL_HT_TEMP_JACKET_OUT_2_H1							55									
#define	AL_HT_TEMP_JACKET_OUT_1_H1							56									
#define	AL_LT_CW_CTRL_CMD_DF							57									
#define	AL_RSVD_58							58									
#define	AL_LT_CW_CTRL_CMD_FDB_SF							59									
#define	AL_LT_CAC_PR_SF							60									
#define	AL_LT_CAC_PR_L1							61									
#define	AL_LT_CAC_PR_2_SF							62									
#define	AL_LT_TEMP_CAC_IN_SF							63									
#define	AL_LT_TEMP_CAC_IN_H1							64									
#define	AL_ACP_INT_TEMP_SF							65									
#define	AL_ACP_INT_TEMP_H1							66									
#define	AL_RSVD_67							67	// AL_ERTH_FLT_MCPACP_L1 -> AL_RSVD_67								
#define	AL_RSVD_68							68	// AL_ERTH_FLT_ESM_L1 -> AL_RSVD_68								
#define	AL_NOZZLE_COOLING_OIL_PR_SF							69									
#define	AL_NOZZLE_COOLING_OIL_PR_L1							70									
#define	AL_NOZZLE_COOLING_OIL_TEMP_SF							71									
#define	AL_NOZZLE_COOLING_OIL_TEMP_H1							72									
#define	AL_DVT_CON_AIR_PR_SF							73									
#define	AL_CHARGE_AIR_PR_H2							74									
#define	AL_RSVD_75							75									
#define	AL_DVT_CON_AIR_PR_2_SF							76									
#define	AL_LOAD_O1							77									
#define	AL_TURNING_GEAR_ALARM_ACT							78									
#define	AL_RSVD_79							79									
#define	AL_EX_TEMP_1_H2							80									
#define	AL_EX_TEMP_2_H2							81									
#define	AL_EX_TEMP_3_H2							82									
#define	AL_EX_TEMP_4_H2							83									
#define	AL_EX_TEMP_5_H2							84									
#define	AL_EX_TEMP_6_H2							85									
#define	AL_EX_TEMP_7_H2							86									
#define	AL_EX_TEMP_8_H2							87									
#define	AL_EX_TEMP_9_H2							88									
#define	AL_EX_TEMP_10_H2							89									
#define	AL_EX_TEMP_11_H2							90									
#define	AL_EX_TEMP_12_H2							91									
#define	AL_EX_TEMP_13_H2							92									
#define	AL_EX_TEMP_14_H2							93									
#define	AL_EX_TEMP_15_H2							94									
#define	AL_EX_TEMP_16_H2							95									
#define	AL_EX_TEMP_17_H2							96									
#define	AL_EX_TEMP_18_H2							97									
#define	AL_EX_TEMP_19_H2							98									
#define	AL_EX_TEMP_20_H2							99									
#define	AL_EXH_GAS_TC_IN_TEMP_A_SF							100									
#define	AL_EXH_GAS_TC_IN_TEMP_A_H1							101									
#define	AL_EXH_GAS_TC_IN_TEMP_B_SF							102									
#define	AL_EXH_GAS_TC_IN_TEMP_B_H1							103									
#define	AL_EXH_GAS_TC_OUT_TEMP_A_SF							104									
#define	AL_EXH_GAS_TC_OUT_TEMP_A_H1							105									
#define	AL_EXH_GAS_TC_OUT_TEMP_B_SF							106									
#define	AL_EXH_GAS_TC_OUT_TEMP_B_H1							107									
#define	AL_MAIN_FO_FILTER_PR_H1							108									
#define	AL_MAIN_FO_FILTER_PR_SF							109									
#define	AL_MAIN_FO_DIRTY_LEAKAGE_H1							110									
#define	AL_MAIN_FO_ENG_PR_SF							111									
#define	AL_MAIN_FO_ENG_PR_L1							112									
#define	AL_MAIN_FO_ENG_PR_L2							113									
#define	AL_MAIN_FO_TEMP_ENG_SF							114									
#define	AL_MAIN_FO_TEMP_ENG_H2							115									
#define	AL_MAIN_FO_TEMP_ENG_H1							116									
#define	AL_MAIN_FO_TEMP_ENG_L1							117									
#define	AL_PILOT_FO_FILTER_PR_H1							118									
#define	AL_PILOT_FO_FILTER_PR_SF							119									
#define	AL_PILOT_FO_PUMP_PR_SF							120									
#define	AL_PILOT_FO_TEMP_ENG_H1							121									
#define	AL_PILOT_FO_TEMP_ENG_SF							122									
#define	AL_GAS_TEMP_H1							123									
#define	AL_GAS_TEMP_L1							124									
#define	AL_GAS_TEMP_SF							125									
#define	AL_RSVD_126							126									
#define	AL_RSVD_127							127									
#define	AL_GAS_SP_PR_FILT_IN_D							128									
#define	AL_INERT_GAS_PR_1_SF							129									
#define	AL_INERT_GAS_PR_2_SF							130									
#define	AL_PILOT_FO_ENG_OUT_PR_SF							131									
#define	AL_PILOT_FO_ENG_OUT_PR_H1							132									
#define	AL_LO_TEMP_TC_A_SF							133									
#define	AL_LO_TEMP_TC_B_SF							134									
#define	AL_LO_TEMP_TC_A_H1							135									
#define	AL_LT_TEMP_CAC_OUT_SF							136									
#define	AL_LOAD_CB_SF							137									
#define	AL_VENT_FAN_SF							138									
#define	AL_VENT_VALVE_SF							139									
#define	AL_MCP_CB_OFF_DETECT							140									
#define	AL_RDNT_PWR_ESM_L1							141									
#define	AL_RDNT_PWR_MCPACP_L1							142									
#define	AL_RDNT_PWR_ICM_L1							143									
#define	AL_GENE_AL_MSB							144									
#define	AL_LOAD_DEMAND_SF							145									
#define	AL_RUPT_1_IS_PWR_F							146									
#define	AL_RUPT_2_IS_PWR_F							147									
#define	AL_LIGHT_KNOCK_1							148	// should be checked.. (Knock control adjustment A1)(AL - Knock timing retardation high (Cylinder pressure))								
#define	AL_LIGHT_KNOCK_2							149									
#define	AL_LIGHT_KNOCK_3							150									
#define	AL_LIGHT_KNOCK_4							151									
#define	AL_LIGHT_KNOCK_5							152									
#define	AL_LIGHT_KNOCK_6							153									
#define	AL_LIGHT_KNOCK_7							154									
#define	AL_LIGHT_KNOCK_8							155									
#define	AL_LIGHT_KNOCK_9							156									
#define	AL_LIGHT_KNOCK_10							157									
#define	AL_LIGHT_KNOCK_11							158									
#define	AL_LIGHT_KNOCK_12							159									
#define	AL_LIGHT_KNOCK_13							160									
#define	AL_LIGHT_KNOCK_14							161									
#define	AL_LIGHT_KNOCK_15							162									
#define	AL_LIGHT_KNOCK_16							163									
#define	AL_LIGHT_KNOCK_17							164									
#define	AL_LIGHT_KNOCK_18							165									
#define	AL_LIGHT_KNOCK_19							166									
#define	AL_LIGHT_KNOCK_20							167									
#define	AL_LO_FILTER_DIFF_PR_A_H1							168									
#define	AL_LO_FILTER_DIFF_PR_B_H1							169									
#define	AL_LO_FILTER_DIFF_PR_SW_A_H1							170									
#define	AL_LO_FILTER_DIFF_PR_SW_B_H1							171									
#define	AL_LO_PR_FILTER_A_SF							172									
#define	AL_LO_PR_FILTER_B_SF							173									
#define	AL_LO_LEVEL_MAX_ACT							174									
#define	AL_LO_LEVEL_MIN_ACT							175									
#define	AL_LO_ENG_PR_1_SF							176									
#define	AL_LO_ENG_PR_2_SF							177									
#define	AL_LO_ENG_PR_BOTH_SF							178									
#define	AL_LO_ENG_PR_3_SF							179									
#define	AL_LO_ENG_PR_1_L2							180									
#define	AL_LO_ENG_PR_2_L2							181									
#define	AL_ICP_A_SPEED_1_SF							182									
#define	AL_ICP_A_SPEED_2_SF							183									
#define	AL_CRANKCASE_PR_H1							184									
#define	AL_GAS_PR_FILT_OUT_L1							185									
#define	AL_LO_TC_A_PR_SF							186									
#define	AL_LO_TC_B_PR_SF							187									
#define	AL_LO_TC_A_PR_L1							188									
#define	AL_LO_TEMP_ENG_SF							189									
#define	AL_LO_TEMP_ENG_H1							190									
#define	AL_LO_PILOT_PUMP_PR_SF							191									
#define	AL_LO_PILOT_PUMP_PR_L1							192									
#define	AL_CRANKCASE_PR_SF							193									
#define	AL_OIL_MIST_DETECTOR_FAIL							194									
#define	AL_SPEED_1_SF							195									
#define	AL_SPEED_2_SF							196									
#define	AL_RSVD_197							197									
#define	AL_TC_VEL_A_O1							198									
#define	AL_TC_VEL_B_O1							199									
#define	AL_TC_VEL_A_SF							200									
#define	AL_TC_VEL_B_SF							201									
#define	AL_RSVD_202							202									
#define	AL_INST_AIR_PR_SF							203									
#define	AL_INST_AIR_PR_L1							204									
#define	AL_STARTING_AIR_PR_SF							205									
#define	AL_BEARING_TEMP_12_SF							206									
#define	AL_BEARING_TEMP_1_SF							207									
#define	AL_BEARING_TEMP_2_SF							208									
#define	AL_BEARING_TEMP_3_SF							209									
#define	AL_BEARING_TEMP_4_SF							210									
#define	AL_BEARING_TEMP_5_SF							211									
#define	AL_BEARING_TEMP_6_SF							212									
#define	AL_BEARING_TEMP_7_SF							213									
#define	AL_BEARING_TEMP_8_SF							214									
#define	AL_BEARING_TEMP_9_SF							215									
#define	AL_BEARING_TEMP_10_SF							216									
#define	AL_BEARING_TEMP_11_SF							217									
#define	AL_INERT_GAS_PR_1_L1							218									
#define	AL_RSVD_219							219									
#define	AL_DI_CONFI_1							220									
#define	AL_DI_CONFI_2							221									
#define	AL_DI_CONFI_3							222									
#define	AL_DI_CONFI_4							223									
#define	AL_STARTING_AIR_PR_L1							224									
#define	AL_ESD_SPEED_SF							225									
#define	AL_ABP_VALVE_SET_A_SF							226									
#define	AL_ABP_VALVE_SET_B_SF							227									
#define	AL_SPD_REF_SIG_SF							228									
#define	AL_RSVD_229							229									
#define	AL_RSVD_230							230									
#define	AL_INERT_LEAKTEST_FAIL1							231									
#define	AL_INERT_LEAKTEST_FAIL2							232									
#define	AL_INERT_LEAKTEST_FAIL3							233									
#define	AL_GAS_SP_PR_FILT_IN_SF							234									
#define	AL_RSVD_235							235									
#define	AL_RSVD_236							236									
#define	AL_RSVD_237							237									
#define	AL_RSVD_238							238									
#define	AL_RSVD_239							239									
#define	AL_RSVD_240							240									
#define	AL_RSVD_241							241									
#define	AL_RSVD_242							242									
#define	AL_RSVD_243							243									
#define	AL_RSVD_244							244									
#define	AL_RSVD_245							245									
#define	AL_RSVD_246							246									
#define	AL_RSVD_247							247									
#define	AL_RSVD_248							248									
#define	AL_RSVD_249							249									
#define	AL_RSVD_250							250									
#define	AL_RSVD_251							251									
#define	AL_RSVD_252							252									
#define	AL_RSVD_253							253									
#define	AL_RSVD_254							254									
#define	AL_MCP_INT_TEMP_H1							255									
#define	AL_KMM_COM_FAIL							256									
#define	AL_KMM_FAIL							257	// AL_RSVD_257 -> AL_KMM_FAIL								
#define	AL_MCP_INT_TEMP_SF							258									
#define	AL_KNOCK_1_SF							259									
#define	AL_KNOCK_2_SF							260									
#define	AL_KNOCK_3_SF							261									
#define	AL_KNOCK_4_SF							262									
#define	AL_KNOCK_5_SF							263									
#define	AL_KNOCK_6_SF							264									
#define	AL_KNOCK_7_SF							265									
#define	AL_KNOCK_8_SF							266									
#define	AL_KNOCK_9_SF							267									
#define	AL_KNOCK_10_SF							268									
#define	AL_KNOCK_11_SF							269									
#define	AL_KNOCK_12_SF							270									
#define	AL_KNOCK_13_SF							271									
#define	AL_KNOCK_14_SF							272									
#define	AL_KNOCK_15_SF							273									
#define	AL_KNOCK_16_SF							274									
#define	AL_KNOCK_17_SF							275									
#define	AL_KNOCK_18_SF							276									
#define	AL_KNOCK_19_SF							277									
#define	AL_KNOCK_20_SF							278									
#define	AL_RSVD_279								279									
#define	AL_CPM_A_SPEED_1_SF						280									
#define	AL_PMAX_1_SF							281									
#define	AL_PMAX_2_SF							282									
#define	AL_PMAX_3_SF							283									
#define	AL_PMAX_4_SF							284									
#define	AL_PMAX_5_SF							285									
#define	AL_PMAX_6_SF							286									
#define	AL_PMAX_7_SF							287									
#define	AL_PMAX_8_SF							288									
#define	AL_PMAX_9_SF							289									
#define	AL_PMAX_10_SF							290									
#define	AL_PMAX_11_SF							291									
#define	AL_PMAX_12_SF							292									
#define	AL_PMAX_13_SF							293									
#define	AL_PMAX_14_SF							294									
#define	AL_PMAX_15_SF							295									
#define	AL_PMAX_16_SF							296									
#define	AL_PMAX_17_SF							297									
#define	AL_PMAX_18_SF							298									
#define	AL_PMAX_19_SF							299									
#define	AL_PMAX_20_SF							300									
#define	AL_RSVD_301							301									
#define	AL_CONROD_TEMP_1_SF							302									
#define	AL_CONROD_TEMP_2_SF							303									
#define	AL_CONROD_TEMP_3_SF							304									
#define	AL_CONROD_TEMP_4_SF							305									
#define	AL_CONROD_TEMP_5_SF							306									
#define	AL_CONROD_TEMP_6_SF							307									
#define	AL_CONROD_TEMP_7_SF							308									
#define	AL_CONROD_TEMP_8_SF							309									
#define	AL_CONROD_TEMP_9_SF							310									
#define	AL_CONROD_TEMP_10_SF							311									
#define	AL_CONROD_TEMP_11_SF							312									
#define	AL_CONROD_TEMP_12_SF							313									
#define	AL_CONROD_TEMP_13_SF							314									
#define	AL_CONROD_TEMP_14_SF							315									
#define	AL_CONROD_TEMP_15_SF							316									
#define	AL_CONROD_TEMP_16_SF							317									
#define	AL_CONROD_TEMP_17_SF							318									
#define	AL_CONROD_TEMP_18_SF							319									
#define	AL_CONROD_TEMP_19_SF							320									
#define	AL_CONROD_TEMP_20_SF							321									
#define	AL_LOAD_SF							322									
#define	AL_BATTERY_MODE						323									
#define	AL_ICP_A_BO_CF							324			
#define AL_MCP_BC_IF1_w_ACP_X2  325 // 12019 AL - Between MCP BC IF1 and ACP X2 communication on link failure                     
#define AL_MCP_BC_BOTH_F    326// 11880 AL ? MCP BC communication both link failure                // Added. FEB 06, 2023.
#define	AL_REQ_FSM_RATIO_OUT_LIMIT  327 //23-02-19 AL_RSVD_327							327									
#define	AL_RSVD_328							328									
#define	AL_RSVD_329							329									
#define	AL_RSVD_330							330									
#define	AL_GAS_VALVE_LIMIT_SW_1							331									
#define	AL_GAS_VALVE_LIMIT_SW_2							332									
#define	AL_VENTING_VALVE_LIMIT_SW_1							333									
#define	AL_VENTING_VALVE_LIMIT_SW_2							334									
#define	AL_VENTING_VALVE_LIMIT_SW_3							335									
#define	AL_INERT_GAS_VALVE_LIMIT_SW							336									
#define	AL_DEGAS_VALVE_LIMIT_SW_1_ACT							337									
#define	AL_DEGAS_VALVE_LIMIT_SW_2_ACT							338									
#define	AL_RSVD_339							339									
#define	AL_RSVD_340							340									
#define	AL_INERT_GAS_VALVE_2_LIMIT_SW							341									
#define	AL_PRE_LO_PUMP_ALARM_ACT							342									
#define	AL_JACKET_COOL_PRE_ALARM_ACT							343									
#define	AL_PILOT_FO_PUMP_ALARM_ACT							344									
#define	AL_MAIN_POWER_F							345									
#define	AL_EMERGENCY_POWER_F							346									
#define	AL_INSULATION_F							347									
#define	AL_UPS_ALARM							348									
#define	AL_OIL_MIST_DETECTOR_ALARM							349									
#define	AL_LOP_1_CF							350									
#define	AL_DVT_CON_AIR_PR_L1							351									
#define	AL_RSVD_352							352									
#define	AL_STOP_VV_ACT_FROM_ESM							353									
#define	AL_RSVD_354							354									
#define	AL_GT_EX_TEMP_1_SF							355									
#define	AL_GT_EX_TEMP_2_SF							356									
#define	AL_GT_EX_TEMP_3_SF							357									
#define	AL_GT_EX_TEMP_4_SF							358									
#define	AL_GT_EX_TEMP_5_SF							359									
#define	AL_GT_EX_TEMP_6_SF							360									
#define	AL_GT_EX_TEMP_7_SF							361									
#define	AL_GT_EX_TEMP_8_SF							362									
#define	AL_GT_EX_TEMP_9_SF							363									
#define	AL_GT_EX_TEMP_10_SF							364									
#define	AL_GT_EX_TEMP_11_SF							365									
#define	AL_GT_EX_TEMP_12_SF							366									
#define	AL_GT_EX_TEMP_13_SF							367									
#define	AL_GT_EX_TEMP_14_SF							368									
#define	AL_GT_EX_TEMP_15_SF							369									
#define	AL_GT_EX_TEMP_16_SF							370									
#define	AL_GT_EX_TEMP_17_SF							371									
#define	AL_GT_EX_TEMP_18_SF							372									
#define	AL_GT_EX_TEMP_19_SF							373									
#define	AL_GT_EX_TEMP_20_SF							374									
#define	AL_PMAX_1_H1							375	// 11823 AL - Cylinder peak pressure high (GAS)								
#define	AL_PMAX_2_H1							376									
#define	AL_PMAX_3_H1							377									
#define	AL_PMAX_4_H1							378									
#define	AL_PMAX_5_H1							379									
#define	AL_PMAX_6_H1							380									
#define	AL_PMAX_7_H1							381									
#define	AL_PMAX_8_H1							382									
#define	AL_PMAX_9_H1							383									
#define	AL_PMAX_10_H1							384									
#define	AL_PMAX_11_H1							385									
#define	AL_PMAX_12_H1							386									
#define	AL_PMAX_13_H1							387									
#define	AL_PMAX_14_H1							388									
#define	AL_PMAX_15_H1							389									
#define	AL_PMAX_16_H1							390									
#define	AL_PMAX_17_H1							391									
#define	AL_PMAX_18_H1							392									
#define	AL_PMAX_19_H1							393									
#define	AL_PMAX_20_H1							394									
#define	AL_CONROD_TEMP_1_H1							395									
#define	AL_CONROD_TEMP_2_H1							396									
#define	AL_CONROD_TEMP_3_H1							397									
#define	AL_CONROD_TEMP_4_H1							398									
#define	AL_CONROD_TEMP_5_H1							399									
#define	AL_CONROD_TEMP_6_H1							400									
#define	AL_CONROD_TEMP_7_H1							401									
#define	AL_CONROD_TEMP_8_H1							402									
#define	AL_CONROD_TEMP_9_H1							403									
#define	AL_CONROD_TEMP_10_H1							404									
#define	AL_CONROD_TEMP_11_H1							405									
#define	AL_CONROD_TEMP_12_H1							406									
#define	AL_CONROD_TEMP_13_H1							407									
#define	AL_CONROD_TEMP_14_H1							408									
#define	AL_CONROD_TEMP_15_H1							409									
#define	AL_CONROD_TEMP_16_H1							410									
#define	AL_CONROD_TEMP_17_H1							411									
#define	AL_CONROD_TEMP_18_H1							412									
#define	AL_CONROD_TEMP_19_H1							413									
#define	AL_CONROD_TEMP_20_H1							414									
#define	AL_INERT_GAS_PR_2_L1							415									
#define	AL_INERT_GAS_PR_DIFF_SW_H1							416									
#define	AL_CF_SCR         417//AL_RSVD_417							417									
#define	AL_BOTHFAIL_VALVE_SCR  418//AL_RSVD_418							418									
#define	AL_RSVD_419							419									
#define	AL_RSVD_420							420									
#define	AL_RSVD_421							421									
#define	AL_RSVD_422							422									
#define	AL_RSVD_423							423									
#define	AL_LO_TEMP_TC_B_H1							424									
#define	AL_LO_TC_B_PR_L1							425									
#define	AL_RSVD_426							426									
#define	AL_RSVD_427							427									
#define	AL_RSVD_428							428									
#define	AL_RSVD_429							429									
#define	AL_RSVD_430							430									
#define	AL_RSVD_431							431									
#define	AL_RSVD_432							432									
#define	AL_RSVD_433							433									
#define	AL_RSVD_434							434									
#define	AL_RSVD_435							435									
#define	AL_RSVD_436							436									
#define	AL_RSVD_437							437									
#define	AL_RSVD_438							438									
#define	AL_RSVD_439							439									
#define	AL_RSVD_440							440									
#define	AL_RSVD_441							441									
#define	AL_RSVD_442							442									
#define	AL_RSVD_443							443									
#define	AL_RSVD_444							444									
#define	AL_RSVD_445							445									
#define	AL_ACP_CB_OFF_DETECT							446									
#define	AL_LOAD_GAS_XFER_H1							447									
#define	AL_ESM_EXT_1_WB							448									
#define	AL_ESM_LOP_WB							449									
#define	AL_ESM_ACP_WB							450									
#define	AL_ESM_STOP_VALVE_WB							451									
#define	AL_ESM_OIL_MIST_SHUTDOWN_WB							452									
#define	AL_RSVD_453							453									
#define	AL_LEAKAGE_TEST_FAIL_STEP_1							454									
#define	AL_LEAKAGE_TEST_FAIL_STEP_2							455									
#define	AL_LEAKAGE_TEST_FAIL_STEP_3							456									
#define	AL_VENT_FAN_VV_FAIL							457									
#define	AL_VENT_FAN_MISMAT							458									
#define	AL_VENT_VV_MISMAT							459									
#define	AL_VENT_FAIL_OVERALL							460									
#define	AL_CMM_FAIL							461	// AL_RSVD_461 -> AL_CMM_FAIL								
#define	AL_KMM_SPD_FAIL							462									
#define AL_RSVD_463           463 // 
#define AL_RSVD_464           464//
#define AL_RSVD_465           465//           
#define	AL_RSVD_466							466									
#define	AL_GAS_PR_FILT_OUT_SF							467									
#define	AL_RSVD_468							468									
#define	AL_GAS_FLOW_SF							469									
#define	AL_ESM_EXT_2_WB							470									
#define	AL_ESM_EXT_3_WB							471									
#define	AL_ESM_EXT_4_WB							472									
#define	AL_START_BLOCK_ACT							473									
#define	AL_HT_TEMP_JACKET_OUT_BOTH_SF							474									
#define	AL_RSVD_475							475									
#define	AL_RSVD_476							476									
#define	AL_RSVD_477							477									
#define	AL_RSVD_478							478									
#define	AL_GT_OVERALL							479									
#define	AL_PT_OVERALL							480									
#define	AL_GRU_ENCL_PR_SF							481									
#define	AL_GRU_ENCL_PR_H1							482									
#define	AL_LOAD_L4							483									
#define	AL_RSVD_484							484	// AL_EXT_GT_CTRL_AIR_PR_SF -> AL_RSVD_484								
#define	AL_RSVD_485							485	// AL_EXT_GT_GAS_PR_REG_OUT_SF -> AL_RSVD_485								
#define	AL_ACTUAL_LOAD_TORQUE_SF							486									
#define	AL_RSVD_487							487									
#define	AL_RSVD_488							488									
#define	AL_RSVD_489							489									
#define	AL_RSVD_490							490									
#define	AL_RSVD_491							491									
#define	AL_BEARING_TEMP_1_H1							492									
#define	AL_BEARING_TEMP_2_H1							493									
#define	AL_BEARING_TEMP_3_H1							494									
#define	AL_BEARING_TEMP_4_H1							495									
#define	AL_BEARING_TEMP_5_H1							496									
#define	AL_BEARING_TEMP_6_H1							497									
#define	AL_BEARING_TEMP_7_H1							498									
#define	AL_BEARING_TEMP_8_H1							499									
#define	AL_BEARING_TEMP_9_H1							500									
#define	AL_BEARING_TEMP_10_H1							501									
#define	AL_BEARING_TEMP_11_H1							502									
#define	AL_CYL_LINER_TEMP_1_H1							503									
#define	AL_CYL_LINER_TEMP_2_H1							504									
#define	AL_CYL_LINER_TEMP_3_H1							505									
#define	AL_CYL_LINER_TEMP_4_H1							506									
#define	AL_CYL_LINER_TEMP_5_H1							507									
#define	AL_CYL_LINER_TEMP_6_H1							508									
#define	AL_CYL_LINER_TEMP_7_H1							509									
#define	AL_CYL_LINER_TEMP_8_H1							510									
#define	AL_CYL_LINER_TEMP_9_H1							511									
#define	AL_CYL_LINER_TEMP_10_H1							512									
#define	AL_CYL_LINER_TEMP_11_H1							513									
#define	AL_CYL_LINER_TEMP_12_H1							514									
#define	AL_CYL_LINER_TEMP_13_H1							515									
#define	AL_CYL_LINER_TEMP_14_H1							516									
#define	AL_CYL_LINER_TEMP_15_H1							517									
#define	AL_CYL_LINER_TEMP_16_H1							518									
#define	AL_CYL_LINER_TEMP_17_H1							519									
#define	AL_CYL_LINER_TEMP_18_H1							520									
#define	AL_CYL_LINER_TEMP_19_H1							521									
#define	AL_CYL_LINER_TEMP_20_H1							522									
#define	AL_BEARING_TEMP_12_H1							523									
#define	AL_ESD_SPEED_D							524									
#define	AL_LO_ENG_PR_DEV_H1							525									
#define	AL_HT_TEMP_JACKET_OUT_DEV_H1							526	// P_AL_HT_TEMP_JACKET_OUT_DEV								
#define	AL_HT_CW_CTRL_CMD_D							527	// CV75-ZT75								
#define	AL_LT_CW_CTRL_CMD_D							528	// CV71-ZT71								
#define	AL_EX_TEMP_1_D1							529	// Exhaust gas temperature deviation A1								
#define	AL_EX_TEMP_2_D1							530									
#define	AL_EX_TEMP_3_D1							531									
#define	AL_EX_TEMP_4_D1							532									
#define	AL_EX_TEMP_5_D1							533									
#define	AL_EX_TEMP_6_D1							534									
#define	AL_EX_TEMP_7_D1							535									
#define	AL_EX_TEMP_8_D1							536									
#define	AL_EX_TEMP_9_D1							537									
#define	AL_EX_TEMP_10_D1							538									
#define	AL_EX_TEMP_11_D1							539									
#define	AL_EX_TEMP_12_D1							540									
#define	AL_EX_TEMP_13_D1							541									
#define	AL_EX_TEMP_14_D1							542									
#define	AL_EX_TEMP_15_D1							543									
#define	AL_EX_TEMP_16_D1							544									
#define	AL_EX_TEMP_17_D1							545									
#define	AL_EX_TEMP_18_D1							546									
#define	AL_EX_TEMP_19_D1							547									
#define	AL_EX_TEMP_20_D1							548									
#define	AL_WG_VALVE_SET_D							549	// CV26-ZT26								
#define	AL_CHARGE_AIR_PR_D3							550	// PT21 / Charge-air pressure control deviation (standard.) in gas operation								
#define	AL_CHARGE_AIR_PR_D2							551	// PT21 / Charge-air pressure control deviation (standard.)								
#define	AL_GAS_PR_ENG_IN_D1							552	// PT87 Gas pressure engine in. deviation from reference								
#define	AL_GAS_PR_REG_OUT_D2							553	// PT82 Gas supply press. regulator out control deviation								
#define	AL_MCP_MODULE_F							554									
#define	AL_ACP_MODULE_F							555									
#define	AL_DEVIATION_FR_REF_LL1							556	// Engine load signal / Dev. From ref(Diesel/backup) / 12397								
#define	AL_IOP_MODULE_F							557									
#define	AL_LOP_MODULE_F							558									
#define	AL_RSVD_559							     559									
/*#define	AL_MCP_TO_ACP_F					    560									
#define	AL_MCP_TO_IOP_F							561									
#define	AL_MCP_TO_LOP_F							562									
#define	AL_LOP_TO_IOP_F							563									
#define	AL_ESM_TO_LOM_F							564									
*/
/*#define	AL_MCP_X1_w_ACP_X1						 560									
#define	AL_MCP_BC_IF1_w_ACP_X2			561									
#define	AL_MCP_BC_IF2_w_IOP_IF1		562									
#define	AL_IOP_IF2_w_LOP_IF1					563									
#define	AL_LOP_IF2_w_ESM_X1						564*/

#define	AL_MCP_X1_w_ACP_X1						 560									
#define	AL_MCP_BC_IF2_w_IOP_IF1			561									
#define	AL_ESM_X2_w_MCP_X2  		   562									
#define	AL_IOP_IF2_w_LOP_IF1					563									
#define	AL_LOP_IF2_w_ESM_X1						564

#define AL_IOP_BOTH_F							     565	// AL_RSVD_565 -> AL_IOP_BOTH_F / 20.09.10.								
#define	AL_LOP_BOTH_F							     566	// AL_IOP_BOTH_F -> AL_LOP_BOTH_F / 20.09.10.								
#define	AL_ESM_BOTH_F							     567	// AL_LOP_BOTH_F -> AL_ESM_BOTH_F / 20.09.10.								
#define	AL_RSVD_568							       568	// AL_ESM_BOTH_F -> AL_RSVD_568 / 20.09.10.								
#define	AL_ACP_1KA06_CS01						 	569									
#define	AL_ACP_1KA07_CS02							 570									
#define	AL_ACP_1KA08_DIS01							571									
#define	AL_ACP_1KA09_DI01							572									
#define	AL_ACP_1KA10_DI02							573									
#define	AL_ACP_1KA11_DI03							574									
#define	AL_ACP_1KA12_DI04							575									
#define	AL_ACP_1KA13_DI05							576									
#define	AL_ACP_1KA15_PS01							577	// AL_RSVD_577 -> AL_ACP_1KA15_PS01								
#define	AL_ACP_1KA16_DO02							578									
#define	AL_ACP_1KA17_DO03							579									
#define	AL_ACP_1KA19_AI02							580									
#define	AL_ACP_1KA20_AO01							581									
#define	AL_ACP_1KA21_AO02							582									
#define	AL_ACP_1KA22_AO03							583									
#define	AL_ACP_1KA23_AO04							584									
#define	AL_ACP_1KA24_AO05							585									
#define	AL_ACP_1KA25_RTD01							586									
#define	AL_MCP_2KA04_CS01							587									
#define	AL_MCP_2KA05_CS02							588									
#define	AL_MCP_2KA08_DI01							589									
#define	AL_MCP_2KA09_DO01							590									
#define	AL_MCP_2KA11_AI02							591									
#define	AL_MCP_2KA13_AO02							592									
#define	AL_MCP_2KA15_RTD02							593									
#define	AL_MCP_2KA16_RTD03							594									
#define	AL_MCP_2KA17_RTD04							595									
#define	AL_MCP_2KA18_RTD05							596									
#define	AL_IOP_3KA03_AI01							597									
#define	AL_IOP_3KA04_AI02							598									
#define	AL_IOP_3KA05_RTD01							599									
#define	AL_IOP_3KA06_RTD02							600									
#define	AL_LOP_4K03_DI01							601									
#define	AL_ESM_5K06_DIS01							602									
#define	AL_ESM_5K07_DIS02							603			//khs 26.06.23 RTD01 --> DIS02						
#define	AL_RSVD_604							604	// AL_RSVD_604 -> AL_KMM_FAIL -> AL_RSVD								
#define	AL_ERTH_FLT_MCPACP_L1							605	// AL_RSVD_605 -> AL_ERTH_FLT_MCPACP_L1								
#define	AL_ERTH_FLT_ESM_L1							606	// AL_RSVD_606 -> AL_ERTH_FLT_ESM_L1								
#define	AL_ERTH_FLT_ICM_L1							607	// AL_RSVD_607 -> AL_ERTH_FLT_ICM_L1								
																	
// added (200820)																	
#define	AL_FSM_SIGNAL_SF         608//AL_FSM_MIN_GAS_RATIO							608//2021-11-26			
#define	AL_FSM_MAX_GAS_RATIO							609									
#define	AL_YARD_MAIN_GAS_VV							610									
#define	AL_GAS_PR_CTRL_DF							611									
																	
#define	AL_EX_TEMP_1_SF							612	// 608 -> 619								
#define	AL_EX_TEMP_2_SF							613									
#define	AL_EX_TEMP_3_SF							614									
#define	AL_EX_TEMP_4_SF							615									
#define	AL_EX_TEMP_5_SF							616									
#define	AL_EX_TEMP_6_SF							617									
#define	AL_EX_TEMP_7_SF							618									
#define	AL_EX_TEMP_8_SF							619									
#define	AL_EX_TEMP_9_SF							620									
#define	AL_EX_TEMP_10_SF							621									
#define	AL_EX_TEMP_11_SF							622									
#define	AL_EX_TEMP_12_SF							623									
#define	AL_EX_TEMP_13_SF							624									
#define	AL_EX_TEMP_14_SF							625									
#define	AL_EX_TEMP_15_SF							626									
#define	AL_EX_TEMP_16_SF							627									
#define	AL_EX_TEMP_17_SF							628									
#define	AL_EX_TEMP_18_SF							629									
#define	AL_EX_TEMP_19_SF							630									
#define	AL_EX_TEMP_20_SF							631									
																	
#define	AL_CPM_A_SPEED_1_SF_1							632									
#define	AL_PILOT_FO_PUMP_PR_1_SF							633									
#define	AL_PILOT_FO_PUMP_PR_2_SF							634									
#define	AL_PILOT_FO_PUMP_PR_12_D							635									
#define	AL_FUEL_RACK_READY_SF							636									
#define	AL_DVT_CON_AIR_PR_H1							637									
#define	AL_LO_FILTER_1_PR_L1							638									
#define	AL_HT_JACKET_PR_H1							639									
#define	AL_LT_CAC_PR_L2							640									
#define	AL_HT_CTRL_VALVE_SET_SF							641									
#define	AL_HT_CTRL_VALVE_POSITION_SF							642									
#define	AL_HT_CTRL_VALVE_D							643									
#define	AL_LT_CTRL_VALVE_SET_SF							644									
#define	AL_LT_CTRL_VALVE_POSITION_SF							645									
#define	AL_LT_CTRL_VALVE_D							646									
																	
#define	AL_ESD_LO_ENG_PR_1_SF							647									
#define	AL_ESD_HT_TEMP_JACKET_OUT_SF							648									
#define	AL_ESD_RUP_DIS_1_SF							649									
#define	AL_ESD_RUP_DIS_2_SF							650									
#define	AL_ESD_CABLE_F							651									
#define	AL_ESD_PICKUP_F							652									
#define	AL_ICP_B_MINOR							653	// AL_RSVD_653 -> AL_ICP_B_MINOR / 20.09.10.								
#define	AL_RSVD_654							654									
#define	AL_CONROD_TEMP_COMM							655									
#define	AL_CYL_LINER_TEMP_COMM							656									
																	
#define	AL_SAFTEY_MODULE_STOPPED							657									
#define	AL_ENGINE_STOP_FAIL							658									
#define	AL_ICP_A_KNOCK_AV							659									
//																	
#define	AL_DVT_CON_AIR_PR_2_L1                      660	// AL_ERTH_FLT_ICM_L1 -> AL_RSVD_656 -> AL_RSVD_660	// khs 26.05.21 AL_RSVD_660	-->	AL_DVT_CON_AIR_PR_2_L1
#define	AL_KMM_SPEED_1_SF							661									
#define	AL_MAIN_FO_FDB_SF							662	// ZT50								
#define	AL_MAIN_FO_FDB_D							663	// ZT50								
																	
// additional																	
#define	AL_RSVD_664							664	// AL_KMM_FAIL -> AL_RSVD_660 -> AL_RSVD_664								
#define	AL_RSVD_665							665	// AL_CMM_FAIL -> RSVD								
#define	AL_PMAX_1_H3							666	// 11832 AL - Cylinder peak pressure high (Diesel)								
#define	AL_PMAX_2_H3							667									
#define	AL_PMAX_3_H3							668									
#define	AL_PMAX_4_H3							669									
#define	AL_PMAX_5_H3							670									
#define	AL_PMAX_6_H3							671									
#define	AL_PMAX_7_H3							672									
#define	AL_PMAX_8_H3							673									
#define	AL_PMAX_9_H3							674									
#define	AL_PMAX_10_H3							675									
#define	AL_PMAX_11_H3							676									
#define	AL_PMAX_12_H3							677									
#define	AL_PMAX_13_H3							678									
#define	AL_PMAX_14_H3							679									
#define	AL_PMAX_15_H3							680									
#define	AL_PMAX_16_H3							681									
#define	AL_PMAX_17_H3							682									
#define	AL_PMAX_18_H3							683									
#define	AL_PMAX_19_H3							684									
#define	AL_PMAX_20_H3							685									
//																	
#define	AL_CRANKCASE_PR_H3							686									
																	
// should be rechecked																	
																	
// not used in SN2345																	
#define	AL_ICP_B_SPEED_1_SF							687									
#define	AL_ICP_B_SPEED_2_SF							688									
#define	AL_CPM_A_SPEED_2_SF							689									
#define	AL_CPM_B_SPEED_1_SF							690									
#define	AL_CPM_B_SPEED_2_SF							691									
#define	AL_ICP_B_1_CF							692									
#define	AL_ICP_B_2_CF							693

// Added. Jun 3, 2021.
#define AL_MCM_CPU_TEMP_HIGH					694 // 12657 (31678.1) MCM CPU temperature high
#define AL_ACM_CPU_TEMP_HIGH					695 // 12658 (31678.2) ACM CPU temperature high
#define AL_ESM_CPU_TEMP_HIGH					696 // 12659 (31678.3) ESM CPU temperature high

// Added. Nov 30, 2021.
#define AL_MSS_GAS_INJ_DUR_MAX					697 // 10533 (31678.4) Gas injection duration MAX in MSS reached
#define AL_MSS_CA_DEV_HIGH						698 // 12400 (31678.5) Charge-air pressure control deviation in MSS mode (standard.)

// Added. FEB 17, 2022.
#define AL_MSS_KNOCK_MAX						699 // 12401 (31678.6) Knock control adjustment high in MSS mode
//#define	AL_MCPACP_TEMP_SF																
//#define	AL_MCPACP_TEMP_H1																
//#define	AL_THRUST_BEARING_TEMP_SF																
//#define	AL_THRUST_BEARING_TEMP_H1																
//#define	AL_ACTUAL_LOAD_SF																
//#define	AL_LO_TC_B_PR_L2																
//#define	AL_INTR_TEMP_MCP_SF																
//#define	AL_INTR_TEMP_ACP_SF																
//#define	AL_INTR_TEMP_MCP_H1																
//#define	AL_INTR_TEMP_ACP_H1																
//#define	AL_IF_UPS																
//#define	AL_IF_GENERAL																			


/*khs. 26.04.27 added --------------------------------------------------*/
#define AL_EVVT_DETRI_ERR1                            700
#define AL_EVVT_DETRI_ERR2                            701
#define AL_EVVT_DETRI_ERR3                            702
#define AL_EVVT_DETRI_ERR4                            703
#define AL_EVVT_DETRI_ERR5                            704
#define AL_EVVT_DETRI_ERR6                            705
#define AL_EVVT_DETRI_ERR7                            706
#define AL_EVVT_DETRI_ERR8                            707
#define AL_EVVT_DETRI_ERR9                            708
#define AL_EVVT_DETRI_ERR10                           709
#define AL_IVVT_DETRI_ERR1                            710
#define AL_IVVT_DETRI_ERR2                            711
#define AL_IVVT_DETRI_ERR3                            712
#define AL_IVVT_DETRI_ERR4                            713
#define AL_IVVT_DETRI_ERR5                            714
#define AL_IVVT_DETRI_ERR6                            715
#define AL_IVVT_DETRI_ERR7                            716
#define AL_IVVT_DETRI_ERR8                            717
#define AL_IVVT_DETRI_ERR9                            718
#define AL_IVVT_DETRI_ERR10                           719

#define AL_ICP_C_1_CF                                 720
#define AL_ICP_C_2_CF                                 721
#define AL_ICP_D_1_CF                                 722
#define AL_ICP_D_2_CF                                 723

#define AL_ICP_C_MAJOR                                724
#define AL_ICP_C_MINOR                                725

#define AL_ESM_5KA08_RTD01                             726
#define AL_ACP_1KA04_X2                                727
#define AL_ACP_1KA05_X3                                728
#define AL_ESM_5KA03_X1                                729
#define AL_ESM_5KA04_X2                                730
#define AL_ESM_5KA05_X3                                731

//khs. 26.05.04 added
#define AL_ICP_C_SPEED_1_SF                            732
#define AL_ICP_C_SPEED_2_SF                            733
#define AL_ICP_D_SPEED_1_SF                            734
#define AL_ICP_D_SPEED_2_SF                            735
#define AL_ICP_B_SPEED_1_LOAD                          736
#define AL_ICP_B_SPEED_2_LOAD                          737
#define AL_ICP_C_SPEED_1_LOAD                          738
#define AL_ICP_C_SPEED_2_LOAD                          739
#define AL_MCP_X2_w_LOP_IF2                            740
#define AL_ESM_w_LOP                                   741

#define AL_JET_AIR_PR_SF                               742
#define AL_JET_AIR_PR_L1                               743
#define AL_EFIP_DURATION_MAX                           744
#define AL_INERT_LEAKTEST_FAIL                         745
														
																	
/*-----------------------------------------------------------------------*/																	
																	
#define	GT_GAS_PR_CTRL_DF							0	// GAS_PR_CTRL_DF -> GT_GAS_PR_CTRL_DF								
#define	GT_RSVD_1							1									
#define	GT_RSVD_2							2									
#define	GT_GRU_ENCL_PR_H2							3									
#define	GT_RSVD_4							4									
#define	GT_RSVD_5							5									
#define	GT_RSVD_6							6									
#define	GT_RSVD_7							7									
#define	GT_RSVD_8							8									
#define	GT_RSVD_9							9									
#define	GT_RSVD_10							10									
#define	GT_RSVD_11							11									
#define	GT_RSVD_12							12									
#define	GT_RSVD_13							13									
#define	GT_RSVD_14							14									
#define	GT_RSVD_15							15									
#define	GT_RSVD_16							16									
#define	GT_RSVD_17							17									
#define	GT_RSVD_18							18									
#define	GT_RSVD_19							19									
#define	GT_RSVD_20							20									
#define	GT_RSVD_21							21									
#define	GT_RSVD_22							22									
#define	GT_RSVD_23							23									
#define	GT_ICP_A_SPEED_1_LOAD							24									
#define	GT_ICP_A_SPEED_2_LOAD							25									
#define	GT_CRANKCASE_PR_H2							26									
#define	GT_NOZZLE_COOLING_OIL_PR_L2							27									
#define	GT_GAS_PR_FILT_OUT_L2							28									
#define	GT_RSVD_29							29									
#define	GT_RSVD_30							30									
#define	GT_KNOCK_BO_1_SF							31	// 11844 GT - Cylinder pressure and bone sound sensor failure								
#define	GT_KNOCK_BO_2_SF							32									
#define	GT_KNOCK_BO_3_SF							33									
#define	GT_KNOCK_BO_4_SF							34									
#define	GT_KNOCK_BO_5_SF							35									
#define	GT_KNOCK_BO_6_SF							36									
#define	GT_KNOCK_BO_7_SF							37									
#define	GT_KNOCK_BO_8_SF							38									
#define	GT_KNOCK_BO_9_SF							39									
#define	GT_KNOCK_BO_10_SF							40									
#define	GT_KNOCK_BO_11_SF							41									
#define	GT_KNOCK_BO_12_SF							42									
#define	GT_KNOCK_BO_13_SF							43									
#define	GT_KNOCK_BO_14_SF							44									
#define	GT_KNOCK_BO_15_SF							45									
#define	GT_KNOCK_BO_16_SF							46									
#define	GT_KNOCK_BO_17_SF							47									
#define	GT_KNOCK_BO_18_SF							48									
#define	GT_KNOCK_BO_19_SF							49									
#define	GT_KNOCK_BO_20_SF							50									
#define	GT_CMM_KMM_BO_FAIL							51									
#define	GT_DI_CONFI_1							52									
#define	GT_DI_CONFI_2							53									
#define	GT_DI_CONFI_3							54									
#define	GT_DI_CONFI_4							55									
#define	GT_MISFIRE_L3							56									
#define	GT_CHARGE_AIR_PR_1_SF							57									
#define	GT_CHARGE_AIR_PR_H1							58									
#define	GT_RSVD_59							59									
#define	GT_CA_TEMP_ENG_H2							60									
#define	GT_MISFIRE_1							61									
#define	GT_MISFIRE_2							62									
#define	GT_MISFIRE_3							63									
#define	GT_MISFIRE_4							64									
#define	GT_MISFIRE_5							65									
#define	GT_MISFIRE_6							66									
#define	GT_MISFIRE_7							67									
#define	GT_MISFIRE_8							68									
#define	GT_MISFIRE_9							69									
#define	GT_MISFIRE_10							70									
#define	GT_MISFIRE_11							71									
#define	GT_MISFIRE_12							72									
#define	GT_MISFIRE_13							73									
#define	GT_MISFIRE_14							74									
#define	GT_MISFIRE_15							75									
#define	GT_MISFIRE_16							76									
#define	GT_MISFIRE_17							77									
#define	GT_MISFIRE_18							78									
#define	GT_MISFIRE_19							79									
#define	GT_MISFIRE_20							80									
#define	GT_PMAX_H1_H5_BO_1							81									
#define	GT_PMAX_H1_H5_BO_2							82									
#define	GT_PMAX_H1_H5_BO_3							83									
#define	GT_PMAX_H1_H5_BO_4							84									
#define	GT_PMAX_H1_H5_BO_5							85									
#define	GT_PMAX_H1_H5_BO_6							86									
#define	GT_PMAX_H1_H5_BO_7							87									
#define	GT_PMAX_H1_H5_BO_8							88									
#define	GT_PMAX_H1_H5_BO_9							89									
#define	GT_PMAX_H1_H5_BO_10							90									
#define	GT_PMAX_H1_H5_BO_11							91									
#define	GT_PMAX_H1_H5_BO_12							92									
#define	GT_PMAX_H1_H5_BO_13							93									
#define	GT_PMAX_H1_H5_BO_14							94									
#define	GT_PMAX_H1_H5_BO_15							95									
#define	GT_PMAX_H1_H5_BO_16							96									
#define	GT_PMAX_H1_H5_BO_17							97									
#define	GT_PMAX_H1_H5_BO_18							98									
#define	GT_PMAX_H1_H5_BO_19							99									
#define	GT_PMAX_H1_H5_BO_20							100									
#define	GT_EX_TEMP_1_L1							101	// interfaced with P_GT_EX_TEMP_L1 / Pilot injection test failed (EGT+IMEP)
#define	GT_EX_TEMP_1_H1							102									
#define	GT_EX_TEMP_2_L1							103									
#define	GT_EX_TEMP_2_H1							104									
#define	GT_EX_TEMP_3_L1							105									
#define	GT_EX_TEMP_3_H1							106									
#define	GT_EX_TEMP_4_L1							107									
#define	GT_EX_TEMP_4_H1							108									
#define	GT_EX_TEMP_5_L1							109									
#define	GT_EX_TEMP_5_H1							110									
#define	GT_EX_TEMP_6_L1							111									
#define	GT_EX_TEMP_6_H1							112									
#define	GT_EX_TEMP_7_L1							113									
#define	GT_EX_TEMP_7_H1							114									
#define	GT_EX_TEMP_8_L1							115									
#define	GT_EX_TEMP_8_H1							116									
#define	GT_EX_TEMP_9_L1							117									
#define	GT_EX_TEMP_9_H1							118									
#define	GT_EX_TEMP_10_L1							119									
#define	GT_EX_TEMP_10_H1							120									
#define	GT_EX_TEMP_11_L1							121									
#define	GT_EX_TEMP_11_H1							122									
#define	GT_EX_TEMP_12_L1							123									
#define	GT_EX_TEMP_12_H1							124									
#define	GT_EX_TEMP_13_L1							125									
#define	GT_EX_TEMP_13_H1							126									
#define	GT_EX_TEMP_14_L1							127									
#define	GT_EX_TEMP_14_H1							128									
#define	GT_EX_TEMP_15_L1							129									
#define	GT_EX_TEMP_15_H1							130									
#define	GT_EX_TEMP_16_L1							131									
#define	GT_EX_TEMP_16_H1							132									
#define	GT_EX_TEMP_17_L1							133									
#define	GT_EX_TEMP_17_H1							134									
#define	GT_EX_TEMP_18_L1							135									
#define	GT_EX_TEMP_18_H1							136									
#define	GT_EX_TEMP_19_L1							137									
#define	GT_EX_TEMP_19_H1							138									
#define	GT_EX_TEMP_20_L1							139									
#define	GT_EX_TEMP_20_H1							140									
#define	GT_GT_EXT_1_BU							141									
#define	GT_GT_EXT_2_BU							142									
#define	GT_CTRL_AIR_PR_L2							143									
#define	GT_RSVD_144							144									
#define	GT_GAS_PR_FILT_OUT_H1							145									
#define	GT_RSVD_146							146									
#define	GT_KNOCK_1							147									
#define	GT_KNOCK_2							148									
#define	GT_KNOCK_3							149									
#define	GT_KNOCK_4							150									
#define	GT_KNOCK_5							151									
#define	GT_KNOCK_6							152									
#define	GT_KNOCK_7							153									
#define	GT_KNOCK_8							154									
#define	GT_KNOCK_9							155									
#define	GT_KNOCK_10							156									
#define	GT_KNOCK_11							157									
#define	GT_KNOCK_12							158									
#define	GT_KNOCK_13							159									
#define	GT_KNOCK_14							160									
#define	GT_KNOCK_15							161									
#define	GT_KNOCK_16							162									
#define	GT_KNOCK_17							163									
#define	GT_KNOCK_18							164									
#define	GT_KNOCK_19							165									
#define	GT_KNOCK_20							166									
#define	GT_GAS_PR_REG_OUT_D1							167	// GT_RSVD_167 -> GT_GAS_PR_REG_OUT_D1 / 20.09.14.								
#define	GT_RSVD_168							168									
#define	GT_LOAD_O2							169									
#define	GT_LOAD_L2							170									
#define	GT_LEAKAGE_TEST_FAIL							171									
#define	GT_EXH_GAS_TC_IN_TEMP_A_H3							172									
#define	GT_EXH_GAS_TC_IN_TEMP_B_H3							173									
#define	GT_GAS_PR_REG_OUT_RAMPUP							174	// GT_RSVD_174 -> GT_GAS_PR_REG_OUT_RAMPUP								
#define	GT_GAS_ADMISS_H2							175									
#define	GT_INST_AIR_PR_L2							176									
#define	GT_CA_TEMP_ENG_SF							177									
#define	GT_GAS_TEMP_L2							178									
#define	GT_GAS_TEMP_H2							179									
#define	GT_INERT_GAS_VALVE_LIMIT_SW							180									
#define	GT_GAS_VALVE_LIMIT_SW_1							181									
#define	GT_GAS_VALVE_LIMIT_SW_2							182									
#define	GT_VENTING_VALVE_LIMIT_SW_1							183									
#define	GT_VENTING_VALVE_LIMIT_SW_2							184									
#define	GT_VENTING_VALVE_LIMIT_SW_3							185									
#define	GT_DEGAS_VALVE_LIMIT_SW_1_ACT							186									
#define	GT_DEGAS_VALVE_LIMIT_SW_2_ACT							187									
#define	GT_YARD_MAIN_GAS_VV							188	// May. 8, 2020.
#define	GT_INERT_GAS_VALVE_2_LIMIT_SW							189									
#define	GT_RSVD_190							190									
#define	GT_GAS_ADMISS_1_SF							191									
#define	GT_GAS_ADMISS_2_SF							192									
#define	GT_GAS_ADMISS_3_SF							193									
#define	GT_GAS_ADMISS_4_SF							194									
#define	GT_GAS_ADMISS_5_SF							195									
#define	GT_GAS_ADMISS_6_SF							196									
#define	GT_GAS_ADMISS_7_SF							197									
#define	GT_GAS_ADMISS_8_SF							198									
#define	GT_GAS_ADMISS_9_SF							199									
#define	GT_GAS_ADMISS_10_SF							200									
#define	GT_GAS_ADMISS_11_SF							201									
#define	GT_GAS_ADMISS_12_SF							202									
#define	GT_GAS_ADMISS_13_SF							203									
#define	GT_GAS_ADMISS_14_SF							204									
#define	GT_GAS_ADMISS_15_SF							205									
#define	GT_GAS_ADMISS_16_SF							206									
#define	GT_GAS_ADMISS_17_SF							207									
#define	GT_GAS_ADMISS_18_SF							208									
#define	GT_GAS_ADMISS_19_SF							209									
#define	GT_GAS_ADMISS_20_SF							210									
#define	GT_PMAX_1_DH1													211									
#define	GT_PMAX_2_DH1													212									
#define	GT_PMAX_3_DH1													213									
#define	GT_PMAX_4_DH1													214									
#define	GT_PMAX_5_DH1													215									
#define	GT_PMAX_6_DH1													216									
#define	GT_PMAX_7_DH1													217									
#define	GT_PMAX_8_DH1													218									
#define	GT_PMAX_9_DH1													219									
#define	GT_PMAX_10_DH1		 									220									
#define	GT_PMAX_11_DH1			 								221									
#define	GT_PMAX_12_DH1				 							222									
#define	GT_PMAX_13_DH1					 						223									
#define	GT_PMAX_14_DH1						 					224									
#define	GT_PMAX_15_DH1												225									
#define	GT_PMAX_16_DH1												226									
#define	GT_PMAX_17_DH1												227									
#define	GT_PMAX_18_DH1												228									
#define	GT_PMAX_19_DH1												229									
#define	GT_PMAX_20_DH1												230									
#define	GT_RSVD_231										   		231									
#define	GT_RSVD_232												    232									
#define	GT_PMAX__DH1												  233									
#define	GT_PREV_BCKUP_PT							   234									
#define	GT_RSVD_235							235									
#define	GT_RSVD_236							236									
#define	GT_GAS_PR_ENG_IN_SF							237									
#define	GT_NO_KNOCK_CTRL_AV							238									
#define	GT_SV88_TOO_LONG							239									
#define	GT_SPEED_L2							240									
#define	GT_SD_OVRD_ACTIVE							241									
#define	GT_LOAD_SF							242									
#define	GT_SPEED_L3							243									
#define	GT_KMM_CYL_SF_BO_FAIL							244									
#define	GT_CMM_KNOCK_SF_BO_FAIL							245									
#define	GT_RUP_DISC_1							246									
#define	GT_SPEED_L1							247									
#define	GT_RUP_DISC_2							248									
#define	GT_PMAX_D3_D4_BO_1							249									
#define	GT_PMAX_D3_D4_BO_2							250									
#define	GT_PMAX_D3_D4_BO_3							251									
#define	GT_PMAX_D3_D4_BO_4							252									
#define	GT_PMAX_D3_D4_BO_5							253									
#define	GT_PMAX_D3_D4_BO_6							254									
#define	GT_PMAX_D3_D4_BO_7							255									
#define	GT_PMAX_D3_D4_BO_8							256									
#define	GT_PMAX_D3_D4_BO_9							257									
#define	GT_PMAX_D3_D4_BO_10							258									
#define	GT_PMAX_D3_D4_BO_11							259									
#define	GT_PMAX_D3_D4_BO_12							260									
#define	GT_PMAX_D3_D4_BO_13							261									
#define	GT_PMAX_D3_D4_BO_14							262									
#define	GT_PMAX_D3_D4_BO_15							263									
#define	GT_PMAX_D3_D4_BO_16							264									
#define	GT_PMAX_D3_D4_BO_17							265									
#define	GT_PMAX_D3_D4_BO_18							266									
#define	GT_PMAX_D3_D4_BO_19							267									
#define	GT_PMAX_D3_D4_BO_20							268									
#define	GT_CHARGE_AIR_PR_D1							269									
#define	GT_GAS_PR_ENG_IN_D2							270									
#define	GT_GAS_PR_ENG_IN_D3							271									
#define	GT_GAS_PR_REG_OUT_D3							272									
#define	GT_DEVIATION_FR_REF_LL1							273									
#define	GT_ACP_1KA14_DO01							274									
#define	GT_ACP_1KA18_AI01							275									
#define	GT_MCP_2KA14_RTD01							276									
#define	GT_CMM_FAIL							277	// GT_RSVD_277 -> GT_CMM_FAIL								
#define	GT_RSVD_278							278									
#define	GT_ACP_MODULE_F							279	// GT_RSVD_279 -> GT_ACP_MODULE_F								
																	
// Added. 200820																	
#define	GT_GAS_MODE_BLK_HFO							280	 //GT_RSVD_280 -> GT_GAS_MODE_COM_HFO								
#define	GT_EGT_CYLPR_BO_SF							281	// GT_RSVD_281 -> GT_EGT_CYLPR_BO_SF								
#define	GT_GAS_PR_REG_OUT_SF							282									
#define	GT_CTRL_AIR_PR_SF							283									
																	
																	
#define	GT_PMAX_1_H2							284	// 11826 GT - Cylinder peak pressure high 1 (GAS)								
#define	GT_PMAX_2_H2							285									
#define	GT_PMAX_3_H2							286									
#define	GT_PMAX_4_H2							287									
#define	GT_PMAX_5_H2							288									
#define	GT_PMAX_6_H2							289									
#define	GT_PMAX_7_H2							290									
#define	GT_PMAX_8_H2							291									
#define	GT_PMAX_9_H2							292									
#define	GT_PMAX_10_H2							293									
#define	GT_PMAX_11_H2							294									
#define	GT_PMAX_12_H2							295									
#define	GT_PMAX_13_H2							296									
#define	GT_PMAX_14_H2							297									
#define	GT_PMAX_15_H2							298									
#define	GT_PMAX_16_H2							299									
#define	GT_PMAX_17_H2							300									
#define	GT_PMAX_18_H2							301									
#define	GT_PMAX_19_H2							302									
#define	GT_PMAX_20_H2							303									
#define	GT_PMAX_1_H5							304	// 11829 GT - Cylinder peak pressure high 2 (GAS)								
#define	GT_PMAX_2_H5							305									
#define	GT_PMAX_3_H5							306									
#define	GT_PMAX_4_H5							307									
#define	GT_PMAX_5_H5							308									
#define	GT_PMAX_6_H5							309									
#define	GT_PMAX_7_H5							310									
#define	GT_PMAX_8_H5							311									
#define	GT_PMAX_9_H5							312									
#define	GT_PMAX_10_H5							313									
#define	GT_PMAX_11_H5							314									
#define	GT_PMAX_12_H5							315									
#define	GT_PMAX_13_H5							316									
#define	GT_PMAX_14_H5							317									
#define	GT_PMAX_15_H5							318									
#define	GT_PMAX_16_H5							319									
#define	GT_PMAX_17_H5							320									
#define	GT_PMAX_18_H5							321									
#define	GT_PMAX_19_H5							322									
#define	GT_PMAX_20_H5							323									
#define	GT_EX_TEMP_1_D4							324									
#define	GT_EX_TEMP_2_D4							325									
#define	GT_EX_TEMP_3_D4							326									
#define	GT_EX_TEMP_4_D4							327									
#define	GT_EX_TEMP_5_D4							328									
#define	GT_EX_TEMP_6_D4							329									
#define	GT_EX_TEMP_7_D4							330									
#define	GT_EX_TEMP_8_D4							331									
#define	GT_EX_TEMP_9_D4							332									
#define	GT_EX_TEMP_10_D4							333									
#define	GT_EX_TEMP_11_D4							334									
#define	GT_EX_TEMP_12_D4							335									
#define	GT_EX_TEMP_13_D4							336									
#define	GT_EX_TEMP_14_D4							337									
#define	GT_EX_TEMP_15_D4							338									
#define	GT_EX_TEMP_16_D4							339									
#define	GT_EX_TEMP_17_D4							340									
#define	GT_EX_TEMP_18_D4							341									
#define	GT_EX_TEMP_19_D4							342									
#define	GT_EX_TEMP_20_D4							343									
#define	GT_EX_TEMP_1_D3							344									
#define	GT_EX_TEMP_2_D3							345									
#define	GT_EX_TEMP_3_D3							346									
#define	GT_EX_TEMP_4_D3							347									
#define	GT_EX_TEMP_5_D3							348									
#define	GT_EX_TEMP_6_D3							349									
#define	GT_EX_TEMP_7_D3							350									
#define	GT_EX_TEMP_8_D3							351									
#define	GT_EX_TEMP_9_D3							352									
#define	GT_EX_TEMP_10_D3							353									
#define	GT_EX_TEMP_11_D3							354									
#define	GT_EX_TEMP_12_D3							355									
#define	GT_EX_TEMP_13_D3							356									
#define	GT_EX_TEMP_14_D3							357									
#define	GT_EX_TEMP_15_D3							358									
#define	GT_EX_TEMP_16_D3							359									
#define	GT_EX_TEMP_17_D3							360									
#define	GT_EX_TEMP_18_D3							361									
#define	GT_EX_TEMP_19_D3							362									
#define	GT_EX_TEMP_20_D3							363									
																	
// not in the Safety IO list																	
#define	GT_EX_TEMP_1_SF							364									
#define	GT_EX_TEMP_2_SF							365									
#define	GT_EX_TEMP_3_SF							366									
#define	GT_EX_TEMP_4_SF							367									
#define	GT_EX_TEMP_5_SF							368									
#define	GT_EX_TEMP_6_SF							369									
#define	GT_EX_TEMP_7_SF							370									
#define	GT_EX_TEMP_8_SF							371									
#define	GT_EX_TEMP_9_SF							372									
#define	GT_EX_TEMP_10_SF							373									
#define	GT_EX_TEMP_11_SF							374									
#define	GT_EX_TEMP_12_SF							375									
#define	GT_EX_TEMP_13_SF							376									
#define	GT_EX_TEMP_14_SF							377									
#define	GT_EX_TEMP_15_SF							378									
#define	GT_EX_TEMP_16_SF							379									
#define	GT_EX_TEMP_17_SF							380									
#define	GT_EX_TEMP_18_SF							381									
#define	GT_EX_TEMP_19_SF							382									
#define	GT_EX_TEMP_20_SF							383									
#define	GT_RSVD_384							384	// GT_EX_TEMP_1_H1 -> RSVD								
#define	GT_RSVD_385							385	// GT_EX_TEMP_2_H1 -> RSVD								
#define	GT_RSVD_386							386	// GT_EX_TEMP_3_H1 -> RSVD								
#define	GT_RSVD_387							387	// GT_EX_TEMP_4_H1 -> RSVD								
#define	GT_RSVD_388							388	// GT_EX_TEMP_5_H1 -> RSVD								
#define	GT_RSVD_389							389	// GT_EX_TEMP_6_H1 -> RSVD								
#define	GT_RSVD_390							390	// GT_EX_TEMP_7_H1 -> RSVD								
#define	GT_RSVD_391							391	// GT_EX_TEMP_8_H1 -> RSVD								
#define	GT_RSVD_392							392	// GT_EX_TEMP_9_H1 -> RSVD								
#define	GT_RSVD_393							393	// GT_EX_TEMP_10_H1 -> RSVD								
#define	GT_RSVD_394							394	// GT_EX_TEMP_11_H1 -> RSVD								
#define	GT_RSVD_395							395	// GT_EX_TEMP_12_H1 -> RSVD								
#define	GT_RSVD_396							396	// GT_EX_TEMP_13_H1 -> RSVD								
#define	GT_RSVD_397							397	// GT_EX_TEMP_14_H1 -> RSVD								
#define	GT_RSVD_398							398	// GT_EX_TEMP_15_H1 -> RSVD								
#define	GT_RSVD_399							399	// GT_EX_TEMP_16_H1 -> RSVD								
#define	GT_RSVD_400							400	// GT_EX_TEMP_17_H1 -> RSVD								
#define	GT_RSVD_401							401	// GT_EX_TEMP_18_H1 -> RSVD								
#define	GT_RSVD_402							402	// GT_EX_TEMP_19_H1 -> RSVD								
#define	GT_RSVD_403							403	// GT_EX_TEMP_20_H1 -> RSVD								
#define	GT_PR_SF_OVER_3							404	// revised 23.5.22	GT_EXH_GAS_TC_IN_TEMP_A_H2	->	GT_PR_SF_OVER_3						
#define	GT_LOAD_HIGH_PR_SF							405	// revised 23.5.22	GT_EXH_GAS_TC_IN_TEMP_B_H2	->	GT_LOAD_HIGH_PR_SF					
#define	GT_TIME_HIGH_PR_SF							406		// revised 23.5.22	GT_DETRI_ERR_VV_1_H1 -> GT_TIME_HIGH_PR_SF					
#define	GT_DETRI_ERR_VV_2_H1							407									
#define	GT_DETRI_ERR_VV_3_H1							408									
#define	GT_DETRI_ERR_VV_4_H1							409									
#define	GT_DETRI_ERR_VV_5_H1							410									
#define	GT_DETRI_ERR_VV_6_H1							411									
#define	GT_DETRI_ERR_VV_7_H1							412									
#define	GT_DETRI_ERR_VV_8_H1							413									
#define	GT_DETRI_ERR_VV_9_H1							414									
#define	GT_DETRI_ERR_VV_10_H1							415									
#define	GT_DETRI_ERR_VV_11_H1							416									
#define	GT_DETRI_ERR_VV_12_H1							417									
#define	GT_DETRI_ERR_VV_13_H1							418									
#define	GT_DETRI_ERR_VV_14_H1							419									
#define	GT_DETRI_ERR_VV_15_H1							420									
#define	GT_DETRI_ERR_VV_16_H1							421									
#define	GT_DETRI_ERR_VV_17_H1							422									
#define	GT_DETRI_ERR_VV_18_H1							423									
#define	GT_DETRI_ERR_VV_19_H1							424									
#define	GT_DETRI_ERR_VV_20_H1							425									
#define	GT_LOAD_HIGH_LOW_FSM        426 //GT_RSVD_426->Load too high/low in fuel sharing mode				       426	// GT_GAS_PR_REG_OUT_RAMPUP -> RSVD / 20.09.14.								
#define	GT_CYL_FSM_SF               427 //GT_RSVD_427->Cylinder pressure sensor fail in fuel sharing mode 427	// GT_GAS_PR_REG_OUT_SF -> GT_RSVD_423 / index changed(20.09.14)(423->427)								
#define	GT_RSVD_428							428	// GT_CTRL_AIR_PR_SF -> GT_RSVD_424 / index changed(20.09.14)(424->428)								
#define	GT_LEAKSGE_TEST_FAIL							429									
#define	GT_REQUEST_YARD							430									
#define	GT_MISFIRE_D1							431									
#define	GT_MISFIRE_FIND							432									
#define	GT_MISFIRE_L1							433									
#define	GT_MISFIRE_ALL							434									
#define	GT_REQUEST_YARD_1							435									
#define	GT_OVER_LOAD							436									
#define	GT_FSM_MIN_LOAD							437									
#define	GT_FSM_MAX_LOAD							438									
#define	GT_LAMBDA							439									
#define	GT_FSM_MIN_FUELRACK							440									
#define	GT_MAIN_FO_FILTER_PR_SF							441									
#define	GT_LEAKAGE_TEST_FAIL_STEP_1							442	// no need to use								
#define	GT_LEAKAGE_TEST_FAIL_STEP_2							443	// no need to use								
#define	GT_LEAKAGE_TEST_FAIL_STEP_3							444	// no need to use								
#define	GT_CMM_KMM_SPEED_BO_SF							445									
#define	GT_PMAX_1_SF							446									
#define	GT_PMAX_2_SF							447									
#define	GT_PMAX_3_SF							448									
#define	GT_PMAX_4_SF							449									
#define	GT_PMAX_5_SF							450									
#define	GT_PMAX_6_SF							451									
#define	GT_PMAX_7_SF							452									
#define	GT_PMAX_8_SF							453									
#define	GT_PMAX_9_SF							454									
#define	GT_PMAX_10_SF							455									
#define	GT_PMAX_11_SF							456									
#define	GT_PMAX_12_SF							457									
#define	GT_PMAX_13_SF							458									
#define	GT_PMAX_14_SF							459									
#define	GT_PMAX_15_SF							460									
#define	GT_PMAX_16_SF							461									
#define	GT_PMAX_17_SF							462									
#define	GT_PMAX_18_SF							463									
#define	GT_PMAX_19_SF							464									
#define	GT_PMAX_20_SF							465									
																	
// Not used for SN2345																	
#define	GT_RSVD_466								466	// GT_GAS_PR_REG_OUT_D1 -> RSVD / 20.09.14.								
#define	GT_RSVD_467					            467	// khs. GT_ICP_B_SPEED_1_LOAD --> GT_RSVD_467 (26.05.04)								
#define	GT_RSVD_468					            468 // khs. GT_ICP_B_SPEED_2_LOAD --> GT_RSVD_468 (26.05.04)									
//																	
																	
// not exist in the safety io list																	
#define	GT_SPEED_GAS_D							469									
#define	GT_FROM_SCR          470//GT_RSVD_470								470		
#define GT_TIER_3_SCR        471			
#define GT_IVVT_DETRI_ERR    472




/*khs. 26.04.27 added --------------------------------------------------*/
#define GT_IVVT_DETRI_ERR                       472

//khs. 26.05.06 added
#define GT_LOCAL_BU                             473
#define GT_SPEED_L6                             474


// commented out																	
//#define	GT_ACTUAL_LOAD_SF																
/*-----------------------------------------------------------------------*/																	
																	
																	
#define	PT_DI_CONFI_1							0	// PT_RSVD_0 -> PT_DI_CONFI_1								
#define	PT_DI_CONFI_2							1	// PT_RSVD_1 -> PT_DI_CONFI_2								
#define	PT_DI_CONFI_3							2	// PT_RSVD_2 -> PT_DI_CONFI_3								
#define	PT_DI_CONFI_4							3	// PT_RSVD_3 -> PT_DI_CONFI_4								
#define	PT_PWM_PILOT_FUEL_PR_CON_SET_H1							4	// PT_PWM_PILOT_FUEL_PR_CON_SET_H1_H2_BO -> PT_PWM_PILOT_FUEL_PR_CON_SET_H1								
#define	PT_PILOT_FO_ENG_PR_L3							5									
#define	PT_PILOT_FO_ENG_PR_1_SF							6									
#define	PT_PILOT_FO_ENG_PR_H1							7									
#define	PT_PILOT_FO_ENG_PR_L2							8									
#define	PT_PILOT_FO_PUMP_PR_L1							9									
#define	PT_LO_PILOT_PUMP_PR_L2							10									
#define	PT_PILOT_FO_ENG_PR_L1							11									
#define	PT_PILOT_FO_PUMP_PR_H1							12									
#define	PT_BATTERY_MODE							13									
#define	PT_PILOT_FO_DIRTY_LEAKAGE_H1							14									
#define	PT_ICP_A_SPEED_BO_SF							15									
#define	PT_ICP_A_BO_CF							16									
#define	PT_ICP_A_MAJOR							17									
#define	PT_PILOT_FO_PUMP_NOT_RUNNING_ACT							18									
#define	PT_PILOT_FO_ENG_OUT_PR_H2							19									
#define	PT_MP_1_SF							20									
#define	PT_MP_2_SF							21									
#define	PT_MP_3_SF							22									
#define	PT_MP_4_SF							23									
#define	PT_MP_5_SF							24									
#define	PT_MP_6_SF							25									
#define	PT_MP_7_SF							26									
#define	PT_MP_8_SF							27									
#define	PT_MP_9_SF							28									
#define	PT_MP_10_SF							29									
#define	PT_MP_11_SF							30									
#define	PT_MP_12_SF							31									
#define	PT_MP_13_SF							32									
#define	PT_MP_14_SF							33									
#define	PT_MP_15_SF							34									
#define	PT_MP_16_SF							35									
#define	PT_MP_17_SF							36									
#define	PT_MP_18_SF							37									
#define	PT_MP_19_SF							38									
#define	PT_MP_20_SF							39									
#define	PT_RSVD_40							40									
#define	PT_MCP_2KA10_AI01							41									
#define	PT_RSVD_42							42									
																	
																	
// should be considered together for PT_PWM_PILOT_FUEL_PR_CON_SET_H1_H2_BO
#define	PT_PWM_PILOT_FUEL_PR_CON_SET_H2							43									
#define	PT_PWM_PILOT_FUEL_PR_CON_SET_H1_H2_BO							44									
																	
																	
																	
#define	PT_RSVD_45							45 // khs. PT_ICP_B_SPEED_BO_SF ->	PT_RSVD_45 (26.05.04)							
#define	PT_PILOT_CABLE_SF							46									
#define	PT_PILOT_IN_TEST_L1							47									
#define	PT_EX_TEMP_1_L1							48									
#define	PT_EX_TEMP_2_L1							49									
#define	PT_EX_TEMP_3_L1							50									
#define	PT_EX_TEMP_4_L1							51									
#define	PT_EX_TEMP_5_L1							52									
#define	PT_EX_TEMP_6_L1							53									
#define	PT_EX_TEMP_7_L1							54									
#define	PT_EX_TEMP_8_L1							55									
#define	PT_EX_TEMP_9_L1							56									
#define	PT_EX_TEMP_10_L1							57									
#define	PT_EX_TEMP_11_L1							58									
#define	PT_EX_TEMP_12_L1							59									
#define	PT_EX_TEMP_13_L1							60									
#define	PT_EX_TEMP_14_L1							61									
#define	PT_EX_TEMP_15_L1							62									
#define	PT_EX_TEMP_16_L1							63									
#define	PT_EX_TEMP_17_L1							64									
#define	PT_EX_TEMP_18_L1							65									
#define	PT_EX_TEMP_19_L1							66									
#define	PT_EX_TEMP_20_L1							67									
#define	PT_P_BOO_24VDC_BO_HF							68									
#define	PT_P_BOO_110VDC_BO_HF							69									
#define	PT_PILOT_FO_PUMP_RUN							70									
#define	PT_PILOT_FO_PUMP_ALARM							71									
#define	PT_MP_TEST_FAIL_1_SOC							72									
#define	PT_MP_TEST_FAIL_2_SOC							73									
#define	PT_MP_TEST_FAIL_3_SOC							74									
#define	PT_MP_TEST_FAIL_4_SOC							75									
#define	PT_MP_TEST_FAIL_5_SOC							76									
#define	PT_MP_TEST_FAIL_6_SOC							77									
#define	PT_MP_TEST_FAIL_7_SOC							78									
#define	PT_MP_TEST_FAIL_8_SOC							79									
#define	PT_MP_TEST_FAIL_9_SOC							80									
#define	PT_MP_TEST_FAIL_10_SOC							81									
#define	PT_MP_TEST_FAIL_11_SOC							82									
#define	PT_MP_TEST_FAIL_12_SOC							83									
#define	PT_MP_TEST_FAIL_13_SOC							84									
#define	PT_MP_TEST_FAIL_14_SOC							85									
#define	PT_MP_TEST_FAIL_15_SOC							86									
#define	PT_MP_TEST_FAIL_16_SOC							87									
#define	PT_MP_TEST_FAIL_17_SOC							88									
#define	PT_MP_TEST_FAIL_18_SOC							89									
#define	PT_MP_TEST_FAIL_19_SOC							90									
#define	PT_MP_TEST_FAIL_20_SOC							91									
																	
/* Jan. 7, 2020. Added --------------------------------------------------*/
#define	PT_MP_CONF_1_SF							92									
#define	PT_MP_CONF_2_SF							93									
#define	PT_MP_CONF_3_SF							94									
#define	PT_MP_CONF_4_SF							95									
#define	PT_MP_CONF_5_SF							96									
#define	PT_MP_CONF_6_SF							97									
#define	PT_MP_CONF_7_SF							98									
#define	PT_MP_CONF_8_SF							99									
#define	PT_MP_CONF_9_SF							100									
#define	PT_MP_CONF_10_SF							101									
#define	PT_MP_CONF_11_SF							102									
#define	PT_MP_CONF_12_SF							103									
#define	PT_MP_CONF_13_SF							104									
#define	PT_MP_CONF_14_SF							105									
#define	PT_MP_CONF_15_SF							106									
#define	PT_MP_CONF_16_SF							107									
#define	PT_MP_CONF_17_SF							108									
#define	PT_MP_CONF_18_SF							109									
#define	PT_MP_CONF_19_SF							110									
#define	PT_MP_CONF_20_SF							111									
/*-----------------------------------------------------------------------*/																	
																	
/* B.S. Lee -------------------------------------------------------------*/																	
#define	PT_RSVD_112							112	// PT_DI_CONFI_1 -> PT_RSVD_112								
#define	PT_RSVD_113							113	// PT_DI_CONFI_2 -> PT_RSVD_113								
#define	PT_RSVD_114							114	// PT_DI_CONFI_3 -> PT_RSVD_114								
#define	PT_RSVD_115							115	// PT_DI_CONFI_4 -> PT_RSVD_115								
																	
// Not used for SN2345																	
#define	PT_RSVD_116							116 // khs. PT_ICP_B_BO_CF -> PT_RSVD_116 (26.04.28)									
#define	PT_RSVD_117							117	// khs. PT_ICP_B_MAJOR -> PT_RSVD_117 (26.04.28)									
//																			
/*-----------------------------------------------------------------------*/																	
																	
																	
#define	LR_CA_TEMP_ENG_H4					0	//26.07.03 KHS LR_RSVD_0 --> LR_CA_TEMP_ENG_H4								
#define	LR_HT_TEMP_JACKET_OUT_1_H2							1	// LR_RSVD_1 -> LR_HT_TEMP_JACKET_OUT_1_H2								
#define	LR_RSVD_2							2	// LR_RSVD_2 -> LR_DI_CONFI_1 -> LR_RSVD_2								
#define	LR_RSVD_3							3	// LR_RSVD_3 -> LR_DI_CONFI_2 -> LR_RSVD_3								
#define	LR_RSVD_4							4	// LR_RSVD_4 -> LR_DI_CONFI_3 -> LR_RSVD_4								
#define	LR_RSVD_5							5	// LR_RSVD_5 -> LR_DI_CONFI_4 -> LR_RSVD_5								
#define	LR_RSVD_6							6									
#define	LR_RSVD_7							7									
#define	LR_RSVD_8							8									
#define	LR_RSVD_9							9									
#define	LR_RSVD_10							10									
#define	LR_RSVD_11							11									
#define	LR_RSVD_12							12									
#define	LR_RSVD_13							13									
#define	LR_RSVD_14							14									
#define	LR_RSVD_15							15									
#define	LR_RSVD_16							16									
#define	LR_RSVD_17							17									
#define	LR_RSVD_18							18									
#define	LR_RSVD_19							19									
#define	LR_RSVD_20							20									
#define	LR_RSVD_21							21									
#define	LR_EX_TEMP_1_H3							22	// LR_RSVD_22								
#define	LR_EX_TEMP_2_H3							23	// LR_RSVD_23								
#define	LR_EX_TEMP_3_H3							24	// LR_RSVD_24								
#define	LR_EX_TEMP_4_H3							25	// LR_RSVD_25								
#define	LR_EX_TEMP_5_H3							26	// LR_RSVD_26								
#define	LR_EX_TEMP_6_H3							27	// LR_RSVD_27								
#define	LR_EX_TEMP_7_H3							28	// LR_RSVD_28								
#define	LR_EX_TEMP_8_H3							29	// LR_RSVD_29								
#define	LR_EX_TEMP_9_H3							30	// LR_RSVD_30								
#define	LR_EX_TEMP_10_H3							31	// LR_RSVD_31								
#define	LR_EX_TEMP_11_H3							32	// LR_RSVD_32								
#define	LR_EX_TEMP_12_H3							33	// LR_RSVD_33								
#define	LR_EX_TEMP_13_H3							34	// LR_RSVD_34								
#define	LR_EX_TEMP_14_H3							35	// LR_RSVD_35								
#define	LR_EX_TEMP_15_H3							36	// LR_RSVD_36								
#define	LR_EX_TEMP_16_H3							37	// LR_RSVD_37								
#define	LR_EX_TEMP_17_H3							38	// LR_RSVD_38								
#define	LR_EX_TEMP_18_H3							39	// LR_RSVD_39								
#define	LR_EX_TEMP_19_H3							40	// LR_RSVD_40								
#define	LR_EX_TEMP_20_H3							41	// LR_RSVD_41								
#define	LR_HT_JACKET_PR_L2							42	// LR_RSVD_42 -> LR_HT_JACKET_PR_L2								
#define	LR_EXH_GAS_TC_IN_TEMP_A_H2							43	// LR_RSVD_43 -> LR_EXH_GAS_TC_IN_TEMP_A_H2								
#define	LR_EXH_GAS_TC_IN_TEMP_B_H2							44	// LR_RSVD_44 -> LR_EXH_GAS_TC_IN_TEMP_B_H2								
#define	LR_PMAX_1_H4							45		// 11835 LR - Cylinder peak pressure high (Diesel)							
#define	LR_PMAX_2_H4							46									
#define	LR_PMAX_3_H4							47									
#define	LR_PMAX_4_H4							48									
#define	LR_PMAX_5_H4							49									
#define	LR_PMAX_6_H4							50									
#define	LR_PMAX_7_H4							51									
#define	LR_PMAX_8_H4							52									
#define	LR_PMAX_9_H4							53									
#define	LR_PMAX_10_H4							54									
#define	LR_PMAX_11_H4							55									
#define	LR_PMAX_12_H4							56									
#define	LR_PMAX_13_H4							57									
#define	LR_PMAX_14_H4							58									
#define	LR_PMAX_15_H4							59									
#define	LR_PMAX_16_H4							60									
#define	LR_PMAX_17_H4							61									
#define	LR_PMAX_18_H4							62									
#define	LR_PMAX_19_H4							63									
#define	LR_PMAX_20_H4							64									
#define	LR_LO_ENG_PR_1_L3						65	//khs 26.06.26 LR_RSVD_65 --> LR_LO_ENG_PR_1_L3								
#define	LR_LO_ENG_PR_2_L3						66	//khs 26.06.26 LR_RSVD_66 --> LR_LO_ENG_PR_2_L3										
#define	LR_DI_CONFI_1							67	// LR_RSVD_67 -> LR_DI_CONFI_1								
#define	LR_DI_CONFI_2							68	// LR_RSVD_68 -> LR_DI_CONFI_2								
#define	LR_DI_CONFI_3							69	// LR_RSVD_69 -> LR_DI_CONFI_3								
#define	LR_DI_CONFI_4							70	// LR_RSVD_70 -> LR_DI_CONFI_4								
#define	LR_HT_TEMP_JACKET_OUT_2_H2							71	// LR_RSVD_71 -> LR_HT_TEMP_JACKET_OUT_2_H2								
#define	LR_RSVD_72							72									
#define	LR_RSVD_73							73									
#define	LR_RSVD_74							74									
#define	LR_RSVD_75							75									
#define	LR_RSVD_76							76									
#define	LR_RSVD_77							77									
#define	LR_RSVD_78							78									
#define	LR_RSVD_79							79									
#define	LR_RSVD_80							80									
#define	LR_RSVD_81							81									
#define	LR_RSVD_82							82									
#define	LR_RSVD_83							83									
#define	LR_RSVD_84							84									
#define	LR_RSVD_85							85									
#define	LR_RSVD_86							86									
#define	LR_RSVD_87							87									
#define	LR_RSVD_88							88									
#define	LR_RSVD_89							89									
#define	LR_RSVD_90							90									
#define	LR_RSVD_91							91									
#define	LR_RSVD_92							92									
#define	LR_OIL_MIST_DETECTOR_ALARM							93	// LR_RSVD_93 -> LR_OIL_MIST_DETECTOR_ALARM								
#define	LR_EX_TEMP_1_D5							94									
#define	LR_EX_TEMP_2_D5							95									
#define	LR_EX_TEMP_3_D5							96									
#define	LR_EX_TEMP_4_D5							97									
#define	LR_EX_TEMP_5_D5							98									
#define	LR_EX_TEMP_6_D5							99									
#define	LR_EX_TEMP_7_D5							100									
#define	LR_EX_TEMP_8_D5							101									
#define	LR_EX_TEMP_9_D5							102									
#define	LR_EX_TEMP_10_D5							103									
#define	LR_EX_TEMP_11_D5							104									
#define	LR_EX_TEMP_12_D5							105									
#define	LR_EX_TEMP_13_D5							106									
#define	LR_EX_TEMP_14_D5							107									
#define	LR_EX_TEMP_15_D5							108									
#define	LR_EX_TEMP_16_D5							109									
#define	LR_EX_TEMP_17_D5							110									
#define	LR_EX_TEMP_18_D5							111									
#define	LR_EX_TEMP_19_D5							112									
#define	LR_EX_TEMP_20_D5							113									
																	
// not used for SN2345																	
#define	LR_HT_JACKET_PR_L3							114									
#define	LR_MCM_CPU_TEMP_HIGH							115	// revision 21.06.30							
#define	LR_ACM_CPU_TEMP_HIGH							116	// revision 21.06.30							
#define	LR_ESM_CPU_TEMP_HIGH							117	// revision 21.06.30						
#define	LR_RSVD_118							118	// LR_EX_TEMP_3_H3 -> RSVD								
#define	LR_RSVD_119							119	// LR_EX_TEMP_4_H3 -> RSVD								
#define	LR_RSVD_120							120	// LR_EX_TEMP_5_H3 -> RSVD								
#define	LR_RSVD_121							121	// LR_EX_TEMP_6_H3 -> RSVD								
#define	LR_RSVD_122							122	// LR_EX_TEMP_7_H3 -> RSVD								
#define	LR_RSVD_123							123	// LR_EX_TEMP_8_H3 -> RSVD								
#define	LR_RSVD_124							124	// LR_EX_TEMP_9_H3 -> RSVD								
#define	LR_RSVD_125							125	// LR_EX_TEMP_10_H3 -> RSVD								
#define	LR_RSVD_126							126	// LR_EX_TEMP_11_H3 -> RSVD								
#define	LR_RSVD_127							127	// LR_EX_TEMP_12_H3 -> RSVD								
#define	LR_RSVD_128							128	// LR_EX_TEMP_13_H3 -> RSVD								
#define	LR_RSVD_129							129	// LR_EX_TEMP_14_H3 -> RSVD								
#define	LR_RSVD_130							130	// LR_EX_TEMP_15_H3 -> RSVD								
#define	LR_RSVD_131							131	// LR_EX_TEMP_16_H3 -> RSVD								
#define	LR_RSVD_132							132	// LR_EX_TEMP_17_H3 -> RSVD								
#define	LR_RSVD_133							133	// LR_EX_TEMP_18_H3 -> RSVD								
#define	LR_RSVD_134							134	// LR_EX_TEMP_19_H3 -> RSVD								
#define	LR_RSVD_135							135	// LR_EX_TEMP_20_H3 -> RSVD								
#define	LR_EXH_GAS_TC_IN_TEMP_A_H3							136									
#define	LR_EXH_GAS_TC_IN_TEMP_B_H3							137									
#define	LR_RSVD_138							138		// 26.07.03 LR_CA_TEMP_ENG_H4 --> LR_RSVD_138							
#define	LR_BEARING_TEMP_1_H2							139									
#define	LR_BEARING_TEMP_2_H2							140									
#define	LR_BEARING_TEMP_3_H2							141									
#define	LR_BEARING_TEMP_4_H2							142									
#define	LR_BEARING_TEMP_5_H2							143									
#define	LR_BEARING_TEMP_6_H2							144									
#define	LR_BEARING_TEMP_7_H2							145									
#define	LR_BEARING_TEMP_8_H2							146									
#define	LR_BEARING_TEMP_9_H2							147									
#define	LR_BEARING_TEMP_10_H2							148									
#define	LR_THRUST_BEARING_TEMP_H2							149									
#define	LR_CYL_LINER_TEMP_1_H2							150									
#define	LR_CYL_LINER_TEMP_2_H2							151									
#define	LR_CYL_LINER_TEMP_3_H2							152									
#define	LR_CYL_LINER_TEMP_4_H2							153									
#define	LR_CYL_LINER_TEMP_5_H2							154									
#define	LR_CYL_LINER_TEMP_6_H2							155									
#define	LR_CYL_LINER_TEMP_7_H2							156									
#define	LR_CYL_LINER_TEMP_8_H2							157									
#define	LR_CYL_LINER_TEMP_9_H2							158									
#define	LR_CYL_LINER_TEMP_10_H2							159									
#define	LR_CYL_LINER_TEMP_11_H2							160									
#define	LR_CYL_LINER_TEMP_12_H2							161									
#define	LR_CYL_LINER_TEMP_13_H2							162									
#define	LR_CYL_LINER_TEMP_14_H2							163									
#define	LR_CYL_LINER_TEMP_15_H2							164									
#define	LR_CYL_LINER_TEMP_16_H2							165									
#define	LR_CYL_LINER_TEMP_17_H2							166									
#define	LR_CYL_LINER_TEMP_18_H2							167									
#define	LR_CYL_LINER_TEMP_19_H2							168									
#define	LR_CYL_LINER_TEMP_20_H2							169									
#define	LR_RSVD_170							170	// LR_EXH_GAS_TC_IN_TEMP_A_H2 -> RSVD								
#define	LR_RSVD_171							171	// LR_HT_TEMP_JACKET_OUT_2_H2 -> RSVD								
																	
// marked in RED in the excel file																	
#define	LR_RSVD_172							172	//khs 26.06.26 LR_LO_ENG_PR_1_L3 --> LR_RSVD_172								
#define	LR_RSVD_173							173	//khs 26.06.26 LR_LO_ENG_PR_2_L3 --> LR_RSVD_173						
#define	LR_RSVD_174							174	// LR_HT_JACKET_PR_L2 -> LR_RSVD_174								
//																	
																	
// Not used for SN2345																	
#define	LR_RSVD_175							175	// LR_EXH_GAS_TC_IN_TEMP_B_H2 -> RSVD								
//																	
/*-----------------------------------------------------------------------*/																	
																	
// not exist in the safety io list																	
#define	LR_PMAX_1_SF							176									
#define	LR_PMAX_2_SF							177									
#define	LR_PMAX_3_SF							178									
#define	LR_PMAX_4_SF							179									
#define	LR_PMAX_5_SF							180									
#define	LR_PMAX_6_SF							181									
#define	LR_PMAX_7_SF							182									
#define	LR_PMAX_8_SF							183									
#define	LR_PMAX_9_SF							184									
#define	LR_PMAX_10_SF							185									
#define	LR_PMAX_11_SF							186									
#define	LR_PMAX_12_SF							187									
#define	LR_PMAX_13_SF							188									
#define	LR_PMAX_14_SF							189									
#define	LR_PMAX_15_SF							190									
#define	LR_PMAX_16_SF							191									
#define	LR_PMAX_17_SF							192									
#define	LR_PMAX_18_SF							193									
#define	LR_PMAX_19_SF							194									
#define	LR_PMAX_20_SF							195									
//																	
																	
																	
//																	
#define	LL_DI_CONFI_1							0	// LL_RSVD_0 -> LL_DI_CONFI_1								
#define	LL_DI_CONFI_2							1	// LL_RSVD_1 -> LL_DI_CONFI_2								
#define	LL_DI_CONFI_3							2	// LL_RSVD_2 -> LL_DI_CONFI_3								
#define	LL_DI_CONFI_4							3	// LL_RSVD_3 -> LL_DI_CONFI_4								
#define	LL_DVT_CON_AIR_PR_H1							4									
#define	LL_DVT_CON_AIR_PR_2_H1                  5	// khs. 26.05.21 added

/*khs. 26.04.27 added --------------------------------------------------*/
#define LL_IVVT_DETRI_ERR                       6                        
#define LL_EFIP_DETRI_ERR1                      7
#define LL_EFIP_DETRI_ERR2                      8
#define LL_EFIP_DETRI_ERR3                      9
#define LL_EFIP_DETRI_ERR4                      10
#define LL_EFIP_DETRI_ERR5                      11
#define LL_EFIP_DETRI_ERR6                      12
#define LL_EFIP_DETRI_ERR7                      13
#define LL_EFIP_DETRI_ERR8                      14
#define LL_EFIP_DETRI_ERR9                      15
#define LL_EFIP_DETRI_ERR10                     16


																	
//																	
#define	SD_RSVD_0							0									
#define	SD_RSVD_1							1									
#define	SD_RSVD_2							2									
#define	SD_BEARING_TEMP_1_H2							3	// SD_BEARING_TEMP_1_H3 -> SD_BEARING_TEMP_1_H2								
#define	SD_BEARING_TEMP_2_H2							4	// SD_BEARING_TEMP_2_H3 -> SD_BEARING_TEMP_2_H2								
#define	SD_BEARING_TEMP_3_H2							5	// SD_BEARING_TEMP_3_H3 -> SD_BEARING_TEMP_3_H2								
#define	SD_BEARING_TEMP_4_H2							6	// SD_BEARING_TEMP_4_H3 -> SD_BEARING_TEMP_4_H2								
#define	SD_BEARING_TEMP_5_H2							7	// SD_BEARING_TEMP_5_H3 -> SD_BEARING_TEMP_5_H2								
#define	SD_BEARING_TEMP_6_H2							8	// SD_BEARING_TEMP_6_H3 -> SD_BEARING_TEMP_6_H2								
#define	SD_BEARING_TEMP_7_H2							9	// SD_BEARING_TEMP_7_H3 -> SD_BEARING_TEMP_7_H2								
#define	SD_BEARING_TEMP_8_H2							10	// SD_BEARING_TEMP_8_H3 -> SD_BEARING_TEMP_8_H2								
#define	SD_BEARING_TEMP_9_H2							11	// SD_BEARING_TEMP_9_H3 -> SD_BEARING_TEMP_9_H2								
#define	SD_BEARING_TEMP_10_H2							12	// SD_BEARING_TEMP_10_H3 -> SD_BEARING_TEMP_10_H2								
#define	SD_BEARING_TEMP_11_H2							13	// SD_BEARING_TEMP_11_H3 -> SD_BEARING_TEMP_11_H2								
#define	SD_HT_TEMP_JACKET_OUT_1_H3							14									
#define	SD_RSVD_15							15									
#define	SD_RSVD_16							16									
#define	SD_RSVD_17							17									
#define	SD_RSVD_18							18									
#define	SD_BEARING_TEMP_12_H2							19	// SD_BEARING_TEMP_12_H3 -> SD_BEARING_TEMP_12_H2								
#define	SD_EXH_GAS_TC_IN_TEMP_A_H4							20									
#define	SD_EXH_GAS_TC_IN_TEMP_B_H4							21									
#define	SD_LO_ENG_PR_1_L4							22									
#define	SD_LO_ENG_PR_2_L4							23									
#define	SD_HT_TEMP_JACKET_OUT_2_H3							24									
#define	SD_ESM_OIL_MIST_SHUTDOWN							25									
#define	SD_RUP_DISC_1							26									
#define	SD_ENGINE_START_FAIL							27									
#define	SD_MAIN_FO_SIG_DF							28									
#define	SD_RUP_DISC_2							29									
#define	SD_CYL_LINER_TEMP_1_H3							30									
#define	SD_CYL_LINER_TEMP_2_H3							31									
#define	SD_CYL_LINER_TEMP_3_H3							32									
#define	SD_CYL_LINER_TEMP_4_H3							33									
#define	SD_CYL_LINER_TEMP_5_H3							34									
#define	SD_CYL_LINER_TEMP_6_H3							35									
#define	SD_CYL_LINER_TEMP_7_H3							36									
#define	SD_CYL_LINER_TEMP_8_H3							37									
#define	SD_CYL_LINER_TEMP_9_H3							38									
#define	SD_CYL_LINER_TEMP_10_H3							39									
#define	SD_CYL_LINER_TEMP_11_H3							40									
#define	SD_CYL_LINER_TEMP_12_H3							41									
#define	SD_CYL_LINER_TEMP_13_H3							42									
#define	SD_CYL_LINER_TEMP_14_H3							43									
#define	SD_CYL_LINER_TEMP_15_H3							44									
#define	SD_CYL_LINER_TEMP_16_H3							45									
#define	SD_CYL_LINER_TEMP_17_H3							46									
#define	SD_CYL_LINER_TEMP_18_H3							47									
#define	SD_CYL_LINER_TEMP_19_H3							48									
#define	SD_CYL_LINER_TEMP_20_H3							49									
#define	SD_RSVD_50							50									
#define	SD_RSVD_51							51									
#define	SD_RSVD_52							52									
#define	SD_SLOW_TURNING_LO							53									
#define	SD_SLOW_TURNING_CRANKING							54									
#define	SD_RSVD_55							55									
#define	SD_RSVD_56							56									
#define	SD_SPEED_L5							57									
#define	SD_SPEED_L4							58									
#define	SD_STOP_CB_CLOSED							59									
#define	SD_STOP_SOL_ACT							60									
#define	SD_CONROD_TEMP_1_H2							61									
#define	SD_CONROD_TEMP_2_H2							62									
#define	SD_CONROD_TEMP_3_H2							63									
#define	SD_CONROD_TEMP_4_H2							64									
#define	SD_CONROD_TEMP_5_H2							65									
#define	SD_CONROD_TEMP_6_H2							66									
#define	SD_CONROD_TEMP_7_H2							67									
#define	SD_CONROD_TEMP_8_H2							68									
#define	SD_CONROD_TEMP_9_H2							69									
#define	SD_CONROD_TEMP_10_H2							70									
#define	SD_CONROD_TEMP_11_H2							71									
#define	SD_CONROD_TEMP_12_H2							72									
#define	SD_CONROD_TEMP_13_H2							73									
#define	SD_CONROD_TEMP_14_H2							74									
#define	SD_CONROD_TEMP_15_H2							75									
#define	SD_CONROD_TEMP_16_H2							76									
#define	SD_CONROD_TEMP_17_H2							77									
#define	SD_CONROD_TEMP_18_H2							78									
#define	SD_CONROD_TEMP_19_H2							79									
#define	SD_CONROD_TEMP_20_H2							80									
#define	SD_DI_CONFI_1							81									
#define	SD_DI_CONFI_2							82									
#define	SD_DI_CONFI_3							83									
#define	SD_DI_CONFI_4							84									
#define	SD_DEVIATION_FR_REF_LL1							85									
#define	SD_DEVIATION_FR_REF_LL2							86									
#define	SD_ACP_BOTH_F							87									
#define	SD_MCP_2KA06_SI01							88									
#define	SD_MCP_2KA07_SI02							89									
#define	SD_MCP_2KA12_AO01							90									
#define	SD_MCP_MODULE_F							91									
																	
#define	SD_CYL_VIB_1_H1									92	//	SD_BEARING_TEMP_1_H3								//SD_ESD_STOP_SO_VV
#define	SD_CYL_VIB_2_H1									93	//	SD_BEARING_TEMP_2_H3								// SD_BEARING_TEMP_1_H2 -> SD_BEARING_TEMP_1_H3
#define	SD_CYL_VIB_3_H1									94	//	SD_BEARING_TEMP_3_H3								// SD_BEARING_TEMP_2_H2 -> SD_BEARING_TEMP_2_H3
#define	SD_CYL_VIB_4_H1									95	//	SD_BEARING_TEMP_4_H3								// SD_BEARING_TEMP_3_H2 -> SD_BEARING_TEMP_3_H3
#define	SD_CYL_VIB_5_H1									96	//	SD_BEARING_TEMP_5_H3								// SD_BEARING_TEMP_4_H2 -> SD_BEARING_TEMP_4_H3
#define	SD_CYL_VIB_6_H1									97	//	SD_BEARING_TEMP_6_H3								// SD_BEARING_TEMP_5_H2 -> SD_BEARING_TEMP_5_H3
#define	SD_CYL_VIB_7_H1									98	//	SD_BEARING_TEMP_7_H3								// SD_BEARING_TEMP_6_H2 -> SD_BEARING_TEMP_6_H3
#define	SD_CYL_VIB_8_H1									99	//	SD_BEARING_TEMP_8_H3								// SD_BEARING_TEMP_7_H2 -> SD_BEARING_TEMP_7_H3
#define	SD_CYL_VIB_9_H1									100	//	SD_BEARING_TEMP_9_H3								// SD_BEARING_TEMP_8_H2 -> SD_BEARING_TEMP_8_H3
#define	SD_CYL_VIB_10_H1								101	//	SD_BEARING_TEMP_10_H3								// SD_BEARING_TEMP_9_H2 -> SD_BEARING_TEMP_9_H3
#define	SD_CYL_VIB_11_H1								102	//	SD_BEARING_TEMP_11_H3								// SD_BEARING_TEMP_10_H2 -> SD_BEARING_TEMP_10_H3
#define	SD_CYL_VIB_12_H1								103	//	SD_BEARING_TEMP_12_H3								// SD_BEARING_TEMP_11_H2 -> SD_BEARING_TEMP_11_H3	
#define	SD_CYL_VIB_13_H1								104	//	SD_CYL_LINER_TEMP_1_H2								// SD_BEARING_TEMP_12_H2 -> SD_BEARING_TEMP_12_H3	
#define	SD_CYL_VIB_14_H1								105	//	SD_CYL_LINER_TEMP_2_H2									
#define	SD_CYL_VIB_15_H1								106	//	SD_CYL_LINER_TEMP_3_H2									
#define	SD_CYL_VIB_16_H1								107	//	SD_CYL_LINER_TEMP_4_H2									
#define	SD_CYL_VIB_17_H1								108	//	SD_CYL_LINER_TEMP_5_H2									
#define	SD_CYL_VIB_18_H1								109	//	SD_CYL_LINER_TEMP_6_H2									
#define	SD_CYL_VIB_19_H1								110	//	SD_CYL_LINER_TEMP_7_H2									
#define	SD_CYL_VIB_20_H1								111	//	SD_CYL_LINER_TEMP_8_H2																			
#define	SD_CYL_VIB_H1								112	//	SD_CYL_LINER_TEMP_8_H2
/* Jan. 7, 2020. Added --------------------------------------------------*/																				
// Not used for SN2345																							

#define	SD_CYL_LINER_TEMP_8_H2							113									
#define	SD_CYL_LINER_TEMP_9_H2							114									
#define	SD_CYL_LINER_TEMP_10_H2							115									
#define	SD_CYL_LINER_TEMP_11_H2							116									
#define	SD_CYL_LINER_TEMP_12_H2							117									
#define	SD_CYL_LINER_TEMP_13_H2							118									
#define	SD_CYL_LINER_TEMP_14_H2							119									
#define	SD_CYL_LINER_TEMP_15_H2							120									
#define	SD_CYL_LINER_TEMP_16_H2							121									
#define	SD_CYL_LINER_TEMP_17_H2							122									
#define	SD_CYL_LINER_TEMP_18_H2							123									
#define	SD_CYL_LINER_TEMP_19_H2							124									
#define	SD_CYL_LINER_TEMP_20_H2							125	



/*khs. 26.04.27 added --------------------------------------------------*/
#define	SD_EVVT_DETRI_ERR   							126	
#define SD_EFIP_DETRI_ERR                               127
#define SD_ICP_B_BO_CF                                  128
#define SD_ICP_B_MAJOR                                  129
#define SD_ICP_C_BO_CF                                  130

//khs. 26.05.04 added
#define SD_ICP_B_SPEED_BO_SF                            131
#define SD_ICP_C_SPEED_BO_SF                            132


// commented out																	
//#define	SD_LO_PR_SW_L1																
//#define	SD_FUEL_RACK_READY_SF_2																
//#define	SD_STOP_CB_CLOSE																
//#define	SD_HT_TEMP_SW_H1																
//#define	SD_P_24VDC_M_L2																
//#define	SD_P_24VDC_B_L2																
//#define	SD_P_24VDC_M_H2																
//#define	SD_P_24VDC_B_H2																
//#define	SD_EXH_GAS_TC_IN_TEMP_A2_H4																
//#define	SD_EXH_GAS_TC_IN_TEMP_B2_H4																
//#define	SD_CRANKCASE_PR_H2																
//#define	SD_GAS_START_FAIL																
//#define	SD_GEN_LEAKAGE_DETECT_R																
//#define	SD_GEN_LEAKAGE_DETECT_L																
//#define	SD_GEN_WINDING_TEMP																
//#define	SD_GEN_BEARING_TEMP																
//#define	SD_GEN_LO_PR_LOW																
//#define	SD_THRUST_BEARING_TEMP_H3								// not exist in mass production								
/*-----------------------------------------------------------------------*/																	
																	
																	
#define	ESD_ESD_ACP_BU							0	// for ESM								
#define	ESD_SPEED_BO_SF							1									
#define	ESD_SPEED_O							2									
#define	ESD_ESD_SPEED_O							3	// for ESM (overspeed)								
#define	ESD_ESD_EXT_1_BU							4	// for ESM								
#define	ESD_ESD_LOP_BU							5	// for ESM								
#define	ESD_ESD_EXT_2_BU							6									
#define	ESD_ESD_EXT_3_BU							7									
#define	ESD_ESD_EXT_4_BU							8									
#define	ESD_ESD_LO_ENG_PR_1							9									
#define	ESD_ESD_HT_TEMP_JACKET_OUT							10									
#define	ESD_ESD_STOP_SO_VV							11									
																	
// commented out																	
//#define ESD_SPEED_D																	
//																	
																	
																	
//																	
#define	SB_HT_TEMP_JACKET_IN_L2							0									
#define	SB_VENT_VALVE_ACT 							1									
#define	SB_REMOTE							2									
#define	SB_LO_ENG_PR_BOTH_SF							3									
#define	SB_LO_ENG_PR_1_L1							4									
#define	SB_TEST_MODE							5									
#define	SB_TURNING_GEAR_ENGAGED							6									
#define	SB_STARTING_AIR_PR_L2							7									
#define	SB_SLOW_TURNING_FAIL							8									
// esm																	
#define	SB_LO_ENG_PR_2_L1							9									
//																	
#define	SB_INERT_GAS_PR_2_L2							10									
																	
// Not used for SN2345																	
#define	SB_SPEED_HIGH_BEFORE_START							11					
#define SB_FROM_SCR                   12				
/*-----------------------------------------------------------------------*/																	
																	
																	
/* B.S. Lee -------------------------------------------------------------*/																	
#define	MSG_SH_CONF_ERR							0									
#define	MSG_SH_DI_COM_TO							1									
#define	MSG_IO_LOCK_ST							2									
#define	MSG_BOOST_SU_FT							3									
#define	MSG_MEM_FT							4									
#define	MSG_OUT_FT							5									
#define	MSG_IN_VOLT_FT							6									
#define	MSG_SU_VOLT_LOW_FT							7									
#define	MSG_SU_VOLT_HIGH_FT							8									
#define	MSG_INT_TEMP_HIGH_WA							9									
#define	MSG_INT_TEMP_HIGH_CRI							10									
#define	MSG_INT_ERR							11									
#define	MSG_CAN2_COM_FT							12									
#define	MSG_CAN3_COM_FT							13									
#define	MSG_MAIN_COM_FT							14								

#define MSG_REQ_FSM_RATIO_OUT_LIMIT 122  //10464	Message	Requested fuel sharing ratio out of limit
	
/*-----------------------------------------------------------------------*/																	
																	
//#define ICP_A_CAN_BO 												11  //FMEA					
//#define P_GT_EXH_GAS_TC_IN_TEMP_B_H2	170	             //16                 GT_EXH_GAS_TC_IN_TEMP_B_H2															
//#define P_LR_EXH_GAS_TC_IN_TEMP_B_H3	171	             //17                 LR_EXH_GAS_TC_IN_TEMP_B_H3															
//#define P_GT_EXH_GAS_TC_IN_TEMP_A_H2	165	             //11                 GT_EXH_GAS_TC_IN_TEMP_A_H2															
//#define P_LR_EXH_GAS_TC_IN_TEMP_A_H3	166	             //12                 LR_EXH_GAS_TC_IN_TEMP_A_H3															
																	
//#define P_AL_TC_VEL_A_O2                	41	             //42															
																	
//#define P_AL_TC_VEL_B_O2                	44	             //45															
//#define P_AL_LEAK_MAIN_FO_DIRTY_SW_H1     	81	//16page    //1															
//#define P_AL_LEAK_PILOT_FO_SW_H1          	82	             //2															
//#define P_PT_LEAK_PILOT_FO_DIRTY_SW_H1    	83	             //3															
//#define P_AL_STARTING                   		93	             //13 														
//#define	P_ESD_SLOW_TURNING_FF    				94                //14												
//#define P_SB_SLOW_TURNING_FF     				95	             //15												
//#define P_AL_CYCLIC_SLOW_TURNING_FF         	96	             //16															
//#define P_ESD_CYCLIC_SLOW_TURNING_FF        	97	             //17															
//#define P_AL_LO_FILTER_1_PR_SF                  102	             //22																
//#define P_SB_LO_ENG_PR_1_SF                     105	             //25   // commented out. Feb. 20, 2020.			
//#define P_AL_LO_ENG_PR_1_L1                     106	             //26   // commented out. Feb. 20, 2020.
//#define P_SB_LO_ENG_PR_1_L2                     108	             //28																
//#define P_AL_LO_ENG_PR_1_L3                     109	             //29																
//#define P_AL_LO_TC_A_PR_L2                      116	             //6																
//#define P_AL_HT_JACKET_PR_L2                    131              //21 // commented out : it is not AL (it should be LR). Feb. 10, 2020.
//#define P_AL_HT_TEMP_JACKET_OUT_SF              138	             //28																
//#define P_AL_HT_TEMP_JACKET_OUT_H1              139	             //29																
//#define P_LR_HT_TEMP_JACKET_OUT_H2              140	             //30																
//#define P_SD_HT_TEMP_JACKET_OUT_H3              141	             //31																
//#define P_AL_EX_TEMP_D2	                      	177	             //23                 AL_EX_TEMP_1_D2														
//#define P_GT_CHARGE_AIR_PR_BO_SF         		188             //8  															
//#define P_AL_CHARGE_AIR_PR_2_SF          		190             //10 															
//#define P_AL_CHARGE_AIR_PR_12_D          		191             //11 															
//#define P_LR_OIL_MIST_DETECTOR_ALARM     		234             //6    															
//#define P_AL_INERT_GAS_PR_SF             		258             //30   															
//#define P_AL_INERT_GAS_PR_L1             		259             //31															
//#define P_SB_VENT_VALVE_SF               		280             //5		// commented out. Mar. 18, 2020.
//#define P_SB_VENT_FAN_SF                 		282             //7		// commented out. Mar. 18, 2020.
//#define P_AL_ESD_ROP_SF                  		292                  //17   															
//#define P_ESD_ESD_ROP_BU                 		293                  //18   															
//#define P_ESD_ESD_OIL_MIST_SHUTDOWN     	 	303                  //28   															
//#define P_AL_ESD_CB_STOP_SV_SOL_VV       		306                  //31   															
//#define P_SD_OIL_MIST_SHUTDOWN           		235             //7    															
//#define P_AL_LO_ENG_PR_DEV_L1                   463   // removed. Mar. 9, 2020
//#define P_AL_ESD_CB_STOP_SF_SOL_VV              486																	
//#define P_AL_GT_EXT_1_BU_WB						551		// for ESM									
//#define P_AL_GT_EXT_2_BU_WB						552		// for MCM									
//#define P_SB_MAIN_FO_ENG_PR_SF          	46	             //2															
//#define P_SB_MAIN_FO_ENG_PR_L1          	48	             //4															
//#define P_SB_FUEL_RACK_READY_SF           	79	             //35															
//#define P_SB_STARTING_AIR_PR_SF					87	             //7											
//#define P_SB_STARTING_AIR_PR_L1         		89	             //9   														
//#define P_SB_HT_TEMP_JACKET_IN_SF               135	             //25																
//define P_SB_HT_TEMP_JACKET_IN_L1               137	             //27																
//#define P_GT_GAS_PR_L1                   		242             //14   															
//#define P_AL_GAS_PR_H1                   		243             //15   															
//#define P_GT_GAS_PR_H2                   		244             //16   															
//#define P_AL_GAS_SUPPLY_FILTER_PR_SF		 	240             //12														
//#define P_AL_GAS_SUPPLY_FILTER_PR_D      		245             //17   															
//#define P_SB_LOP_BU                      		310                  //35  															
//#define P_AL_GAS_PR_L1                          413																	
//#define P_AL_IF_M_PF                     		285             //10   															
//#define P_AL_IF_EM_PF                    		286             //11   															
//#define P_AL_IF_INSULATION_F             		287             //12   															
//#define P_AL_SM_1_CF                     		322		 //47   													
//#define P_AL_SM_2_CF                     		323                  //48   															
//#define P_AL_SM_BO_CF                    		324                  //49  															
//#define P_ESD_MCP_CPU_HF                 		332   //PAGE 22              //57    															
//#define P_ESD_IO_CPU_HF                  		333                 //1    															
//#define P_AL_COMM_1_HF                   		334                  //2    															
//#define P_AL_COMM_2_HF                   		335                  //3    															
//#define P_AL_COMM_BO_HF                  		336                  //4    															
//#define P_AL_ROP_DI_1_HF                 		337                  //5    															
//#define P_AL_ROP_DI_2_HF                 		338                  //6    															
//#define P_AL_ROP_DI_3_HF                 		339                  //7    															
//#define P_AL_ROP_DI_4_HF                 		340                  //8    															
//#define P_AL_ROP_DO_1_HF                 		341                  //9    															
//#define P_AL_ROP_DO_2_HF                 		342                  //10   															
//#define P_AL_ROP_DO_3_HF                 		343                  //11   															
//#define P_AL_ROP_DO_4_HF                 		344                  //12   															
//#define P_AL_ROP_AI_HF                   		345                  //13   															
//#define P_AL_ROP_RTD_HF                  		346                  //14   															
//#define P_AL_SM_DI_HF                    		347                  //15   															
//#define P_AL_SM_AI_HF                    		348                  //16   															
//#define P_AL_SM_RTD_HF                   		349                  //17   															
//#define P_AL_MAIN_FO_ENG_PR_L3          	50	             //6															
//#define P_PT_PILOT_FO_PUMP_PR_BO_SF      	70	             //26															
//#define P_AL_GAS_PR_REG_OUT_D1            		253             //25   															
//#define P_GT_GAS_PR_REG_OUT_D2            		254             //26   															
//#define P_AL_GAS_PR_REG_ENG_IN_D1           	367                  //35  																
//#define P_GT_GAS_PR_REG_ENG_IN_D2          		368                  //36															
//#define P_GT_LOAD_H1                    	 	268             //40   															
//#define P_AL_LOAD_H2                     		269             //41   															
//#define P_GT_LOAD_L1                     		270             //42   															
//#define P_AL_LOAD_L2                     		271             //43   															
//#define P_GT_GAS_PR_H1                          424																	
//#define P_GT_GAS_PR_L2                          425																	
//#define P_GT_YARD_MAIN_GAS_VV_GASMODE_CLOSE     487																	
//#define P_SD_DEVIATION_FR_REF_UL2               510																	
//#define P_GT_DEVIATION_FR_REF_UL1               516																	
//#define P_AL_DEVIATION_FR_REF_UL1               518																	
//#define P_SD_DEVIATION_FR_REF_UL1               520																	
//#define P_AL_24VDV_EF                    		239             //11															
//#define P_AL_MCP_TEMP_H                  		236             //8    															
//#define P_AL_LOP_TEMP_H                  		237             //9    															
//#define P_AL_ICP_TEMP_H                  		238             //10 															
//#define P_PT_BATTERY_MODE_ON             		288             //13   															
//#define P_AL_P_24VDC_M_HF                		351                  //19   															
//#define P_AL_P_24VDC_B_HF                		352                  //20   															
//#define P_AL_P_24VDC_M_L1                		353                  //21   															
//#define P_AL_P_24VDC_B_L1                		354                  //22   															
//#define	P_AL_SPEED_D						269										
//#define	P_ESD_SPEED_D						270										
//#define	P_AL_ICP_A_SPEED_D						277										
//#define	P_PT_ICP_A_SPEED_D						278										
//#define	P_AL_ICP_A_MISS_TDC						279										
//#define	P_PT_ICP_A_MISS_TDC_ORDER						280										
//#define	P_AL_ICP_A_OVER_TOOTH						281										
//#define	P_AL_ICP_A_LESS_TOOTH						282										
//#define	P_AL_ICP_B_SPEED_D						286										
//#define	P_PT_ICP_B_SPEED_D						287										
//#define	P_AL_ICP_B_MISS_TDC						288										
//#define	P_PT_ICP_B_MISS_TDC_ORDER						289										
//#define	P_AL_ICP_B_OVER_TOOTH						290										
//#define	P_AL_ICP_B_LESS_TOOTH						291										
//#define	P_AL_CPM_A_SPEED_BO_SF						294										
//#define	P_LL_CPM_A_SPEED_BO_SF						295										
//#define	P_AL_CPM_A_SPEED_D						296										
//#define	P_LL_CPM_A_SPEED_D						297										
//#define	P_AL_CPM_B_SPEED_BO_SF						300										
//#define	P_LL_CPM_B_SPEED_BO_SF						301										
//#define	P_AL_CPM_B_SPEED_D						302										
//#define	P_LL_CPM_B_SPEED_D						303										
//#define	P_AL_GT_EXT_1_BU_SF						0										
//#define	P_AL_GT_EXT_2_BU_SF						0										
//#define	P_AL_J1939_A_CF						508										
//#define	P_AL_J1939_B_CF						550										
//#define	P_AL_PMS_1_CF						453										
//#define	P_AL_PMS_2_CF						454										
//#define	P_AL_PMS_BO_CF						455										
//#define	P_AL_ROP_1_CF						463										
//#define	P_AL_ROP_2_CF						464										
//#define	P_AL_ROP_BO_CF						465										
//#define	P_AL_CM_A_CF						466										
//#define	P_LL_CM_A_CF						467										
//#define	P_AL_CM_B_CF						468										
//#define	P_LL_CM_B_CF						469										
//#define	P_AL_ESM_CF						552										
																	
//#define AL_TC_VEL_A_O2 								27									
//#define AL_TC_VEL_B_O2 								30									
//#define AL_STARTING									60  //<<- add								
//#define AL_CYCLIC_SLOW_TURNING_FF					61   //AL_SLOW_TURNING_FF												
//#define AL_LO_FILTER_1_PR_SF						65											
//#define AL_LO_ENG_PR_1_L1							68      // commented out. Feb. 20, 2020.
//#define AL_LO_ENG_PR_1_L3							69      // commented out. Feb. 20, 2020.
//#define AL_LO_TC_A_PR_L2							74										
//#define AL_HT_JACKET_PR_L2							88 // Commented out : it is not AL (it should be LR). Feb. 10, 2020.
//#define AL_HT_TEMP_JACKET_OUT_SF					92												
//#define AL_HT_TEMP_JACKET_OUT_H1					93												
//#define AL_EX_TEMP_1_D2								146									
//#define AL_EX_TEMP_2_D2								147									
//#define AL_EX_TEMP_3_D2								148									
//#define AL_EX_TEMP_4_D2								149									
//#define AL_EX_TEMP_5_D2								150									
//#define AL_EX_TEMP_6_D2								151									
//#define AL_EX_TEMP_7_D2								152									
//#define AL_EX_TEMP_8_D2								153									
//#define AL_EX_TEMP_9_D2								154									
//#define AL_EX_TEMP_10_D2							155										
//#define AL_EX_TEMP_11_D2							156										
//#define AL_EX_TEMP_12_D2							157										
//#define AL_EX_TEMP_13_D2							158										
//#define AL_EX_TEMP_14_D2							159										
//#define AL_EX_TEMP_15_D2							160										
//#define AL_EX_TEMP_16_D2							161										
//#define AL_EX_TEMP_17_D2							162										
//#define AL_EX_TEMP_18_D2							163										
//#define AL_EX_TEMP_19_D2							164										
//#define AL_EX_TEMP_20_D2							165										
//#define AL_CHARGE_AIR_PR_1_SF						199											
//#define AL_CHARGE_AIR_PR_2_SF						200											
//#define AL_CHARGE_AIR_PR_12_D						201											
//#define AL_GAS_PR_H1								379									
//#define AL_INERT_GAS_PR_SF 							386		// changed. Mar. 12, 2020.
//#define AL_INERT_GAS_PR_L1 						387											
//#define AL_ESD_ROP_SF								403									
//#define AL_ESD_CB_STOP_SV_SOL_VV					411												
//#define AL_CYL_LINER_TEMP_COMM                  461																	
//#define AL_HT_TEMP_JACKET_OUT_DEV_L1                534     // added. Feb. 11, 2020.
//#define AL_LO_ENG_PR_DEV_L1                         542   // removed. Mar. 9, 2020.
//#define AL_ESD_CB_STOP_SF_SOL_VV                  	560																
//#define AL_GT_EXT_1_BU_WB							580		// for ESM								
//#define AL_GT_EXT_2_BU_WB							581		// for MCM								
//#define		AL_GAS_SUPPLY_FILTER_PR_SF				338											
//#define		AL_GAS_SUPPLY_FILTER_PR_D				340											
//#define		AL_GAS_PR_REG_OUT_D1				344											
//#define		AL_GAS_PR_L1				419											
//#define		AL_IF_M_PF				358											
//#define		AL_IF_EM_PF				359											
//#define		AL_IF_INSULATION_F				360											
//#define		AL_SM_1_CF				381											
//#define		AL_SM_2_CF				382											
//#define		AL_SM_BO_CF				383											
//#define		AL_COMM_1_HF				389											
//#define		AL_COMM_2_HF				390											
//#define		AL_COMM_BO_HF				391											
//#define		AL_ROP_DI_1_HF				392											
//#define		AL_ROP_DI_2_HF				393											
//#define		AL_ROP_DI_3_HF				394											
//#define		AL_ROP_DI_4_HF				395											
//#define		AL_ROP_DO_1_HF				396											
//#define		AL_ROP_DO_2_HF				397											
//#define		AL_ROP_DO_3_HF				398											
//#define		AL_ROP_DO_4_HF				399											
//#define		AL_ROP_AI_HF				400											
//#define		AL_ROP_RTD_HF				401											
//#define		AL_SM_DI_HF				402											
//#define		AL_SM_AI_HF				403											
//#define		AL_SM_RTD_HF				404											
//#define		AL_MAIN_FO_ENG_PR_L3				29											
//#define		AL_MCP_TEMP_H				334											
//#define		AL_LOP_TEMP_H				335											
//#define		AL_ICP_TEMP_H				336											
//#define		AL_24VDV_EF				337											
//#define		AL_LOAD_H2				348											
//#define		AL_LOAD_L2				349											
//#define		AL_GAS_PR_REG_ENG_IN_D1				409											
//#define		AL_GT_EXT_1_BU_SF				502											
//#define		AL_GT_EXT_2_BU_SF				503											
//#define		AL_DEVIATION_FR_REF_UL1				515											
//#define		AL_ICP_A_SPEED_D				7											
//#define		AL_ICP_A_MISS_TDC				8											
//#define		AL_ICP_A_OVER_TOOTH				9											
//#define		AL_ICP_A_LESS_TOOTH				10											
//#define		AL_ICP_B_SPEED_D				13											
//#define		AL_ICP_B_MISS_TDC				14											
//#define		AL_ICP_B_OVER_TOOTH				15											
//#define		AL_ICP_B_LESS_TOOTH				16											
//#define		AL_CPM_A_SPEED_BO_SF				19											
//#define		AL_CPM_A_SPEED_D				20											
//#define		AL_CPM_B_SPEED_BO_SF				23											
//#define		AL_CPM_B_SPEED_D				24											
//#define		AL_SPEED_D				2											
//#define		AL_PMS_1_CF				373											
//#define		AL_PMS_2_CF				374											
//#define		AL_PMS_BO_CF				375											
//#define		AL_ICP_B_BO_CF				535											
//#define		AL_ROP_1_CF				384											
//#define		AL_ROP_2_CF				385											
//#define		AL_ROP_BO_CF				386											
//#define		AL_CM_A_CF				387											
//#define		AL_CM_B_CF				388											
//#define		AL_ESM_CF				526											
//#define		AL_J1939_A_CF				508											
//#define		AL_J1939_B_CF				524											
																	
//#define GT_CHARGE_AIR_PR_BO_SF						103											
//#define GT_GAS_PR_L1 								212									
//#define GT_GAS_PR_H2 								213									
																	
//#define GT_GAS_PR_REG_OUT_D2						218											
///FSM 2018-09-19 ///																	
//#define GT_FSM_MIN_GAS_RATIO			241														
//#define GT_LOAD_H1									229								
//#define GT_LOAD_L1									230								
//#define GT_GAS_PR_REG_ENG_IN_D2						233											
//#define GT_GAS_PR_H1                            250																	
//#define GT_GAS_PR_L2                            251																	
//#define GT_DEVIATION_FR_REF_UL1         		259															
//#define GT_YARD_MAIN_GAS_VV_GASMODE_CLOSE		261															
																	
//#define PT_PILOT_FO_PUMP_PR_BO_SF				10													
//#define PT_BATTERY_MODE_ON                              39																	
//#define PT_LECM_SYSTEM_A_ST									64								
//#define PT_LECM_SYSTEM_B_ST									65								
//#define PT_ICP_A_SPEED_D       					1												
//#define PT_ICP_A_MISS_TDC_ORDER					2												
//#define PT_ICP_B_SPEED_D       					4												
//#define PT_ICP_B_MISS_TDC_ORDER					5												
																	
//#define LR_HT_TEMP_JACKET_OUT_H2						1											
//#define LR_OIL_MIST_DETECTOR_ALARM						116											
																	
//#define ESD_MCP_CPU_HF								11									
//#define ESD_SLOW_TURNING_FF							4										
//#define ESD_CYCLIC_SLOW_TURNING_FF					5												
//#define ESD_ESD_ROP_BU      						7											
//#define ESD_ESD_OIL_MIST_SHUTDOWN					12												
//#define ESD_IO_CPU_HF								15									
																	
//#define LL_CPM_A_SPEED_BO_SF 							0										
//#define LL_CPM_B_SPEED_BO_SF 							1										
//#define LL_CPM_A_SPEED_D								2									
//#define LL_CPM_B_SPEED_D								3									
//#define LL_CM_A_CF										5							
//#define LL_CM_B_CF										6							
																	
//#define SD_HT_TEMP_JACKET_OUT_H3  					3												
//#define SD_OIL_MIST_SHUTDOWN					40												
//#define SD_GEN_WATER_DETECT							 				51						
//#define SD_GEN_WINDING_TEMP							 				52						
//#define SD_GEN_BEARING_TEMP							 				53						
//#define SD_DEVIATION_FR_REF_UL1							111										
//#define SD_DEVIATION_FR_REF_UL2							113										
																	
//#define	SB_MAIN_FO_ENG_PR_SF		   				0										
//#define	SB_MAIN_FO_ENG_PR_L1						1										
//#define SB_FUEL_RACK_READY_SF						2											
//#define SB_STARTING_AIR_PR_SF						3											
//#define SB_STARTING_AIR_PR_L1						4											
//#define	SB_HT_TEMP_JACKET_IN_SF						6										
//#define	SB_HT_TEMP_JACKET_IN_L1						7										
//#define SB_LOP_BU									10								
//#define	SB_EXT_STARTBLOCK_1             10																
//#define	SB_ESD_SD                       15																
//#define	SB_SLOW_TURNING_FF							5									
//#define	SB_LO_ENG_PR_1_SF			    			6       // commented out. Feb. 20, 2020.
//#define SB_LO_ENG_PR_1_L2							8           // commented out. Feb. 20, 2020.
//#define	SB_VENT_VALVE_SF  							12		// commented out. Mar. 18, 2020.
//#define	SB_VENT_FAN_SF    							13		// commented out. Mar. 18, 2020.
//#define SB_FUEL_SIGNAL_B_LOSS                       3																	
//#define SB_PMS_CONTACT_LOSS                         4																	
//#define SB_GEN_LO_PR_LOW                            5																	
																	
#endif  // end of                                                 																	
                                                																	
 																	
