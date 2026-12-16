#include "script_component.hpp"

TRACE_1("params",_this);

["potato_adminMsg", ["Doing Weapon Test", profileName]] call CBA_fnc_globalEvent;

//Needs a player to add to breifing:
if ((isNull player) || {!alive player}) exitWith {};

private _westClasses = [];
private _eastClasses = [];
private _indClasses = [];
private _civClasses = [];

private _handledClasses = [];
private _noMedical = [];
private _cfgWeapons = configFile >> "CfgWeapons";
private _cfgMagazines = configFile >> "CfgMagazines";

private _fncGetWeaponInfo = {
    params ["_weaponClassname"];
    if (_weaponClassname == "") exitWith {};
    if (_weaponClassname == "throw") then {
        _unitText = _unitText + "[Thrown: ";
    };
    private _config = _cfgWeapons >> _weaponClassname;
    private _muzzles = getArray (_config >> "muzzles");
    {
        private _muzzleConfig = if (_x == "this") then {
            _config;
        } else {
            _config >> _x
        };
        private _weaponName = getText (_muzzleConfig >> "displayName");
        private _mags = [_muzzleConfig] call CBA_fnc_compatibleMagazines;
        private _weaponPic = getText (_muzzleConfig >> "picture");
        if (!fileExists _weaponPic && {fileExists (_weaponPic + ".paa")}) then {_weaponPic = _weaponPic + ".paa"};
        private _muzzleText = if (_weaponClassname == "throw") then {
            format [""];
        } else {
            format ["[<img image='%1' width='40' height='20'/>", _weaponPic];
        };
        if (_x == "this") then {
            private _weaponAttachments = _unit weaponAccessories _weaponClassname;
            private _scope = _weaponAttachments select 2;
            if (_scope != "") then {
                private _scopeConfig = configFile >> "CfgWeapons" >> _scope;
                private _minZoom = 999; //FOV, so smaller is more zoomed in
                {
                    if (isNumber (_x >> "opticsZoomMin")) then {_minZoom = _minZoom min (getNumber (_x >> "opticsZoomMin"));};
                    if (isText (_x >> "opticsZoomMin")) then {_minZoom = _minZoom min (call compile getText (_x >> "opticsZoomMin"));};
                    nil
                } count configProperties [_scopeConfig >> "ItemInfo" >> "OpticsModes"];
                private _scopeImage = getText (_scopeConfig >> "picture");
                _muzzleText = _muzzleText + format ["(<img image='%1' width='20' height='20'/>:%2x) ", _scopeImage, ((floor (2.5 / _minZoom))/10)];
            };
        };
        private _hasMags = false;
        {
            private _magazineClassname = _x;
            private _count = 0;
            {
                if ((_x select 0) == _magazineClassname) then {
                    _hasMags = true;
                    _usedAmmo pushBack _magazineClassname;
                    _count = _count + (_x select 1);
                };
            } forEach (magazinesAmmoFull _unit);
            if (_count > 0) then {
                private _magPic = getText (_cfgMagazines >> _magazineClassname >> "picture");
                if (!fileExists _magPic && {fileExists (_magPic + ".paa")}) then {
                    _magPic = _magPic + ".paa"
                };
                _muzzleText = _muzzleText + format ["<img image='%1' width='16' height='16'/>:%2 ", _magPic, _count];
            };
        } forEach _mags;
        if (_weaponClassname == "throw") then {
            if (_hasMags) then {
                _unitText = _unitText + _muzzleText;
            };
        } else {
            _unitText = _unitText + _muzzleText + "]<br/>";
        };
    } forEach _muzzles;
    if (_weaponClassname == "throw") then {
        _unitText = _unitText + "]<br/>";
    };
};

