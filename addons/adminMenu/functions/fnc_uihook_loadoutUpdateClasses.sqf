#include "..\script_component.hpp"
/*
* Author: Lambda.Tiger
* This function handle outputs all unit and group radio channels for groups
* and units that currently exist in a mission.
*
* Arguments:
* None
*
* Return Value:
* None
*
* Examples:
* [] call potato_adminMenu_fnc_uihook_listRadioChannels
*
* Public: No
*/
params ["_factionList", "_lbCurSel"];

private _currFaction = _factionList lbText _lbCurSel;
private _missionConfigPath = missionConfigFile >> "CfgLoadouts" >> _currFaction;
private _loadOutList = (ctrlParentControlsGroup _factionList) controlsGroupCtrl POTATO_LOADOUTS_LOADOUT_SELECT;
lbClear _loadOutList;
private _cfgVehicles = configFile >> "CfgVehicles";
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
} forEach ("true" configClasses _missionConfigPath);
if (lbCurSel _loadOutList < 0) then {_loadOutList lbSetCurSel 0;};
