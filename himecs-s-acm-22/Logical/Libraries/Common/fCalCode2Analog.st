
(* TODO: Add your comment here *)
FUNCTION fCalCode2Analog
	dAnalogValue := 0;
	
	IF usiFuncMode = AI_MODE THEN
		// Check configuration for ADC code min/max
		CASE usiAnalogConfig OF
			AI_CONF_CUR_4_20:
				// 1mA = 2048
				dAnalogMin := 4.0;
				dAnalogMax := 20.0;
				dCodeMin := 0.0;
				dCodeMax := 32767;
			
			AI_CONF_CUR_0_20:
				// 1mA = 1638
				dAnalogMin := 0.0;
				dAnalogMax := 20.0;
				dCodeMin := 0.0;
				dCodeMax := 32767;
			
			AI_CONF_VLT_M10_P10:
				// 1V = 3276
				dAnalogMin := -10.0;
				dAnalogMax := 10.0;
				dCodeMin := -32768;
				dCodeMax := 32767;
			
			AI_CONF_CUR_4_20_OPT:
				dAnalogMin := dConfigVal1;
				dAnalogMax := 20.0;
//				dCodeMin := 0.0;
				dCodeMax := 32767;
		END_CASE;
	ELSE
		// (to calculate AO forcing value...)
		// Check configuration for DAC code min/max
		CASE usiAnalogConfig OF
			AO_CONF_CUR_4_20:
				dAnalogMin := 4.0;
				dAnalogMax := 20.0;
				dCodeMin := 0;
				dCodeMax := 32767;
			AO_CONF_CUR_0_20_T1:
				dAnalogMin := 0.0;
				dAnalogMax := 20.0;
				dCodeMin := 0;
				dCodeMax := 24000;
			AO_CONF_CUR_0_20_T2:
				dAnalogMin := 0.0;
				dAnalogMax := 20.0;
				dCodeMin := 0;
				dCodeMax := 32767;
			AO_CONF_CUR_0_20_T3:
				dAnalogMin := 0.0;
				dAnalogMax := 20.0;
				dCodeMin := 0;
				dCodeMax := 65535;
		END_CASE;
	END_IF;
	
	IF ((usiFuncMode = AI_MODE) AND (usiAnalogConfig = AI_CONF_CUR_4_20_OPT)) THEN
		dCodeMinDiff := 4.0 - dConfigVal1;
		IF dCodeMinDiff <> 0 THEN
			dCodeMin := 4.0 - (2048.0 * dCodeMinDiff);
		ELSE
			// same to AI_CONF_CUR_4_20
			dCodeMin := 0.0;
		END_IF;
	END_IF;
	
	// Calculate an anlaog value (mA)
	dAnalogValue := (dAnalogMax-dAnalogMin)/(dCodeMax-dCodeMin)*(INT_TO_LREAL(iCodeVal)-dCodeMin)+dAnalogMin;
	
	// return
	fCalCode2Analog := dAnalogValue;
END_FUNCTION
