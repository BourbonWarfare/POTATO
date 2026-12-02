#include "..\script_component.hpp"
#include "\z\potato\addons\assignGear\shared_macros.hpp"
/*
* Author: Lambda.Tiger
* This function takes a selected class, gathers relevant information from the
* current admin menu tab, and then populates the edit box with a readout of all
* the current classes with the applied adminFixes, and an additional additions
* array.
*
* Arguments:
* _classListCtrl - The listBox control of classes <CONTROL>
* _lbCurSel - The current selection index of _classListCtrl <NUMBER>
*
* Return Value:
* None
*
* Examples:
* (BIS EH Args for listBox selection changed)
*
* Public: No
*/
params ["_classListCtrl", "_lbCurSel"];
private _ctrlGrp = ctrlParentControlsGroup _classListCtrl;
private _loadoutEditBox = _ctrlGrp controlsGroupCtrl POTATO_LOADOUTS_EDITBOX;
private _factionList = _ctrlGrp controlsGroupCtrl POTATO_LOADOUTS_FACTION_SELECT;
private _faction = _factionList lbText lbCurSel _factionList;
private _factionPath = EGVAR(assignGear,customLoadoutPaths) getOrDefault [_faction, missionConfigFile >> "CfgLoadouts" >> _faction, true];
private _loadPath = _factionPath >> (_classListCtrl lbData _lbCurSel);
private _adminFixesHash = EGVAR(assignGear,loadoutCache) getOrDefault ["adminFixes", createHashMap, true];
(_adminFixesHash getOrDefault [_loadPath, [createHashMap, []], true]) params ["_override", "_additions"];

private _loadoutArr = [];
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
    private _ovrArr = _override getOrDefault [_key, -1];
    private _arr = getArray (_loadPath >> _x);
    if (_ovrArr isNotEqualTo -1) then {
        _arr = _ovrArr;
    };
    if (_arr isNotEqualTo [] && {_arr#0 isEqualType []}) then {
        _loadoutArr pushBack format ["%1[] = [", _x];
        private _checkLeng = -1 + count _arr;
        {
            if (_forEachIndex == _checkLeng) then {
                _loadoutArr pushBack format ["%1", _x];
            } else {
                _loadoutArr pushBack format ["%1,", _x];
            }
        } forEach _arr;
        _loadoutArr pushBack "];"
    } else {
        _loadoutArr pushBack format ["%1[] = %2;", _x, _arr];
    };
} forEach POTATO_LOADOUTS_CLASSES;

if (_additions isNotEqualTo [] && {_additions#0 isEqualType []}) then {
    _loadoutArr pushBack "additions[] = [";
    private _checkLeng = -1 + count _additions;
    {
        if (_forEachIndex == _checkLeng) then {
            _loadoutArr pushBack format ["%1", _x];
        } else {
            _loadoutArr pushBack format ["%1,", _x];
        }
    } forEach _additions;
    _loadoutArr pushBack "];"
} else {
    _loadoutArr pushBack format ["additions[] = %1;", _additions];
};

_loadoutEditBox ctrlSetText (_loadoutArr joinString endl);
