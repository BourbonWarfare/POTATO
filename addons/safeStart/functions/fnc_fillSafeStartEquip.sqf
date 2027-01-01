#include "..\script_component.hpp"
#include "\z\potato\addons\missionTesting\script_macros.hpp"
#define LASER_RANGE_FINDER ["rangefinder", "ace_vector", "cup_vector21nite", "cup_binocular_vector", "ace_vectorday","gm_lp7_oli","gm_lpr1_oli","ace_yardage450","cup_soflam"]
#define CLASSES_TO_CHECK ["rifleman", "ftl", "sl", "plt", "sm", "rto", "artl", "aar", "mmgag", "lat", "ar"]
#define STANDARD_COLOR "#bbbbbb"
#define ATTENTION_COLOR "#ffffff"
#define HIGH_ATTENTION_COLOR "#febf62"
#define CFG_WEAPONS_SMALL_ITEM_MIN 131072
#define MAX_RECURSE_DEPTH 5
/***************************************************************************
* Author: Lambda.Tiger
*
* Description:
* This function displays gear and setting deviations from "standard."
* Focusing on navigation tools like GPS, night vision / flashlight equipment,
* settings like group markers. This setting does expect to find
*
* Arguments:
* 0: The safeStartEquip ctrl group <CONTROL>
*
* Return:
* None
*
* Example:
* [] call potato_safeStart_fnc_fillSafeStartEquip;
******************************************************************************/
params [["_ctrlGroup", controlNull, [controlNull]]];

if (isNull _ctrlGroup) exitWith {};
private _missionTypeEnum = getMissionConfigValue [QEGVAR(missionTesting,missionType), 0];
if (GVAR(showTimer) != 2) exitWith {
    _ctrlGroup ctrlShow false;
    private _ctrlGroupParent = ctrlParentControlsGroup _ctrlGroup;
    (_ctrlGroupParent controlsGroupCtrl IDC_SAFESTARTEQUIP_BACKGROUND) ctrlShow false;
};
_ctrlGroup ctrlShow true;
private _ctrlGroupParent = ctrlParentControlsGroup _ctrlGroup;
(_ctrlGroupParent controlsGroupCtrl IDC_SAFESTARTEQUIP_BACKGROUND) ctrlShow true;
/// Loadouts for your sides units into hashmap
private _sidePlayer = if (playerSide == sideLogic) then { // specs see the most populous side
    private _unitCounts = [west, east, resistance, civilian] apply {{isPlayer _x && alive _X} count units _x};
    [west, east, resistance, civilian] select (_unitCounts find (selectMax _unitCounts))
} else {
    playerSide
};
private _configRoot = missionConfigFile >> "CfgLoadouts" >> (
    switch (_sidePlayer) do {
        case west: {"potato_w"};
        case east: {"potato_e"};
        case resistance: {"potato_i"};
        case civilian: {"CIV_F"};
        default {"potato_w"};
    }
);
private _cfgWeapons = configFile >> "CfgWeapons";
private _cfgMagazines = configFile >> "CfgMagazines";
private _fnc_isFlashlight = {
    params ["_cfgPath", ["_initialConfig", _cfgPath], ["_depth", 1]];
    if (_depth > MAX_RECURSE_DEPTH) exitWith {false};
    private _isFlashlight = false;
    { // is flashlight
        if (isClass (_x >> "Attenuation")) exitWith {
            _isFlashlight = true;
        };
    } forEach configClasses [_cfgPath >> "ItemInfo", 0, true, false];
    if !(_isFlashlight) then { // is an alt-class flashlight
        private _nextClass = _cfgWeapons >> (getText (_cfgPath >> "MRT_SwitchItemNextClass"));
        if (_nextClass != _initialConfig && !isNull _nextClass) then {
            _isFlashlight = [_nextClass, _initialConfig, _depth + 1] call _fnc_isFlashlight;
        };
    };
    _isFlashlight
};
private _unitHash = createHashMap;
private _flashLights = [];
private _nvgs = [];
private _explosives = [];
private _equipmentCheck = createHashMap;
private _flashLightTestHash = createHashMap;
{
    private _gearArray = [];
    {
        {
            (_x splitString ":") params ["_item"];
            _gearArray pushBack toLowerANSI _item;
        } forEach flatten getArray _x;
    } forEach configProperties [_x];
    _gearArray = _gearArray arrayIntersect _gearArray;
    {
        _equipmentCheck getOrDefaultCall [_x, {
            call {
                if (getText (_cfgMagazines >> _x >> QACEGVAR(explosives,setupObject)) != "") exitWith {
                    _explosives pushBackUnique _x;
                    0
                };
                private _cfgPath = _cfgWeapons >> _x;
                if (!isClass _cfgPath) then {continue};
                if ("NVG" in (getText (_cfgPath >> "simulation"))) exitWith {
                    _nvgs pushBackUnique _x;
                    1
                };
                if (!(_x in _flashLights) && {_flashLightTestHash getOrDefaultCall [_x, {[_cfgPath] call _fnc_isFlashlight}, true]}) exitWith {
                    _flashLights pushBackUnique _x;
                    2
                };
                -1
            }
        }, true];
    } forEach _gearArray;
    _unitHash set [toLowerANSI configName _x, _gearArray];
} forEach (CLASSES_TO_CHECK apply {_configRoot >> _x});

