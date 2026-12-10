#include "script_component.hpp"
#include "\z\potato\addons\assignGear\shared_macros.hpp"
#define UNIFORM_INDEX 0
#define VEST_INDEX 1
#define BACKPACK_INDEX 2
/*
* Author: Lambda.Tiger
* This function emulates assignGearMan and getLoadoutFromConfig from the
* assignGear addon to create a list of loadout overflow. It functions in either
* a "normal" mode (good for rpt or edit box output), or a diary entry format.
*
* Arguments:
* 0: Whether to output in a diary format or not <BOOL>
*
* Return Value:
* An array of lines to be joined by new lines listing missing inventory items
*
* Examples:
* [false] call compileScript ["\z\potato\addons\missionMaking\functions\fnc_loadoutOverFlowingInfo.sqf"];
*
* Public: No
*/
params [["_outputForDiary", false, [false]]];

private _textArr = [];
private _factionTypePairs = [];
private _prefixes = EGVAR(assignGear,prefixes) select {!("nolambs" in toLowerANSI _x)};
private _cfgVics = configFile >> "CfgVehicles";
{
    private _faction = toLowerANSI configName _x;
    private _basePath = EGVAR(assignGear,customLoadoutPaths) getOrDefault [_faction, missionConfigFile >> "CfgLoadouts" >> _faction];
    if (isNull _basePath) then {
        _basePath = missionConfigFile >> "CfgLoadouts" >> _faction;
        EGVAR(assignGear,customLoadoutPaths) set [_faction, _basePath];
    };
    if (isClass _basePath) then {
        {
            private _cfgName = configName _x;
            if (_cfgName isKindOf "CAManBase") then {
                _factionTypePairs pushBackUnique [_faction, _cfgName];
                continue
            };
            private _found = false;
            {
                if ((_x + _cfgName) isKindOf "CAManBase") exitWith {
                    _found = true;
                };
            } forEach _prefixes;
            if (_found) then {
                _factionTypePairs pushBackUnique [_faction, _cfgName];
            };
        } forEach ("true" configClasses _basePath);
    };
} forEach ("true" configClasses (configFile >> "CfgFactionClasses"));
// Check loadouts
{
    _x params ["_faction", "_unitClassname"];
    private _basePath = EGVAR(assignGear,customLoadoutPaths) getOrDefault [_faction, missionConfigFile >> "CfgLoadouts" >> _faction, true];
    if (isNull _basePath) then {
        _basePath = missionConfigFile >> "CfgLoadouts" >> _faction;
        EGVAR(assignGear,customLoadoutPaths) set [_faction, _basePath];
    };
    private _path = _basePath >> _unitClassname;
    if ((!isClass(_path)) && EGVAR(assignGear,useFallback)) then {
        _path = _basePath >> "fallback";
    };

    private _configUniform = getArray (_path >> "uniform");
    private _configVest = getArray (_path >> "vest");
    private _configHeadgear = getArray (_path >> "headgear");
    private _configBackpack = getArray (_path >> "backpack");
    private _configBackpackItems = getArray (_path >> "backpackItems");
    private _configWeapons = getArray (_path >> "weapons");
    private _configLaunchers = getArray (_path >> "launchers");
    private _configHandguns = getArray (_path >> "handguns");
    private _configMagazines = getArray (_path >> "magazines");
    private _configItems = getArray (_path >> "items");
    private _configLinkedItems = getArray (_path >> "linkedItems");
    private _configAttachments = getArray (_path >> "attachments");
    private _configSecondaryAttachments = getArray (_path >> "secondaryAttachments");
    private _configHandgunAttachments = getArray (_path >> "handgunAttachments");
    private _adminFixes = (EGVAR(assignGear,loadoutCache) getOrDefault [ADMIN_FIXES_HASHNAME, createHashMap, true]) getOrDefault [_path, [createHashMap, []], true];
    {
        switch (_x) do {
            case LA_PRIMARY_WEAPON_INDEX: { _configWeapons = _y };
            case LA_LAUNCHER_WEAPON_INDEX: { _configLaunchers = _y };
            case LA_HANDGUN_WEAPON_INDEX: { _configHandguns = _y };
            case LA_UNIFORM_INDEX: { _configUniform = _y };
            case LA_VEST_INDEX: { _configVest = _y };
            case LA_BACKPACK_INDEX: { _configBackpack = _y };
            case LA_HELMET_INDEX: { _configHeadgear = _y };
            case LA_LINKED_ITEMS_INDEX: { _configLinkedItems = _y };
            case ADMIN_FIXES_MAGAZINE_INDEX: { _configMagazines = _y };
            case ADMIN_FIXES_ATTACHEMENTS_INDEX: { _configAttachments = _y };
            case ADMIN_FIXES_SECONDARY_ATTACHEMENTS_INDEX: { _configSecondaryAttachments = _y };
            case ADMIN_FIXES_HANDGUN_ATTACHEMENTS_INDEX: { _configHandgunAttachments = _y };
            case ADMIN_FIXES_BACKPACK_ITEMS_INDEX: { _configBackpackItems = _y };
            case ADMIN_FIXES_ITEMS_INDEX: { _configItems = _y };
        };
    } forEach ( _adminFixes select 0 );
    _configItems = _configItems + ( _adminFixes select 1 );
    private _containersArray = [];
    [_configUniform, _containersArray] call EFUNC(assignGear,getContainerInfo);
    [_configVest, _containersArray] call EFUNC(assignGear,getContainerInfo);
    [_configBackpack, _containersArray, false] call EFUNC(assignGear,getContainerInfo);
    if (_configWeapons isEqualTo []) then { [] } else {
        private _weapon = selectRandom _configWeapons;
        if (_weapon isEqualType []) then {
            _weapon params [["_xWeapon", "", [""]], ["_xMagazines", [], [[]]], ["_xAttachments", [], [[]]]];
            _weapon = _xWeapon;
            _configMagazines append _xMagazines;
            _configAttachments append _xAttachments;
        };
        [_weapon, _configAttachments, _configMagazines] call EFUNC(assignGear,getWeaponArray)
    };
    if (_configLaunchers isEqualTo []) then { [] } else { [selectRandom _configLaunchers, _configSecondaryAttachments, _configMagazines, false] call EFUNC(assignGear,getWeaponArray) }; // skip optic check on launchers
    if (_configHandguns isEqualTo []) then { [] } else { [selectRandom _configHandguns, _configHandgunAttachments, _configMagazines] call EFUNC(assignGear,getWeaponArray) };
    _configItems = [_configItems, _containersArray, UNIFORM_INDEX] call EFUNC(assignGear,addItemsToContainer);
    _configItems = [_configItems, _containersArray, VEST_INDEX] call EFUNC(assignGear,addItemsToContainer);
    _configItems = [_configItems, _containersArray, BACKPACK_INDEX] call EFUNC(assignGear,addItemsToContainer);
    _configBackpackItems = [_configBackpackItems, _containersArray, BACKPACK_INDEX] call EFUNC(assignGear,addItemsToContainer);
    _configBackpackItems = [_configBackpackItems, _containersArray, VEST_INDEX] call EFUNC(assignGear,addItemsToContainer);
    _configBackpackItems = [_configBackpackItems, _containersArray, UNIFORM_INDEX] call EFUNC(assignGear,addItemsToContainer);
    _configMagazines = [_configMagazines, _containersArray, VEST_INDEX] call EFUNC(assignGear,addItemsToContainer);
    _configMagazines = [_configMagazines, _containersArray, BACKPACK_INDEX] call EFUNC(assignGear,addItemsToContainer);
    if (((count _configItems) + (count _configBackpackItems) + (count _configMagazines)) > 0) then {
        if (_outputForDiary) then {
            _textArr pushBack format ["<font size=16 face=""PuristaBold"">%1 - %2</font>", _faction, configName _path];
            _textArr pushBack format ["Items: %1",_configItems];
            _textArr pushBack format ["BackpackItems: %1",_configBackpackItems];
            _textArr pushBack format ["Magazines: %1",_configMagazines];
        } else {
            _textArr pushBack format ["~~~~~~~~~ Items not added for: %1 (%2) ~~~~~~~~~~~",configName _path, _faction];
            _textArr pushBack format ["Items: %1",_configItems];
            _textArr pushBack format ["BackpackItems: %1",_configBackpackItems];
            _textArr pushBack format ["Magazines: %1",_configMagazines];
        };
    };
} forEach _factionTypePairs;
if (_textArr isNotEqualTo []) then {
    private _cnt = (count _textArr) / 4;
    if (_outputForDiary) then {
        [format ["Found %1 classes that overflow, some may not be used or inherit issues from other unit loadouts.", _cnt]] + _textArr
    } else {
        [format ["======= %1 classes that overflow present including inherited and unused loadouts =======", _cnt]] + _textArr
    };
} else {
    _textArr
}
