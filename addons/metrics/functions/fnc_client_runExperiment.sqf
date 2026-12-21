#include "../script_component.hpp"
/*
 * Author: tcvm
 * Run a collector at its target samples per second, or every frame when the rate is 0.
 *
 * Arguments:
 * 0: State [active, samples per second, next sample time, buffered rows] <ARRAY>
 * 1: Collector <CODE>
 * 2: Condition <CODE>
 *
 * Return Value:
 * Collector state, mutated in place when a sample is due <ARRAY>
 *
 * Example:
 * [[true, 0, 0, []], { [diag_fps] }, {alive player}] call potato_metrics_fnc_client_runExperiment
 *
 * Public: No
 */

params ["_state", "_collector", "_condition"];
_state params ["_active", "_sampleRate", "_deadline", "_rows"];

private _now = potato_missionTime;
if (!_active || {isNull player} || {_sampleRate > 0 && {_now < _deadline}}) exitWith {_state};

if (_sampleRate > 0) then {
    _state set [2, _now + (1 / _sampleRate)];
};

if !(call _condition) exitWith {_state};

private _values = call _collector;
if (isNil "_values" || {!(_values isEqualType [])}) exitWith {_state};

_rows pushBack [_now, _values];

_state
