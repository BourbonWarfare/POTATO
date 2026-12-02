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
private _loadOutList = (ctrlParentControlsGroup _factionListCtrl) controlsGroupCtrl POTATO_LOADOUTS_LOADOUT_SELECT;
lbClear _loadOutList;
private _cfgVehicles = configFile >> "CfgVehicles";
private _extraClasses = [_missionConfigPath >> "fallback"] select {isClass _x};
{
    private _cfgName = format ["%1_%2", _currFaction, configName _x];
    if (_cfgName isKindOf "CAManBase") then {
        private _idx = _loadOutList lbAdd getText (_cfgVehicles >> _cfgName >> "displayName");
        private _cfg = configName _x;
        _loadOutList lbSetData [_idx, _cfg];
        _loadOutList lbSetTooltip [_idx, _cfg];
        if (_cfg == "rifleman") then {
            _loadOutList lbSetCurSel _idx;
        };
    };
} forEach ("true" configClasses _missionConfigPath) + _extraClasses;
if (lbCurSel _loadOutList < 0) then {_loadOutList lbSetCurSel 0;};
