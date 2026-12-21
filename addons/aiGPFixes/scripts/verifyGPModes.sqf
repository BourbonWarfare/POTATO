#include "\z\potato\addons\aiGPFixes\script_component.hpp"
private _cfgWps = configFile >> "cfgWeapons";
private _allClasses = "getNumber (_x >> ""type"") == 1" configClasses _cfgWps;
private _baseUGL = _cfgWps >> "GrenadeLauncher";
private _baseUGLName = configName _baseUGL;
private _errors = [];
{
    private _class = _x;
    private _muzzles = (getArray (_x >> "muzzles")) apply {toLowerANSI _x};
    {
        private _muzzle = _class >> _x;
        private _inheritsFromUGL = false;
        private _temp = _muzzle;
        while {!isNull _temp} do {
            if (_temp == _baseUGL) then {_inheritsFromUGL = true};
            _temp = inheritsFrom _temp;
        };
        if ("this" != _x && _inheritsFromUGL) then {
            {
                private _firemode = _muzzle >> _x;
                if (getNumber (_firemode >> "aiDispersionCoefX") != AI_DISPERSION_X || getNumber (_firemode >> "aiDispersionCoefY") != AI_DISPERSION_Y) then {
                    _errors pushBack configName _class;
                };
            } forEach getArray (_muzzle >> "modes");
        };
    } forEach _muzzles;
} forEach _allClasses;
{
    diag_log formatText ["[POTATO][aiGPFixes] Improper config of [%1] AI aim GP dispersion", _x];
} forEach _errors;
diag_log formatText ["[POTATO][aiGPFixes] Finished outputting the GP dispersion with [%1] issues", count _errors];
