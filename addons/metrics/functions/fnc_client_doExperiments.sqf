#include "../script_component.hpp"
/*
 * Author: tcvm
 * Run collectors for active experiments. Called once per frame.
 *
 * Arguments:
 * None
 *
 * Return Value:
 * None
 *
 * Example:
 * call potato_metrics_fnc_client_doExperiments
 *
 * Public: No
 */

if !(GVAR(enabled)) exitWith {};
if !(GVAR(experiment_run)) exitWith {};

{
    _y call FUNC(client_runExperiment);
} forEach GVAR(experiments);
