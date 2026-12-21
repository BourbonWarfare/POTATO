#include "\z\potato\addons\aiGPFixes\script_component.hpp"
/*
 * Author: Lambda.Tiger
 * Outputs useful information and relevant changes to align all grenade
 * launchers accuracy with our desired values of AI inaccuracy. It outputs
 * the required addons array, class changes, relevant base classes, etc for
 * each addon requested. Will need some editing depending on whether firemodes
 * should be changed.
 *
 * Arguments:
 * 0: Array of pairs of mod cfgPatches regex string and short name for diag logging <ARRAY>
 * 1: Base UGL classname <STRING>
 *
 * Return Value:
 * None
 *
 * Example:
 * call compileScript ["\z\potato\addons\aiGPFixes\scripts\gpModes.sqf"];
 *
 * Public: No
 */
params [["_mods", [
    ["rhs_.*/gi", "RHS AFRF"],
    ["cup_.*/gi", "CUP"],
    ["ptv_.*/gi", "PTV"],
    ["nia_.*|hlc_.*|hlc.*|sp_.*/gi", "NIArms", ["NIA_RifleGrenade"]],
    ["gm_.*/gi", "GM"],
    ["gx_.*/gi", "GX Drones"],
    ["cwr3_.*/gi", "CWR3"],
    [".*_vietnam_.*/gi", "SOG"],
    ["A3_.*/gi", "Vanilla"]
]], ["_uglClassname", "UGL_F"]];
private _cfgWps = configFile >> "cfgWeapons";
private _allClasses = "getNumber (_x >> ""type"") == 1" configClasses _cfgWps;
private _baseUGL = _cfgWps >> _uglClassname;
private _baseUGLName = configName _baseUGL;
diag_log text "";
diag_log text "";
diag_log text "";
private _fnc_inheritsFrom = {
    private _inheritsFromUGL = false;
    private _temp = _this;
    while {!isNull _temp} do {//IGNORE_PRIVATE_WARNING["_baseUGL"];
        if (_temp == _baseUGL) exitWith {_inheritsFromUGL = true};
        _temp = inheritsFrom _temp;
    };
    _inheritsFromUGL
};
{
    _x params ["_rgxStr", "_name", ["_extraBase", []]];
    private _printedBase = [];
    private _baseClasses = [];
    private _fireModeBases = [];
    private _toPrint = [];
    private _addons = [];
    diag_log text _name;
    private _classes = _allClasses select {(configSourceAddonList _x) select {_x regexMatch _rgxStr} isNotEqualTo []};
    _allClasses = _allClasses - _classes;
    {
        private _class = _x;
        private _added = false;
        private _muzzles = (getArray (_x >> "muzzles")) apply {toLowerANSI _x};
        {
            private _inheritsFromUGL = false;
            private _temp = _x;
            while {!isNull _temp} do {
                if (_temp == _baseUGL) exitWith {_inheritsFromUGL = true};
                _temp = inheritsFrom _temp;
            };
            if ("this" != configName _x && _inheritsFromUGL) then {
                if !(_added) then {
                    _baseClasses pushBackUnique configName inheritsFrom _class;
                    _printedBase pushBack configName _class;
                    _toPrint pushBack formatText ["class %1: %2 {", configName _class, configName inheritsFrom _class];
                    _toPrint pushBack text ("    aiDispersionCoefX = " + QUOTE(AI_DISPERSION_X;));
                    _toPrint pushBack text ("    aiDispersionCoefY = " + QUOTE(AI_DISPERSION_Y;));
                    _added = true;
                };
                private _muzzle = _x;
                private _modes = [];
                _toPrint pushBack formatText ["    class %1: %2 {", configName _muzzle, configName inheritsFrom _muzzle];
                {
                    private _firemode = _muzzle >> _x;
                    private _firemodeName = configName _firemode;
                    private _inheritsFromName = configName inheritsFrom _firemode;
                    _fireModeBases pushBackUnique _inheritsFromName;
                    _toPrint pushBack formatText ["        class %1: %2 {", _firemodeName, [_inheritsFromName, _firemodeName] select (_inheritsFromName == _baseUGLName)];
                    _toPrint pushBack text ("            aiDispersionCoefX = " + QUOTE(AI_DISPERSION_X;));
                    _toPrint pushBack text ("            aiDispersionCoefY = " + QUOTE(AI_DISPERSION_Y;));
                    _toPrint pushBack text "        };";

                } forEach getArray (_muzzle >> "modes");
                _toPrint pushBack text "    };";
            };
        } forEach ("true" configClasses _class);
        if (_added) then {
            _toPrint pushBack text "};";
            _addons pushBackUnique ((configSourceAddonList _class)#0);
        };
    } forEach _classes;
    private _rootUGLOutput = [];
    _rootUGLOutput pushBack formatText ["class %1;", configName inheritsFrom _baseUGL];
    _rootUGLOutput pushBack formatText ["class %1: %2 {", configName _baseUGL, configName inheritsFrom _baseUGL];
    {
        private _mode = _baseUGL >> _x;
        private _inheritsFromName = configName inheritsFrom _mode;
        _fireModeBases pushBackUnique _inheritsFromName;
        _rootUGLOutput pushBack formatText ["    class %1: %2 {", configName _mode, _inheritsFromName];
        _rootUGLOutput pushBack text "        aiDispersionCoefX = 6;";
        _rootUGLOutput pushBack text "        aiDispersionCoefY = 12;";
        _rootUGLOutput pushBack text "    };";
    } forEach (getArray (_baseUGL >> "modes"));
    _rootUGLOutput pushBack text "};";
    diag_log text "// Firemode in config root";
    {
        diag_log formatText ["class %1;", _x];
    } forEach _fireModeBases;
    diag_log text "";
    diag_log text "// Weapon base classes in CfgWeapons";
    {diag_log _x} forEach _rootUGLOutput;
    {
        if ((configSourceAddonList _x) select {_x regexMatch _rgxStr} isEqualTo [] || configName _x in _extraBase) then {continue};
        private _muzzle = _x;
        diag_log formatText ["class %1: %2 {", configName _x, configName inheritsFrom _x];
        {
            private _firemode = _muzzle >> _x;
            _fireModeBases pushBackUnique configName inheritsFrom _firemode;
            diag_log formatText ["    class %1: %2 {", configName _firemode, configName inheritsFrom _firemode];
            diag_log text "        aiDispersionCoefX = 6;";
            diag_log text "        aiDispersionCoefY = 12;";
            diag_log text "    };";
        } forEach getArray (_muzzle >> "modes");
        diag_log text "};"
    } forEach ("_x call _fnc_inheritsFrom" configClasses _cfgWps);
    diag_log text "";
    {
        diag_log formatText ["class %1;", _x];
    } forEach (_baseClasses - _printedBase);
    diag_log text "";
    diag_log text "// Weapons classes in CfgWeapons";
    {diag_log _x} forEach _toPrint;
    diag_log text "";
    diag_log text "";
    diag_log text "";
    diag_log formatText ["requiredAddons[] = %1", _addons];
    diag_log text "";
    diag_log text "";
    diag_log text "";
} forEach _mods;
