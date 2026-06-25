
(********************************************************************
 * Package : IOFramework
 * Task    : AdapterPre
 * File    : _AdapterUpdateRange.st
 * Purpose : Update active engineering range before input processing
 ********************************************************************)
ACTION _AdapterUpdateRange: 

    IF IoBind.Status.TotalPointCount > MAX_IO_POINTS THEN
        PointLimit := MAX_IO_POINTS;
    ELSE
        PointLimit := IoBind.Status.TotalPointCount;
    END_IF;

    IF PointLimit > 0 THEN
        FOR PointIndex := 0 TO PointLimit - 1 DO
            IF IoBind.Entry[PointIndex].Valid THEN
                IoBind.Entry[PointIndex].Range.ActiveMin :=
                    IoBind.Entry[PointIndex].Range.StaticMin;

                IoBind.Entry[PointIndex].Range.ActiveMax :=
                    IoBind.Entry[PointIndex].Range.StaticMax;

                (********************************************************
                * Dynamic parameter range hook.
                * Keep this logic in Adapter task because the parameter
                * source may be project global arrays.
                ********************************************************)
            END_IF;
        END_FOR;
    END_IF;

END_ACTION