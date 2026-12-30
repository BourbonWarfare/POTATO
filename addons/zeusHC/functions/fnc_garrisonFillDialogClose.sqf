#include "..\script_component.hpp"
/***************************************************************************//*
* Author: Lambda.Tiger
*
* Description:
* This module handles the closing of the QGVAR(garrison_fill_dialog) module
* if the "OK" button was clicked, it will find the closest valid building to
* the position saved on the dialog and attempt to fill that with groups of
* ~10 AI until the requested # of positions are filled.
*
* Arguments:
* _display - The display of the dialog closing
* _exitCode - Exit code, usually button idc, 1 for "ok"
*
* Return:
* N/A
*
* Example:
* called on dialog close
*//***************************************************************************/
TRACE_1("Params",_this);
params ["_display", ["_exitCode", 0]];
if (_exitCode != 1) exitWith {};
// set current indexes for next run
private _ctrl = _display displayCtrl GARRISON_FILL_FACTIONS_IDC;
private _faction = _ctrl lbData lbCurSel _ctrl;
private _side = switch (getNumber (configFile >> "CfgFactionClasses" >> _faction >> "side")) do {
    case 0: {east};
    case 1: {west};
    case 2: {resistance};
    default {civilian};
};
private _countPoses = sliderPosition (_display displayCtrl GARRISON_FILL_SLIDER_IDC);
private _units = (GVAR(garrisonCache) select 1) select ((GVAR(garrisonCache) select 0) find _faction);
private _posAGL = _display getVariable [QGVAR(pos), [0,0,0]];
if (_posAGL isEqualTo [0,0,0]) exitWith {
    [ace_player, "Invalid Position"] call BIS_fnc_showCuratorFeedbackMessage;
};
private _build = nearestBuilding _posAGL;
private _buildPoses = [_build] call FUNC(garrrisonBuildPos);
if (_buildPoses isEqualTo []) exitWith {
    ["Found a building with no relevant positions"] call FUNC(sendCuratorHint);
};
if ((_side countSide allGroups) + ceil ((count _buildPoses) / 10) > GVAR(maxGroupCountPerSide)) exitWith {
    [
        text format ["Stopping Garrision because of group limit. %1 groups for side %2", _side countSide allGroups, _side]
    ] call FUNC(sendCuratorHint);
};
[_buildPoses, true] call CBA_fnc_shuffle;
private _unitsToAdd = [];
private _unitPositions = [];
for "_i" from 0 to (_countPoses - 1) do {
    private _position = _buildPoses#_i;
    _unitsToAdd pushBack (selectRandom _units);
    _unitPositions pushBack _position;

    if (_unitsToAdd isNotEqualTo [] && _i != 0 && _i mod 10 == 0 && {_countPoses - _i > 4}) then {
        [
            {[_this,QFUNC(garrisonLocal)] call FUNC(hcPassthrough)},
            [_unitsToAdd, _unitPositions, _side],
            GVAR(delayBetweenGroupCreation) * 2 * floor (_i/10)
        ] call CBA_fnc_waitAndExecute;
        _unitsToAdd = [];
        _unitPositions = [];
    };
};
if (_unitsToAdd isNotEqualTo []) then {
    [
        {[_this,QFUNC(garrisonLocal)] call FUNC(hcPassthrough)},
        [_unitsToAdd, _unitPositions, _side],
        GVAR(delayBetweenGroupCreation) * 2 * floor (_countPoses/10)
    ] call CBA_fnc_waitAndExecute;
    _unitsToAdd = [];
    _unitPositions = [];
};
