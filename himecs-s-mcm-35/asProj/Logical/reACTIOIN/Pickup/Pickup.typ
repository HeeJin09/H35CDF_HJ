
TYPE
	Cmd_typ : 	STRUCT 
		StartTP : BOOL; (*Start pulse generator*)
		RTEnable : BOOL; (*The reACTION program is started and stopped*)
	END_STRUCT;
	Par_typ : 	STRUCT 
		Filter : DINT; (*Filter times for falling edges, the length of time a signal must be stable on input before output Out is set.*)
		NumOfBuffer1 : DINT; (*Numer of the first buffer for calculating the average period*)
		NumOfBuffer2 : DINT; (*Numer of the second buffer for calculating the average period*)
		NumOfTeeth : DINT; (*Numer of teeth to measure engine RPM*)
		ValidRPM : DINT; (*Valid RPM*)
		PeriodTP : DINT; (*Internal use, period of square waves (Period 2sec as reACTION cycle time 10us)*)
	END_STRUCT;
	Status_typ : 	STRUCT 
		RPM : REAL; (*Engine RPM*)
		AverageRPM : REAL; (*Engine average RPM*)
		RTCycleCounter : UINT; (*How many times the reACTION program has been executed*)
		RTEngineRun : BOOL; (*reACTION program active*)
		EngineRun : DINT; (*When the pick-up signal comes in then increases by 1*)
		Period : DINT; (*Period between 2 falling edges on the digital input.*)
		AveragePeriod : DINT; (*Average period between 2 falling edges on the digital input.*)
		IsValidRPM : BOOL; (*If current RPM is over valid RPM then TRUE*)
		UURL : DINT; (*When the change of engine RPM is over +50% then increase by 1*)
		URL : DINT; (*When the change of engine RPM is over +25% then increase by 1*)
		LRL : DINT; (*When the change of engine RPM is over -25% then increase by 1*)
		LLRL : DINT; (*When the change of engine RPM is over -50% then increase by 1*)
	END_STRUCT;
	Pickup_typ : 	STRUCT 
		Cmd : Cmd_typ;
		Par : Par_typ;
		Status : Status_typ;
	END_STRUCT;
END_TYPE
