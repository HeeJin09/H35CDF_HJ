
(* TODO: Add your comment here *)
FUNCTION fCalAnalog2Code
	iCodeVal := 0;
	
	IF usiFuncMode = AO_MODE THEN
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
	ELSE
		// (to calculate AI forcing value...)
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
	
	// Calculate a DAC code
	IF (dAnalogValue >= dAnalogMax) THEN
		dAnalogValue := dAnalogMax;
	END_IF;
	
	iCodeVal := LREAL_TO_INT((dCodeMax-dCodeMin)/(dAnalogMax-dAnalogMin)*(dAnalogValue-dAnalogMin)+dCodeMin);
	
	// return
	fCalAnalog2Code := iCodeVal;
END_FUNCTION