/// Settings
private _textArr = ["<t align='left' size='0.85'><t font='PuristaBold' size='1'>Mission</t>"];
private _menuXPos = profileNamespace getVariable [QUOTE(TRIPLES(igui,GVAR(grid),x)), SAFESTART_MENU_DEFAULT_X];
if (_menuxPos > 0.5) then {
    _textArr = ["<t align='right' size='0.85'><t font='PuristaBold' size='1'>Mission</t>"];
    private _title = _ctrlGroup controlsGroupCtrl IDC_SAFESTARTEQUIP_TITLE;
    _title ctrlSetStructuredText parseText "<t align='right'>Safe Start Info</t>"
};
private _missionType = A_MISSION_TYPE_ABBREV#_missionTypeEnum;

_textArr pushBack format ["Mission Type: %1", _missionType];
//// Timings
private _safeStartLength = getMissionConfigValue [QEGVAR(missionTesting,SSTimeGiven), 0];
private _missionLength = getMissionConfigValue [QEGVAR(missionTesting,missionTimeLength), 0];
// TEMP CODE Remove cicrca 2026-10-01
if (_safeStartLength > 0 && _safeStartLength < 30) then {
    _safeStartLength = _safeStartLength * 60; // assume it was in minutes, convert to seconds
};
if (_missionLength > 0 && _missionLength < 200) then {
    _missionLength = _missionLength * 60; // assume it was in minutes, convert to seconds
};
// END TEMP CODE Remove cicrca 2026-10-01
private _safeStartInBounds = true;
private _missionLengthInBounds = true;
if !(_safeStartLength isEqualType 0) then {_safeStartLength = 0};
if !(_missionLength isEqualType 0) then {_missionLength = 0};
// inefficient to do substring searches, but allows for changes to mission
// types without needing to rewrite this switch statement
switch (true) do {
    case ("long" in toLowerANSI _missionType): { // LC
        _safeStartInBounds = _safeStartLength == 15 * 60;
        _missionLengthInBounds = _missionLength >= 90 * 60 && _missionLength <= 120 * 60;
    };
    case ("coop" in toLowerANSI _missionType): { // Coop
        _safeStartInBounds = _safeStartLength == 15 * 60;
        _missionLengthInBounds = _missionLength >= 60 * 60 && _missionLength <= 75 * 60;
    };
    case ("tvt" in toLowerANSI _missionType): { // TvT
        _safeStartInBounds = _safeStartLength == 10 * 60;
        _missionLengthInBounds = _missionLength >= 30 * 60 && _missionLength <= 40 * 60;
    };
};
// Safe start length
if (_safeStartInBounds) then {
    _textArr pushBack format [
        QUOTE(<t color=QUOTE(STANDARD_COLOR)>Safe Start Length: %1</t>),
        [_safeStartLength, "M:SS"] call CBA_fnc_formatElapsedTime
    ];
} else {
    _textArr pushBack format [
        QUOTE(<t color=QUOTE(ATTENTION_COLOR)>Safe Start Length: %1</t>),
        [_safeStartLength, "M:SS"] call CBA_fnc_formatElapsedTime
    ];
};
// Safe Start auto ends
if (EGVAR(safeStart,safeStartForceEnd)) then {
    _textArr pushBack QUOTE(<t color=QUOTE(ATTENTION_COLOR)>Safe Start Hard Limit: Yes</t>);
} else {
    _textArr pushBack QUOTE(<t color=QUOTE(STANDARD_COLOR)>Safe Start Hard Limit: No</t>);
};
// Mission Length
if (_missionLengthInBounds) then {
    _textArr pushBack format [
        QUOTE(<t color=QUOTE(STANDARD_COLOR)>Mission Length: %1</t>),
        [_missionLength] call CBA_fnc_formatElapsedTime
    ];
} else {
    _textArr pushBack format [
        QUOTE(<t color=QUOTE(ATTENTION_COLOR)>Mission Length: %1</t>),
        [_missionLength] call CBA_fnc_formatElapsedTime
    ];
};

