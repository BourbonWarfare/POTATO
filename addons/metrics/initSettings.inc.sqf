[
    QGVAR(enabled), "CHECKBOX",
    ["Allow metrics collection", "Enable the collection and sending of usage metrics"],
    ["POTATO - User", "Metrics"],
    false,
    2, // Client preference; cannot be overridden by the mission or server.
    {
        if (hasInterface && {!_this} && {!isNil QGVAR(experiments)}) then {
            {((_y select 0) select 3) resize 0} forEach GVAR(experiments);
        };
    }
] call CBA_fnc_addSetting;
