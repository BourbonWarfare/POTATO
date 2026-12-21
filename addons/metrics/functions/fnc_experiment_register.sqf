#include "../script_component.hpp"
/*
 * Author: tcvm
 * Register or replace a persistent experiment. Call locally on the dedicated server.
 * Collector and condition run on clients and must not depend on server-local variables.
 *
 * Arguments:
 * 0: Experiment name <STRING>
 * 1: Collector returning an array of numeric/boolean values <CODE>
 * 2: Samples per second <NUMBER> (0 = every frame)
 * 3: Client predicate called with no arguments <CODE> (default: {true})
 * 4: UTC expiration in systemTimeUTC format <ARRAY> (default: 2099-01-01)
 *
 * Return Value:
 * Whether the experiment was registered <BOOL>
 *
 * Example:
 * ["performance", { [diag_fps] }, 5, {alive player}] call potato_metrics_fnc_experiment_register
 *
 * Public: Yes
 */

params [
    ["_name", "", [""]],
    ["_collector", {}, [{}]],
    ["_sampleRate", -1, [0]],
    ["_condition", {true}, [{}]],
    ["_endDate", [2099, 1, 1, 0, 0, 0, 0], [[]]]
];

if (!isDedicated || {isNil QGVAR(experiments)} || {_name == ""} || {_sampleRate < 0}) exitWith {false};
if !(_endDate isEqualTypeArray [0, 0, 0, 0, 0, 0, 0]) exitWith {false};
if ([systemTimeUTC, _endDate] call FUNC(server_isExpired)) exitWith {false};

GVAR(experiments) set [_name, [_sampleRate, +_endDate, _collector, _condition]];
profileNamespace setVariable [QGVAR(experiments), GVAR(experiments)];
saveProfileNamespace;
[LINKFUNC(server_synchronize)] call CBA_fnc_execNextFrame;
true
