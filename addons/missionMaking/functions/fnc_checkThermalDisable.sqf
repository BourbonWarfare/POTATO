private _output = [];

private _recursiveTurretCheck = {
	params ["_vehicle", "_turretConfig"];

	{
        private _modes = getArray (_x >> "ViewOptics" >> "visionMode");
        _modes = _modes apply {toLower _x};
        if (("ti" in _modes) && {!("nvg" in _modes)}) then {
            _output pushBack format ["%1 turret %2 has thermal but no NVG", typeOf _vehicle, configName _x];
        };
		[_vehicle, _x >> "Turrets"] call _recursiveTurretCheck;
	} forEach ("true" configClasses _turretConfig);
};

{
    // don't think driver has thermals?
	[_x, configOf _x >> "Turrets"] call _recursiveTurretCheck;
} forEach vehicles;


[(_output joinString "<br/>")] call BIS_fnc_3DENNotification;
