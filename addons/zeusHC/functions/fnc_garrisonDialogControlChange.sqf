/*
 * Author: AACO
 * Function used to sync the changes between the sliders and the text boxes
 * Should only be called by UI events
 *
 * Arguments:
 * 0: Slider <BOOL>
 * 1: Index <NUMBER>
 *
 * Example:
 * [true,0] call potato_zeusHC_fnc_garrisonDialogControlChange;
 *
 * Public: No
 */

#include "script_component.hpp"
TRACE_1("Params",_this);

params ["_isSlider","_controlIndex"];

private _sliderIdc = -1;
private _editIdc = -1;
private _checkMinMax = false;

switch (_controlIndex) do {
    case (0): {
        _sliderIdc = GARRISON_CHANCE_SLIDER_IDC;
        _editIdc = GARRISON_CHANCE_EDIT_IDC;
    };
    case (1): {
        _sliderIdc = GARRISON_RADIUS_SLIDER_IDC;
        _editIdc = GARRISON_RADIUS_EDIT_IDC;
    };
    case (2): {
        _sliderIdc = GARRISON_MIN_SLIDER_IDC;
        _editIdc = GARRISON_MIN_EDIT_IDC;
        _checkMinMax = true;
    };
    case (3): {
        _sliderIdc = GARRISON_MAX_SLIDER_IDC;
        _editIdc = GARRISON_MAX_EDIT_IDC;
        _checkMinMax = true;
    };
    case (4): {
        _sliderIdc = GARRISON_UNITS_SLIDER_IDC;
        _editIdc = GARRISON_UNITS_EDIT_IDC;
    };
    case (5): { // Used in garrison_fill
        _sliderIdc = GARRISON_FILL_SLIDER_IDC;
        _editIdc = GARRISON_FILL_EDIT_IDC;
    };
};

if (_sliderIdc == -1 || _editIdc == -1) exitWith { TRACE_1("Control index is in a bad state",_controlIndex) };

private _newValue = if (_isSlider) then {
    floor (sliderPosition _sliderIdc)
} else {
    (sliderRange _sliderIdc) params ["_min","_max"];
    private _returnValue = floor (parseNumber (ctrlText _editIdc));
    [_returnValue,_min,_max] call EFUNC(core,ensureRange)
};

sliderSetPosition [_sliderIdc, _newValue];
ctrlSetText [_editIdc, str _newValue];

if (_controlIndex >= 1 && _controlIndex <= 3) then {
    private _drawArr = [];
    private _baseArrBox = [[0,0,1,1], "#(rgb,8,8,3)color(0,0,1,1)"];
    private _baseArrIcon = ["\A3\ui_f\data\map\markers\military\dot_CA.paa", [1,0,0,1]];
    private _rad = floor sliderPosition GARRISON_RADIUS_SLIDER_IDC;
    private _min = floor sliderPosition GARRISON_MIN_SLIDER_IDC;
    {
        private _poses = [_x] call FUNC(garrrisonBuildPos);
        if (_poses isEqualTo []) then {continue};
        if (_x isKindOf "CBA_BuildingPos") then {
            _drawArr pushBack [true, _baseArrIcon + [getPosASL _x]];
        } else {
            if (count _poses >= _min) then {
                private _bounds = 0 boundingBoxReal _x;
                _drawArr pushBack [false, [getPosASL _x, _bounds#0#0, _bounds#0#1, getDir _x] + _baseArrBox];
            };
        };
    } forEach (nearestObjects [GVAR(garrisonLocation), ["house", "BagBunker_base_F", "ruins", "CBA_BuildingPos"], _rad]);
    (findDisplay GARRISON_IDD) setVariable [QGVAR(builds), _drawArr];
};

if (_checkMinMax) then {
    [] call FUNC(garrisonDialogCheckMinMax);
};
