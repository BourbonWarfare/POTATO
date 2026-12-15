#include "..\script_component.hpp"
/***************************************************************************//*
* Author: Lambda.Tiger
*
* Description:
*
*
* Arguments:
* _isClosing - A bool of whether the display is opening or closing, and also
*              an array of waypoints for the module to use.
* _eventArgs - Arguments passed by the onOpen or onClosed EH.
*
* Return:
* The number of patroling units spawned
*
* Example:
* called by map function
*//***************************************************************************/
TRACE_1("Params",_this);
params ["_logic"];
if !(local _logic) exitWith {};

// count poses
private _posAGL = ASLToAGL getPosASL _logic;
deleteVehicle _logic;
private _build = nearestBuilding _posAGL;
private _cnt = count (_build buildingPos -1);
if (_cnt == 0) then {
    private _builds = nearestObjects [_posAGL, ["house"], 20, true];
    _builds = _builds apply {[_x distance2D _posAGL, _x]};
    _builds sort true;
    _builds = _builds apply {_x#1};
    _builds = _builds select {(_x buildingPos -1) isNotEqualTo []};
    if (_builds isNotEqualTo []) then {
        _build = _builds#0;
        _cnt = count (_build buildingPos -1);
    };
};
if (_cnt == 0 || _posAGL distance2D _build > 20) exitWith {
    [ace_player, "No valid building within 20m"] call BIS_fnc_showCuratorFeedbackMessage;
};

_posAGL = ASLToAGL getPosASL _build;
// setup dialog
private _display = createDialog [QGVAR(garrison_fill_dialog)];
_display setVariable [QGVAR(pos), _posAGL];

if (isNil QGVAR(garrisonCache)) then {
    [] call FUNC(garrisonCache);
};
private _ctrl = _display displayCtrl GARRISON_FILL_FACTIONS_IDC;
private _cfgFacClass = configFile >> "CfgFactionClasses";
{
    private _cfg = _cfgFacClass >> _x;
    private _index = _ctrl lbAdd getText (_cfg >> "displayName");
    _ctrl lbSetData [_index, _x];
    _ctrl lbSetPicture [_index, getText (_cfg >> "icon")];
} forEach (GVAR(garrisonCache)#0);
_ctrl lbSetCurSel (if (isNil QGVAR(lastGarrisonFactionIndex)) then { 0 } else { GVAR(lastGarrisonFactionIndex) });
#define GUI_GRID_X -0.1
#define GUI_GRID_Y -0.1
#define GUI_GRID_W 0.025
#define GUI_GRID_H 0.04
#define GUI_GRID_WAbs 1.2
#define GUI_GRID_HAbs 1.2
_ctrl ctrlSetPositionX (35 * GUI_GRID_W + GUI_GRID_X);
_ctrl ctrlCommit 0;
_ctrl = _display displayCtrl GARRISON_FILL_EDIT_IDC;
_ctrl ctrlSetPositionX (30.5 * GUI_GRID_W + GUI_GRID_X);
_ctrl ctrlCommit 0;

_ctrl = _display displayCtrl GARRISON_FILL_SLIDER_IDC;
private _val = round (_cnt / 2);
_ctrl sliderSetRange [1, _cnt];
_ctrl sliderSetPosition _val;
_ctrl = _display displayCtrl GARRISON_FILL_EDIT_IDC;
_ctrl ctrlSetText str _val;
_ctrl sliderSetSpeed [5, 5, 1];
