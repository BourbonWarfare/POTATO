#include "../script_component.hpp"
/*
 * Author: tcvm
 * Remove a persistent experiment from the dedicated server and its profile.
 * Clients synchronize on the next frame.
 *
 * Arguments:
 * 0: Experiment name <STRING>
 *
 * Return Value:
 * Whether the experiment was removed <BOOL>
 *
 * Example:
 * ["performance"] call potato_metrics_fnc_experiment_stop
 *
 * Public: Yes
 */

params [["_name", "", [""]]];

if (!isDedicated || {isNil QGVAR(experiments)} || {!(_name in GVAR(experiments))}) exitWith {false};

GVAR(experiments) deleteAt _name;
profileNamespace setVariable [QGVAR(experiments), GVAR(experiments)];
saveProfileNamespace;
[LINKFUNC(server_synchronize)] call CBA_fnc_execNextFrame;
true
