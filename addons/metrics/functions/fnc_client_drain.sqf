#include "../script_component.hpp"
/*
 * Author: tcvm
 * Drains experiment data and sends it to the server
 *
 * Arguments:
 * 0: If the data should be sent immediately, or with some jitter <BOOL> (default false)
 *
 * Return Value:
 * None
 *
 * Example:
 * [true] call potato_metrics_fnc_client_drain
 *
 * Public: No
 */

params [["_immediate", false]];

if !(GVAR(enabled)) exitWith {};

TRACE_2("",_immediate,count GVAR(experiments));

if (count GVAR(experiments) == 0) exitWith {};

// Leave pending samples in the buffer so opting out can discard them during the jitter delay.
if !(_immediate) exitWith {
    [LINKFUNC(client_drain), [true], JITTER] call CBA_fnc_waitAndExecute;
};

private _uid = getPlayerUID player;
if (_uid == "") exitWith {};

// Send batches in batches to not send massive packets all at once
private _batch = [];
{
    private _experiment = _x;
    private _rows = (_y select 0) select 3;
    for "_offset" from 0 to (count _rows - 1) step MAX_GROUP_ROWS do {
        _batch pushBack [_experiment, _rows select [_offset, MAX_GROUP_ROWS]];
        if (count _batch == MAX_BATCH_GROUPS) then {
            [QGVAR(push), [_uid, _batch]] call CBA_fnc_serverEvent;
            _batch = [];
        };
    };
    _rows resize 0;
} forEach GVAR(experiments);

if (_batch isNotEqualTo []) then {
    [QGVAR(push), [_uid, _batch]] call CBA_fnc_serverEvent;
};
