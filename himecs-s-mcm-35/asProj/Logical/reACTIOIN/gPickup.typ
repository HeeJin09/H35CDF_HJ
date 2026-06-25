
TYPE
	typEngineSpeed : 	STRUCT 
		dFlywheel : DINT; (*Pickup pulse period*)
		diPeriod : DINT; (*Pickup pulse period*)
		diPulseCounter : DINT; (*Pulse counter (upcounter)*)
		dRpm : LREAL; (*Calculated by Stateflow logic*)
		dAvrRpm : LREAL; (*Average speed*)
		diUrl : DINT; (*When the change of engine RPM is over +25% then increase by 1*)
		diLrl : DINT; (*When the change of engine RPM is over -25% then increase by 1*)
	END_STRUCT;
END_TYPE
