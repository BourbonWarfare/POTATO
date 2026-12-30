#include "..\script_component.hpp"
/***************************************************************************//*
* Author: Lambda.Tiger
*
* Description:
* This module handles the placement of a GVAR(garrisonFill) module. The module
* must be local for code to run (e.g., placed by the zeus). The module position
* is used to find nearest building to garrison with units. Then a
* QGVAR(garrison_fill_dialog) dialog is created and the # of building poses are
* used to populate the slider, as well as setting the possible factions to
* create garrison units from.
*
* Arguments:
* _logic - The garrison building module that is being placed
*
* Return:
* None
*
* Example:
* called by module init / BI function
*//***************************************************************************/
TRACE_1("Params",_this);
params ["_logic"];
if !(local _logic) exitWith {};

// count poses
private _posAGL = ASLToAGL getPosASL _logic;
deleteVehicle _logic;
private _build = nearestBuilding _posAGL;
private _poseCount = count ([_build] call FUNC(garrrisonBuildPos));
if (_poseCount == 0) then {
    private _builds = nearestObjects [_posAGL, ["house",  "BagBunker_base_F", "ruins"], 20, true];
    _builds = _builds apply {[_x distance2D _posAGL, _x]};
    _builds sort true;
    _builds = _builds apply {_x#1};
    _builds = _builds select {([_x] call FUNC(garrrisonBuildPos)) isNotEqualTo []};
    if (_builds isNotEqualTo []) then {
        _build = _builds#0;
        _poseCount = count ([_build] call FUNC(garrrisonBuildPos));
    };
};
if (_poseCount == 0 || _posAGL distance2D _build > 20) exitWith {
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
private _val = round (_poseCount / 2);
_ctrl sliderSetRange [1, _poseCount];
_ctrl sliderSetPosition _val;
_ctrl = _display displayCtrl GARRISON_FILL_EDIT_IDC;
_ctrl ctrlSetText str _val;
_ctrl sliderSetSpeed [5, 5, 1];
