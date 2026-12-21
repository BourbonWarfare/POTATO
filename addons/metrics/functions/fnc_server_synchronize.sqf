#include "../script_component.hpp"
/*
 * Author: tcvm
 * Synchronize experiments with all clients or a single joining client.
 *
 * Arguments:
 * 0: Client owner ID <NUMBER> (default: -1, send individually to provisioned clients)
 *
 * Return Value:
 * None
 *
 * Example:
 * call potato_metrics_fnc_server_synchronize
 *
 * Public: No
 */

if (!isDedicated) exitWith {};
params [["_owner", -1, [0]]];

private _snapshot = [];
private _date = systemTimeUTC;
{
    _y params ["_sampleRate", "_endDate", "_collector", "_condition"];
    if !([_date, _endDate] call FUNC(server_isExpired)) then {
        _snapshot pushBack [_x, _sampleRate, _collector, _condition];
    };
} forEach GVAR(experiments);

{
    if (_owner == -1 || {_x == _owner}) then {
        [QGVAR(synchronize), [_y, _snapshot], _x] call CBA_fnc_ownerEvent;
    };
} forEach SESSION_SECRETS;
