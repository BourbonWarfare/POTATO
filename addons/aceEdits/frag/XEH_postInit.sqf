["CBA_settingsInitialized", {
    ace_frag_atLeastOne = true;
    [{
        params ["_projectile", "_posASL"];


        if (_projectile getVariable ["ace_frag_blacklisted", false] || !(_projectile getShotInfo 5)) exitWith {};

        private _ammo = typeOf _projectile;
        if (ace_frag_reflectionsEnabled) then {
            [_posASL, _ammo] call ace_frag_fnc_doReflections;
        };
        if (ace_frag_enabled && _ammo call ace_frag_fnc_shouldFrag) then {

            private _shotParents = getShotParents _projectile;
            private _instigator = _shotParents select !isNull (_shotParents#1);
            if (CBA_missionTime < (_instigator getVariable ["ace_frag_nextFragEvent", -1])) exitWith {  };
            _instigator setVariable ["ace_frag_nextFragEvent", CBA_missionTime + 0.5];


            [{
                ["ace_frag_frag_eh", _this] call CBA_fnc_serverEvent
            }, [_posASL, _ammo, velocity _projectile]] call CBA_fnc_execNextFrame;
        };
    }] call ace_common_fnc_addExplosionEventHandler;

    if (ace_frag_spallEnabled) then {
        ["ace_firedPlayer", ace_frag_fnc_fired] call CBA_fnc_addEventHandler;
        ["ace_firedNonPlayer", ace_frag_fnc_fired] call CBA_fnc_addEventHandler;
        ["ace_firedPlayerVehicle", ace_frag_fnc_fired] call CBA_fnc_addEventHandler;
        ["ace_firedNonPlayerVehicle", ace_frag_fnc_fired] call CBA_fnc_addEventHandler;
    };
}] call CBA_fnc_addEventHandler;
