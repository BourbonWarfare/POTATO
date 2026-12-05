#include "..\script_component.hpp"
#include "\z\potato\addons\assignGear\shared_macros.hpp"
/*
* Author: Lambda.Tiger
* This function handles buton presses for the loadout fixes tab. The function
* starts by gathering current information about the loadout faction and path.
* If the clear button is pressed the local adminfixes array is checked to
* see if a change is warranted, and if it is it broadcasts as well as clears
* the JIP queue for other loadout events for the loadout type. The override
* and addition buttons load and parse the current admin overrides and parse
* the edit box text. The override code checks if there are any differences
* between the current parsed text and the loadout with admin overrides. If
* no differences are detected the it doesn't send the new changes, otherwise
* it sends only the changes from the current CfgLoadouts example. The addition
* button only looks for the custom "additions[]" array and will compare that
* to the version it has and only submit if there are differences. Both the
* additions and override methods check for valid input before submitting. If
* any entry in the input is not valid, it does not send, and displays a hint
* for the player.
*
* Arguments:
* _buttonIdx - The button pressed, see defines for indexes <NUMBER>
*
* Return Value:
* None
*
* Examples:
* [] call potato_adminMenu_fnc_uihook_listRadioChannels
*
* Public: No
*/
params ["_buttonIdx"];
TRACE_1("pressed button",_buttonIdx);
private _ctrlGrp = UI_TAB_LOADOUTS;
private _classSelect = _ctrlGrp controlsGroupCtrl POTATO_LOADOUTS_LOADOUT_SELECT;
private _factionList = _ctrlGrp controlsGroupCtrl POTATO_LOADOUTS_FACTION_SELECT;
private _faction = _factionList lbText lbCurSel _factionList;
private _factionPath = EGVAR(assignGear,customLoadoutPaths) getOrDefault [_faction, missionConfigFile >> "CfgLoadouts" >> _faction, true];
private _unitType = _classSelect lbData lbCurSel _classSelect;
private _unitCfg = _factionPath >> _unitType;
private _adminFixesHash = EGVAR(assignGear,loadoutCache) getOrDefault ["adminFixes", createHashMap, true];
if (_buttonIdx == POTATO_LOADOUTS_BUTTON_CLEAR) then {
    if (_adminFixesHash getOrDefault [_unitCfg, [createHashMap, []], true] isNotEqualTo [createHashMap, []]) then {
        ["potato_adminMsg", [format ["Clearing loadout changes for %1 [%2]", _unitType, _faction], profileName]] call CBA_fnc_globalEvent;
        [QGVAR(loadoutFixes), [_faction, _unitType, ADMIN_FIXES_EVENT_CLEAR]] call CBA_fnc_globalEvent;
        [format ["%1:%2:%3", _faction, _unitType, ADMIN_FIXES_EVENT_SET_OVERRIDE]] call CBA_fnc_removeGlobalEventJIP;
        [format ["%1:%2:%3", _faction, _unitType, ADMIN_FIXES_EVENT_SET_ADDITION]] call CBA_fnc_removeGlobalEventJIP;
        _classSelect lbSetCurSel lbCurSel _classSelect;
    };
} else {
    private _loadoutEditBox = _ctrlGrp controlsGroupCtrl POTATO_LOADOUTS_EDITBOX;
    private _loadoutToParse = (ctrlText _loadoutEditBox) regexReplace [endl + "| |\[\]|=",""] splitString ";";
    private _searchHash = createHashMap;
    private _notFound = [];
    private _fnc_confirmOutput = { // Thank you Pabo (adapted from missionMaking - onMissionSave)
        private _item = _this;
        if (_item isEqualType "") exitWith {
            if (_item == "") exitWith {};
            (_item splitString ":") params ["_split"];
            _searchHash getOrDefaultCall [_split, {
                private _cfg = _split call CBA_fnc_getItemConfig;
                if (isNull _cfg) then { _notFound pushBackUnique _item; };
                true
            }, true]
        };
        if (_item isEqualType []) exitWith { {_x call _fnc_confirmOutput} forEach _item; };
    };
    private _currChanges = _adminFixesHash getOrDefault [_unitCfg, [createHashMap, []], true];
    private _currOverride = _currChanges#0;
    private _baseLoadout = createHashMap;
    {
        private _key = switch (_x) do {
            case "uniform": {LA_UNIFORM_INDEX};
            case "vest": {LA_VEST_INDEX};
            case "headgear": {LA_HELMET_INDEX};
            case "backpack": {LA_BACKPACK_INDEX};
            case "linkedItems": {LA_LINKED_ITEMS_INDEX};
            case "weapons": {LA_PRIMARY_WEAPON_INDEX};
            case "attachments": {ADMIN_FIXES_ATTACHEMENTS_INDEX};
            case "launchers": {LA_LAUNCHER_WEAPON_INDEX};
            case "secondaryAttachments": {ADMIN_FIXES_SECONDARY_ATTACHEMENTS_INDEX};
            case "handguns": {LA_HANDGUN_WEAPON_INDEX};
            case "handgunAttachments": {ADMIN_FIXES_HANDGUN_ATTACHEMENTS_INDEX};
            case "magazines": {ADMIN_FIXES_MAGAZINE_INDEX};
            case "backpackItems": {ADMIN_FIXES_BACKPACK_ITEMS_INDEX};
            case "items": {ADMIN_FIXES_ITEMS_INDEX};
            default {-1};
        };
        private _arr = if (_currOverride getOrDefault [_key, -1] isNotEqualTo -1) then {
            _currOverride get _key
        } else {
            getArray (_unitCfg >> _x)
        };
        _baseLoadout set [_key, _arr];
    } forEach POTATO_LOADOUTS_CLASSES;

    switch (_buttonIdx) do {
        case POTATO_LOADOUTS_BUTTON_OVERRIDE: {
            private _loadout = createHashMap;
            private _changesMade = false;
            { // loadout overrides - hashmap: _x - loadout array index, _y - array of possible entries
                private _idx = _x find "[";
                private _key = _x select [0, _idx];
                private _arr = if (_idx > -1) then {
                    parseSimpleArray (_x select [_idx])
                } else {
                    _key = _x;
                    []
                };
                private _enum = switch (_key) do {
                    case "uniform": {LA_UNIFORM_INDEX};
                    case "vest": {LA_VEST_INDEX};
                    case "headgear": {LA_HELMET_INDEX};
                    case "backpack": {LA_BACKPACK_INDEX};
                    case "linkedItems": {LA_LINKED_ITEMS_INDEX};
                    case "weapons": {LA_PRIMARY_WEAPON_INDEX};
                    case "attachments": {ADMIN_FIXES_ATTACHEMENTS_INDEX};
                    case "launchers": {LA_LAUNCHER_WEAPON_INDEX};
                    case "secondaryAttachments": {ADMIN_FIXES_SECONDARY_ATTACHEMENTS_INDEX};
                    case "handguns": {LA_HANDGUN_WEAPON_INDEX};
                    case "handgunAttachments": {ADMIN_FIXES_HANDGUN_ATTACHEMENTS_INDEX};
                    case "magazines": {ADMIN_FIXES_MAGAZINE_INDEX};
                    case "backpackItems": {ADMIN_FIXES_BACKPACK_ITEMS_INDEX};
                    case "items": {ADMIN_FIXES_ITEMS_INDEX};
                    default {-1};
                };

                if (_enum > -1 && {_arr isNotEqualTo (_baseLoadout getOrDefault [_enum, _arr])}) then {
                    _arr call _fnc_confirmOutput;
                    _loadout set [_enum, _arr];
                    _changesMade = true;
                };
            } forEach _loadoutToParse;
            if (_changesMade) then {
                if (_notFound isEqualTo []) then {
                    ["potato_adminMsg", [format ["Setting loadout override for %1 [%2]", _unitType, _faction], profileName]] call CBA_fnc_globalEvent;
                    [QGVAR(loadoutFixes), [_faction, _unitType, ADMIN_FIXES_EVENT_SET_OVERRIDE, _loadout], format ["%1:%2:%3", _faction, _unitType, ADMIN_FIXES_EVENT_SET_OVERRIDE]] call CBA_fnc_globalEventJIP;
                } else {
                    hint format ["Incorrect input: %1", _notFound];
                };
            };
        };
        case POTATO_LOADOUTS_BUTTON_ADD: {
            private _additions = [];
            {
                private _idx = _x find "[";
                if (_idx > 0 && {_x select [0, _idx] == "additions"}) exitWith {
                    private _arr = parseSimpleArray (_x select [_idx]);
                    _arr call _fnc_confirmOutput;
                    _additions = _arr;
                };
            } forEachReversed _loadoutToParse; // should be the last one
            if (_additions isNotEqualTo (_currChanges#1)) then {
                if (_notFound isEqualTo []) then {
                    ["potato_adminMsg", [format ["Adding loadout items for %1 [%2]", _unitType, _faction], profileName]] call CBA_fnc_globalEvent;
                    [QGVAR(loadoutFixes), [_faction, _unitType, ADMIN_FIXES_EVENT_SET_ADDITION, _additions], format ["%1:%2:%3", _faction, _unitType, ADMIN_FIXES_EVENT_SET_ADDITION]] call CBA_fnc_globalEventJIP;
                } else {
                    hint format ["Incorrect input: %1", _notFound];
                };
            };
        };
    };
};
