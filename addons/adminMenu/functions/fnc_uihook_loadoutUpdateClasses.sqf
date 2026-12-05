#include "..\script_component.hpp"
/*
* Author: Lambda.Tiger
* This function updates the list box with all the classes for the given
* loadout. The loadouts are collected from the loadout's config path and are
* used to populate loadouts in the main edit box.
*
* Arguments:
* _factionListCtrl - The faction list control <CONTROL>
* _lbCurSel - The index of the current selection of _factionListCtrl <NUMBER>
*
* Return Value:
* None
*
* Examples:
* (BIS EH Args for combo selection changed)
*
* Public: No
*/
params ["_factionListCtrl", "_lbCurSel"];

private _currFaction = _factionListCtrl lbText _lbCurSel;
private _missionConfigPath = EGVAR(assignGear,customLoadoutPaths) getOrDefault [_currFaction, missionConfigFile >> "CfgLoadouts" >> _currFaction, true];
private _loadOutListCtrl = (ctrlParentControlsGroup _factionListCtrl) controlsGroupCtrl POTATO_LOADOUTS_LOADOUT_SELECT;
lbClear _loadOutListCtrl;
private _cfgVehicles = configFile >> "CfgVehicles";
{
    private _cfgName = format ["%1_%2", _currFaction, configName _x];
    if (_cfgName isKindOf "CAManBase" || configName _x == "fallback") then {
        private _name = getText (_cfgVehicles >> _cfgName >> "displayName");
        if (_name == "") then {_name = configName _x};
        private _idx = _loadOutListCtrl lbAdd _name;
        private _cfg = configName _x;
        _loadOutListCtrl lbSetData [_idx, _cfg];
        _loadOutListCtrl lbSetTooltip [_idx, _cfg];
        if (_cfg == "rifleman") then {
            _loadOutListCtrl lbSetCurSel _idx;
        };
    };
} forEach ("true" configClasses _missionConfigPath);
lbSort _loadOutListCtrl;
if (lbCurSel _loadOutListCtrl < 0) then {_loadOutListCtrl lbSetCurSel 0;};
