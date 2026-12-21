#include "../script_component.hpp"
/*
 * Author: tcvm
 * Apply the active experiment snapshot from the server.
 *
 * Arguments:
 * 0: Provisioned session secret <STRING>
 * 1: Active [name, samples per second, collector CODE, condition CODE] entries <ARRAY>
 *
 * Return Value:
 * None
 *
 * Example:
 * [_sessionSecret, [["performance", 5, { [diag_fps] }, {true}]]] call potato_metrics_fnc_client_synchronize
 *
 * Public: No
 */

params ["_secret", "_experiments"];
if (_secret == "" || {_secret isNotEqualTo SESSION_SECRET}) exitWith {};

true call FUNC(client_drain);

private _activeNames = [];
{
    _x params ["_name", "_sampleRate", "_collector", "_condition"];
    private _entry = GVAR(experiments) getOrDefault [_name, []];
    private _state = [true, _sampleRate, potato_missionTime, []];
    GVAR(experiments) set [_name, [_state, _collector, _condition]];
    _activeNames pushBack _name;
} forEach _experiments;

{
    if !(_x in _activeNames) then {GVAR(experiments) deleteAt _x};
} forEach (keys GVAR(experiments));

GVAR(experiment_run) = _activeNames isNotEqualTo [];
