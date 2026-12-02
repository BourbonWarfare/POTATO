#include "script_component.hpp"
/*
 * Author: Lambda.Tiger
 * This function edits the "adminFixes" entry in GVAR(loadoutCache)
 *
 * Arguments:
 * 0: The faction prefix, must be in the CfgLoadouts prefixes array, default "" <STRING>
 * 1: Array of effected classes, option inheritance flag in 3 <ARRAY>
 * 2: The mode to apply changes in add/override to the class override or class additions <NUMBER>
 * 3: Incoming data package for changes <ARRAY> <HASHMAP>
 *
 *
 * Return Value:
 * None
 *
 * Example:
 * ["potato_e_", ["aar", "mmgag"], createHashMapFromArray [[ADMIN_FIXES_MAGAZINE_INDEX, magazines player], [LA_PRIMARY_WEAPON_INDEX, weapons player]], ADMIN_FIXES_OVERWRITE] call potato_assignGear_fnc_adminLoadoutHandle;
 *
 * Public: No
 */
params [["_faction", "", [""]], ["_class", "", [""]], ["_changeType", ADMIN_FIXES_EVENT_CLEAR, [ADMIN_FIXES_EVENT_CLEAR]], ["_data", [], [createHashMap, []]]];
TRACE_4("overridingloadouts",_faction,_class,_changeType,_data);
private _adminFixesHash = GVAR(loadoutCache) getOrDefault ["adminFixes", createHashMap, true];
private _factionPath = GVAR(customLoadoutPaths) getOrDefault [_faction, missionConfigFile >> "CfgLoadouts" >> _faction, true];
private _unitCfg = _factionPath >> _class;
private _currChanges = _adminFixesHash getOrDefault [_unitCfg, [createHashMap, []], true];
private _changesMade = false;
private _additionDelta = [];
switch (_changeType) do {
    case ADMIN_FIXES_EVENT_CLEAR: {
        if (_currChanges isNotEqualTo [createHashMap, []]) then {
            _adminFixesHash set [_unitCfg, [createHashMap, []]];
            _changesMade = true;
        };
    };
    case ADMIN_FIXES_EVENT_SET_OVERRIDE: {
        if !(_data isEqualType createHashMap) exitWith {
            TRACE_2("Bad data type",typeName _data,_data);
        };
        if (_data isNotEqualTo (_currChanges#0)) then {
            _currChanges set [0, _data];
            _changesMade = true;
        };
    };
    case ADMIN_FIXES_EVENT_SET_ADDITION: {
        if !(_data isEqualType []) exitWith {
            TRACE_2("Bad data type",typeName _data,_data);
        };
        if (_data isNotEqualTo (_currChanges#1)) then {
            private _currHash = createHashMapFromArray ((_currChanges#1) apply {(_x splitString ":") params ["_item", ["_count", "1"]]; [_item, parseNumber _count]});
            private _newHash = createHashMapFromArray (_data apply {(_x splitString ":") params ["_item", ["_count", "1"]]; [_item, parseNumber _count]});
            {
                private _currCount = _currHash getOrDefault [_x, 0];
                if (_y - _currCount != 0) then {
                    _additionDelta pushBack [_x, _y - _currCount];
                };
            } forEach _newHash;
            {
                if !(_x in _newHash) then {
                    _additionDelta pushBack [_x, -_y];
                };
            } forEach _currHash;
            _currChanges set [1, _data];
            _changesMade = true;
        };
    };
    case ADMIN_FIXES_EVENT_SET_BOTH: {
        if !(_data isEqualType [] && {count _data == 2} && {_data#0 isEqualType createHashMap} && {_data#1 isEqualType []}) exitWith {
            TRACE_3("Bad data type",typeName (_data#0),typeName (_data#1),_data);
        };
        if (_data isNotEqualTo _currChanges) then {
            _adminFixesHash set [_unitCfg, _data];
            _changesMade = true;
        };
    };
};

if (_changesMade && isServer) then {
    for "_i" from 0 to (GVAR(maxRandomization) - 1) do {
        GVAR(loadoutCache) deleteAt format ["%1:%2", _unitCfg, _i];
    };
    private _classname = format ["%1_%2", _faction, _class];
    if (_changeType == ADMIN_FIXES_EVENT_SET_ADDITION) then {
        if (_additionDelta isNotEqualTo []) then {
            {
                if (_x isKindOf _classname) then {
                    private _unit = _x;
                    {
                        _x params ["_item", ["_count", 0]];
                        if (_count > 0) then {
                            for "_i" from 1 to _count do {_unit addItem _item};
                        } else {
                            for "_i" from _count to -1 do {_unit removeItem _item};
                        };
                    } forEach _additionDelta;
                };
            } forEach allUnits;
        };
    } else {
        {
            if (_x isKindOf _classname) then {
                [QEGVAR(adminMenu,resetGear), [_x], [_x]] call CBA_fnc_targetEvent;
            };
        } forEach allUnits;
    };
};