//// Markers
_textArr pushBack "<t font='PuristaBold' size='1'>Markers</t>";
// Group & Unit markers
if (EGVAR(markers,groupAndUnitEnabled)) then {
    _textArr pushBack QUOTE(<t color=QUOTE(STANDARD_COLOR)>Blue Force Tracker: On</t>);
} else {
    _textArr pushBack QUOTE(<t color=QUOTE(ATTENTION_COLOR)>Blue Force Tracker: Off</t>);
};
// inter group markers
if (EGVAR(markers,intraFireteamEnabled)) then {
    if (EGVAR(markers,intraFireteam_occlude)) then {
        _textArr pushBack QUOTE(<t color=QUOTE(ATTENTION_COLOR)>Unit Map Markers: Occluded</t>);
    } else {
        _textArr pushBack QUOTE(<t color=QUOTE(STANDARD_COLOR)>Unit Map Markers: On</t>);
    };
} else {
    _textArr pushBack QUOTE(<t color=QUOTE(ATTENTION_COLOR)>Unit Map Markers: Off</t>);
};

//// Gear
_textArr pushBack "<t font='PuristaBold' size='1'>Equipment</t>";
// Radios
private _itemBoolArray = [
    "acre_prc343" in (_unitHash getOrDefault ["rifleman", []]),
    "acre_prc343" in (_unitHash getOrDefault ["ftl", []]),
    "acre_prc343" in (_unitHash getOrDefault ["sl", []]),
    "acre_prc148" in (_unitHash getOrDefault ["sl", []]),
    "acre_prc148" in (_unitHash getOrDefault ["plt", []]),
    "acre_prc148" in (_unitHash getOrDefault ["sm", []]),
    "acre_prc148" in (_unitHash getOrDefault ["rto", []])
];
private _subString = switch (true) do {
    case (_itemBoolArray#0 && _itemBoolArray#3): {"Full"};
    case (_itemBoolArray#1 && _itemBoolArray#2 && _itemBoolArray#3): {"FTL+"};
    case (_itemBoolArray#3): {"SL+"};
    case (_itemBoolArray#6): {"RTO"};
    default {"None"};
};
_textArr pushBack format ["<t color=""%1"">Radios: " + _subString +"</t>", [ATTENTION_COLOR, STANDARD_COLOR] select (_subString == "full")];
_textArr pushBack format ["<t color=""%1"">Medical Net: " + (["None", "Yes"] select (_itemBoolArray#5)) +"</t>", [ATTENTION_COLOR, STANDARD_COLOR] select (_itemBoolArray#5)];

// GPS, MicroDAGR
_itemBoolArray = [
    "ace_microdagr" in (_unitHash getOrDefault ["sl", []]),
    "ace_microdagr" in (_unitHash getOrDefault ["plt", []]),
    "ace_microdagr" in (_unitHash getOrDefault ["artl", []]),
    "itemgps" in (_unitHash getOrDefault ["ftl", []]),
    "itemgps" in (_unitHash getOrDefault ["sl", []]),
    "itemgps" in (_unitHash getOrDefault ["plt", []]),
    "ace_microdagr" in (_unitHash getOrDefault ["ftl", []])
];
_subString = switch (true) do {
    case (_itemBoolArray#0 && _itemBoolArray#1 && _itemBoolArray#6): {"FTL+"};
    case (_itemBoolArray#0 && _itemBoolArray#1 && _itemBoolArray#2): {"SL+ + Arty"};
    case (_itemBoolArray#0 && _itemBoolArray#1): {"SL+"};
    case (_itemBoolArray#1): {"PLT+"};
    default {"None"};
};
_textArr pushBack format ["<t color=""%1"">MicroDAGR: " + _subString +"</t>", [ATTENTION_COLOR, STANDARD_COLOR] select (_subString == "SL+" || _subString == "FTL+")];
_subString = switch (true) do {
    case (_itemBoolArray#3 && _itemBoolArray#4 && _itemBoolArray#5): {"FTL+"};
    case (_itemBoolArray#4 && _itemBoolArray#5): {"SL+"};
    case (_itemBoolArray#5): {"PLT+"};
    default {"None"};
};
_textArr pushBack format ["<t color=""%1"">GPS: " + _subString +"</t>", [ATTENTION_COLOR, STANDARD_COLOR] select (_subString == "FTL+")];

// Laser Range Finders
_itemBoolArray = [
    (LASER_RANGE_FINDER arrayIntersect (_unitHash getOrDefault ["sl", []])) isNotEqualTo [],
    (LASER_RANGE_FINDER arrayIntersect (_unitHash getOrDefault ["plt", []])) isNotEqualTo []
];
_subString = switch (true) do {
    case (_itemBoolArray#0 && _itemBoolArray#1): {"SL+"};
    case (_itemBoolArray#1): {"PLT+"};
    default {"None"};
};
_textArr pushBack format ["<t color=""%1"">Laser Rangefinder: " + _subString +"</t>", [ATTENTION_COLOR, STANDARD_COLOR] select (_subString == "SL+")];

// Shovels
_itemBoolArray = [
    "ace_entrenchingtool" in (_unitHash getOrDefault ["plt", []]),
    "ace_entrenchingtool" in (_unitHash getOrDefault ["sl", []]),
    "ace_entrenchingtool" in (_unitHash getOrDefault ["ftl", []]),
    "ace_entrenchingtool" in (_unitHash getOrDefault ["aar", []]),
    "ace_entrenchingtool" in (_unitHash getOrDefault ["mmgag", []]),
    "ace_entrenchingtool" in (_unitHash getOrDefault ["rifleman", []])
];
_subString = switch (true) do {
    case (_itemBoolArray#5 && _itemBoolArray#3 && _itemBoolArray#2): {"Yes"};
    case (_itemBoolArray#0 && _itemBoolArray#1 && _itemBoolArray#2): {"FTL+"};
    case (_itemBoolArray#3 || _itemBoolArray#4): {"Assistants"};
    default {"None"};
};
_textArr pushBack format ["<t color=""%1"">Entrenching Tool: " + _subString +"</t>", [ATTENTION_COLOR, STANDARD_COLOR] select (_subString == "Yes")];

// Explosives
_itemBoolArray = [
    (_explosives arrayIntersect (_unitHash getOrDefault ["rifleman", []])) isNotEqualTo [],
    (_explosives arrayIntersect (_unitHash getOrDefault ["lat", []])) isNotEqualTo [],
    (_explosives arrayIntersect (_unitHash getOrDefault ["ftl", []])) isNotEqualTo [],
    (_explosives arrayIntersect (_unitHash getOrDefault ["sl", []])) isNotEqualTo []
];
_subString = switch (true) do {
    case (_itemBoolArray#2 && _itemBoolArray#3): {"FTL+"};
    case (_itemBoolArray#2): {"FTL"};
    case (_itemBoolArray#3): {"SL+"};
    default {""};
};
if (_itemBoolArray#1) then {
    if (_subString == "") then {
        _subString = "RAT";
    } else {
        _subString = _subString + ", RAT";
    };
};
if (_itemBoolArray#0) then {
    if (_subString == "") then {
        _subString = "Rifle";
    } else {
        _subString = _subString + ", Rifle";
    };
};
if (_subString == "") then {_subString = "None"};
_textArr pushBack format ["<t color=""%1"">Demo: " + _subString +"</t>", [ATTENTION_COLOR, STANDARD_COLOR] select (_subString == "None")];

// NVGs
_itemBoolArray = [
    (_nvgs arrayIntersect (_unitHash getOrDefault ["rifleman", []])) isNotEqualTo [],
    (_nvgs arrayIntersect (_unitHash getOrDefault ["ftl", []])) isNotEqualTo [],
    (_nvgs arrayIntersect (_unitHash getOrDefault ["sl", []])) isNotEqualTo [],
    (_nvgs arrayIntersect (_unitHash getOrDefault ["plt", []])) isNotEqualTo []
];
_subString = switch (true) do {
    case (_itemBoolArray#0): {"All"};
    case (_itemBoolArray#1): {"FTL+"};
    case (_itemBoolArray#2): {"SL+"};
    case (_itemBoolArray#3): {"PLT+"};
    default {"None"};
};
_textArr pushBack format ["<t color=""%1"">Night Vision: " + _subString +"</t>", [ATTENTION_COLOR, STANDARD_COLOR] select (_subString == "None")];
// Flashlight
_itemBoolArray = [
    (_flashLights arrayIntersect (_unitHash getOrDefault ["rifleman", []])) isNotEqualTo [],
    (_flashLights arrayIntersect (_unitHash getOrDefault ["ar", []])) isNotEqualTo [],
    (_flashLights arrayIntersect (_unitHash getOrDefault ["lat", []])) isNotEqualTo [],
    (_flashLights arrayIntersect (_unitHash getOrDefault ["ftl", []])) isNotEqualTo []
];
_subString = switch (true) do {
    case (_itemBoolArray#0 && _itemBoolArray#1 && _itemBoolArray#2 && _itemBoolArray#3): {"All"};
    case (_itemBoolArray#0 && _itemBoolArray#2 && _itemBoolArray#3): {"All but AR"};
    case (_itemBoolArray#0 && _itemBoolArray#1 && _itemBoolArray#2): {"All but FTL+"};
    case (_itemBoolArray#0 && _itemBoolArray#1): {"All but AR/FTL+"};
    default {"None"};
};
_textArr pushBack format ["<t color=""%1"">Flashlights: " + _subString + "</t>", [ATTENTION_COLOR, STANDARD_COLOR] select (_subString == "None")];

private _control = _ctrlGroup controlsGroupCtrl IDC_SAFESTARTEQUIP_TEXT;
_control ctrlSetStructuredText parseText (_textArr joinString "<br/>");
