
(* TODO: Add your comment here *)
FUNCTION fCalAnalog2Physical
	dValue := 0;
	
	IF (usiFuncMode = AI_MODE) THEN
		// Check AI min/max
		CASE usiAnalogConfig OF
			AI_CONF_CUR_4_20:
				dAnalogMin := 4.0;
				dAnalogMax := 20.0;
			AI_CONF_CUR_0_20:
				dAnalogMin := 0.0;
				dAnalogMax := 20.0;
			AI_CONF_VLT_M10_P10:
				dAnalogMin := -10.0;
				dAnalogMax := 10.0;
			AI_CONF_CUR_4_20_OPT:
				dAnalogMin := dConfigVal1;
				dAnalogMax := 20.0;
		END_CASE;
		
		CASE usiVauleType OF
			AI_BAR_10:
				dValMin := 0.0;
				dValMax := 10.0;
				
			AI_BAR_16:
				dValMin := 0.0;
				dValMax := 16.0;
				
			AI_BAR_40:
				dValMin := 0.0;
				dValMax := 40.0;
				
			AI_BAR_1600:
				dValMin := 0.0;
				dValMax := 1600.0;
				
			AI_BAR_M30_P30:
				dValMin := -30.0;
				dValMax := 30.0;
				
			AI_MBAR_M100_P100:
				dValMin := -100.0;
				dValMax := 100.0;
				
			AI_PCNT_100:
				dValMin := 0.0;
				dValMax := 100.0;
				
			AI_PCNT_108:
				dValMin := 0.0;
				dValMax := 108.0;
				
			AI_PCNT_110:
				dValMin := 0.0;
				dValMax := 110.0;
				
			AI_FLOWMETER:
				dValMin := 25.0;
				dValMax := 400.0;
				
			AI_RPM_1000:
				dValMin := 0.0;
				dValMax := 1000.0;
				
			AI_RPM_1200:
				dValMin := 0.0;
				dValMax := 1200.0;
				
			AI_VOLT_M10_P10:
				dValMin := -10.0;
				dValMax := 10.0;
				
			AI_CUR_4_20:
				dValMin := 4.0;
				dValMax := 20.0;
				
			AI_CUR_0_20:
				dValMin := 0.0;
				dValMax := 20.0;
				
			AI_CDEG_0_200:
				dValMin := 0.0;
				dValMax := 200.0;
				
			AI_CONFIGURABLE:
				dValMin := dValueMin;
				dValMax := dValueMax;
				
			AI_CONF_OPT:
				dValMin := 0.0;
				dValMax := dValueMax;
				
			ELSE
				// include "AI_RSVD"
				dValMin := 0.0;
				dValMax := 0.0;
				
		END_CASE;
		
		// Calcuate a physical value
		IF dDeadband <> 0.0 THEN
			// for Airflow meter
			IF ((dAnalogValue <= (dAnalogMin+dDeadband)) AND (bAiForcing = FALSE)) THEN
				dValue := dValMin;
			ELSE
				dValue := (dValMax-dValMin)/(dAnalogMax-dAnalogMin)*(dAnalogValue-dAnalogMin)+dValMin;
			END_IF;
		ELSE
			// general cases
			dValue := (dValMax-dValMin)/(dAnalogMax-dAnalogMin)*(dAnalogValue-dAnalogMin)+dValMin;
		END_IF;
	ELSE	// (to calculate AO forcing value...)
		// Check AO min/max
		CASE usiAnalogConfig OF
			AO_CONF_CUR_4_20:
				dAnalogMin := 4.0;
				dAnalogMax := 20.0;
			AO_CONF_CUR_0_20_T1:
				dAnalogMin := 0.0;
				dAnalogMax := 20.0;
			AO_CONF_CUR_0_20_T2:
				dAnalogMin := 0.0;
				dAnalogMax := 20.0;
			AO_CONF_CUR_0_20_T3:
				dAnalogMin := 0.0;
				dAnalogMax := 20.0;
		END_CASE;
		
		CASE usiVauleType OF
			AO_PCNT_100:
				dValMin := 0.0;
				dValMax := 100.0;
			AO_PCNT_110:
				dValMin := 0.0;
				dValMax := 110.0;
			AO_RPM_1000:
				dValMin := 0.0;
				dValMax := 1000.0;
			AO_RPM_1200:
				dValMin := 0.0;
				dValMax := 1200.0;
			AO_CUR_4_20:
				dValMin := 4.0;
				dValMax := 20.0;
			AO_CUR_0_20:
				dValMin := 0.0;
				dValMax := 20.0;
			AO_CONFIGURABLE:
				dValMin := dValueMin;
				dValMax := dValueMax;
			ELSE
				// include "AO_RSVD"
				dValMin := 0.0;
				dValMax := 0.0;

		END_CASE;
		
		dValue := (dValMax-dValMin)/(dAnalogMax-dAnalogMin)*(dAnalogValue-dAnalogMin)+dValMin;
	END_IF;
	
	// return
	fCalAnalog2Physical := dValue;
END_FUNCTION
