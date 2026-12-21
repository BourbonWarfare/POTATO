#include "../script_component.hpp"
/*
 * Author: tcvm
 * Cull expired experiments on the dedicated server and synchronize changes.
 *
 * Arguments:
 * 0: The current date <ARRAY>
 *
 * Return Value:
 * None
 *
 * Example:
 * [systemTimeUTC] call potato_metrics_fnc_server_postInit
 *
 * Public: No
 */
if (!isDedicated || {isRemoteExecuted}) exitWith {};
params ["_date"];

// Cull any experiments that are expired.
private _expired = (keys GVAR(experiments)) select {
    private _definition = GVAR(experiments) get _x;
    [_date, _definition select 1] call FUNC(server_isExpired)
};

if (_expired isEqualTo []) exitWith {};
{GVAR(experiments) deleteAt _x} forEach _expired;
profileNamespace setVariable [QGVAR(experiments), GVAR(experiments)];
saveProfileNamespace;
[LINKFUNC(server_synchronize)] call CBA_fnc_execNextFrame;
