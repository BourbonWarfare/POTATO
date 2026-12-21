#include "../script_component.hpp"
/*
 * Author: tcvm
 * Write buffered samples to the server RPT.
 *
 * Arguments:
 * 0: Player UID <STRING>
 * 1: Experiment batches as [experiment name, rows] pairs <ARRAY>
 *    Each row is [mission time, numeric/boolean values].
 *
 * Return Value:
 * None
 *
 * Example:
 * [_uid, [["performance", [[10, [60]]]]]] call potato_metrics_fnc_server_push
 *
 * Public: No
 */

params [["_uid", "", [""]], ["_batch", [], [[]]]];
if (_uid == "" || {_batch isEqualTo []}) exitWith {};
if (allPlayers findIf {getPlayerUID _x == _uid} == -1) exitWith {};

{
    _x params ["_experiment", "_rows"];
    if (!(_experiment in GVAR(experiments))) then {continue};

    {
        _x params ["_timestamp", "_values"];
        private _participant = GVAR(anonymizedIds) getOrDefault [_uid, count GVAR(anonymizedIds) + 1, true];
        private _entry = [_experiment, _timestamp, _participant, _values];
        _entry call FUNC(server_writeRow);
    } forEach _rows;
} forEach _batch;