{
    private _unit = _x;
    private _classname = typeOf _unit;

    if (!(_classname in _handledClasses)) then {
        _handledClasses pushBack _classname;
        private _displayName = getText (configFile >> "CfgVehicles" >> _classname >> "displayName");
        private _xIcon = getText (configFile >> "CfgVehicles" >> _classname >> "icon");
        private _image = getText (configFile >> "CfgVehicleIcons" >> _xIcon);
        private _color = "";
        private _sideArray = [];

        switch (side _x) do {
        case (west): {
                _color = "#0088EE"; //0,0.45,0.9,1
                _sideArray = _westClasses;
            };
        case (east): {
                _color = "#DD0000"; //0,0.45,0.9,1
                _sideArray = _eastClasses;
            };
        case (resistance): {
                _color = "#00DD00"; //0,0.45,0.9,1
                _sideArray = _indClasses;
            };
            default {
                _color = "#880099"; //0,0.45,0.9,1
                _sideArray = _civClasses;
            };
        };
        private _unitText = format ["<font color='%1' size='12'>%2</font> - %3<br/>", _color, _displayName, _classname];
        private _usedAmmo = [];
        [primaryWeapon _unit] call _fncGetWeaponInfo;
        [secondaryWeapon _unit] call _fncGetWeaponInfo;
        [handgunWeapon _unit] call _fncGetWeaponInfo;
        ["throw"] call _fncGetWeaponInfo;
        // Medical items
        private _items = items _unit;
        private _extraAmmo = (magazines _unit) - _usedAmmo;
        private _itemMag = _items + _extraAmmo; // catch PKs
        private _uniqueMed = (_itemMag arrayIntersect _itemMag) select {1 == getNumber ((_x call CBA_fnc_getItemConfig) >> "ACE_isMedicalItem")};
        _extraAmmo = _extraAmmo - _uniqueMed;
        {
            private _medItem = _x;
            _uniqueMed set [_forEachIndex, [_medItem, {_x == _medItem} count _itemMag]];
        } forEach _uniqueMed;
        _unitText = _unitText + "[Medical]<br/>";
        if (_uniqueMed isEqualTo []) then {
            _noMedical pushBack _classname;
            _unitText = _unitText + "<font color='#FF0000' size='18'>NONE</font><br/>";
        };
        {
            _x params ["_classname", "_count"];
            if (_count == 0) then {continue};
            private _class = _classname call CBA_fnc_getItemConfig;
            private _itemPic = getText (_class >> "picture");
            _unitText = _unitText + format ["%2x <img image='%1' width='16' height='16'/>%3<br/>", _itemPic, _count, getText (_class >> "displayName")];
        } forEach _uniqueMed;
        if (_extraAmmo isNotEqualTo []) then {
            _unitText = _unitText + "[Extra: ";
            {
                private _magPic = getText (_cfgMagazines >> _x >> "picture");
                _unitText = _unitText + format ["<img image='%1' width='16' height='16'/> ", _magPic];
            } forEach _extraAmmo;
            _unitText = _unitText + "]<br/>";
        };
        private _has343 = [_unit, "ACRE_PRC343"] call acre_api_fnc_hasKindOfRadio;
        private _has148 = [_unit, "ACRE_PRC148"] call acre_api_fnc_hasKindOfRadio;
        private _has117 = [_unit, "ACRE_PRC117F"] call acre_api_fnc_hasKindOfRadio;
        _unitText = _unitText + format ["[Radios: %1%2%3]<BR/>", ["", "343 "] select _has343, ["", "148"] select _has148, ["", "117"] select _has117];

        _sideArray pushBack _unitText;
    };
} forEach allUnits;


private _textArray = ["<font size=28>Weapon Report</font>", format ["Weapon Report at %1 minutes:", floor (time/60)]];
if (_noMedical isNotEqualTo []) then {
    _textArray pushBack "<font size=20>No medical for classes</font>";
    private _subStr = "";
    {
        if (_forEachIndex > 0) then {
            _subStr = format ["%1, %2", _subStr, _x];
        } else {
            _subStr = _x;
        };
    } forEach _noMedical;
    _textArray pushBack _subStr;
    _textArray pushBack "";
};

_textArray append _westClasses;
_textArray append _eastClasses;
_textArray append _indClasses;
_textArray append _civClasses;

if !(player diarySubjectExists "POTATO") then {
    player createDiarySubject ["POTATO", "POTATO"];
};

private _noEntryFound = true;
private _diaryEntries = player allDiaryRecords "POTATO";
{
    _x params ["_idx", "_title", "", "", "", "", "", "", "_record"];
    if (_title == "Weapon Report") exitWith {
        player setDiaryRecordText [["POTATO", _record], ["Weapon Report", _textArray joinString "<br/>"]];
        _noEntryFound = false;
    };
} forEach _diaryEntries;

if (_noEntryFound) then {
    player createDiaryRecord ["POTATO", ["Weapon Report", _textArray joinString "<br/>"], taskNull, "NONE", false];
};
