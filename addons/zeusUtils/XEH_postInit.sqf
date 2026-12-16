#include "script_component.hpp"

if (isServer && isMultiplayer) then {
    [QGVAR(ZeusFPSMonitorUpdate), LINKFUNC(handleZeusFPSRequest)] call CBA_fnc_addEventHandler;
    [{
        {
            _x publicVariableClient QGVAR(playerFPSCache);
        } forEach GVAR(clientsTrackingFPS);
    }, 3] call CBA_fnc_addPerFrameHandler;
};

if !(hasInterface) exitWith {};
#include "initKeybinds.inc.sqf"
[{
    private _currentPath = ACEGVAR(interact_menu,ZeusActions);
    private _pathValid = false;
    {
        private _targetParent = _x;
        _pathValid = false;
        {
            _x params ["_xAction", "_xSubActions"];
            if ((_xAction select 0) == _targetParent) exitWith {
                _pathValid = true;
                _currentPath = _xSubActions;
            };
        } forEach _currentPath;
    } forEach ["ACE_ZeusActions", "ACRE_ZeusEars"];
    if !(_pathValid) exitWith {};
    private _tempPath = +_currentPath;
    _pathValid = false;
    {
        _x params ["_xAction"];
        if ((_xAction select 0) == "acre_sys_zeus_zeusEars") exitWith {
            _pathValid = true;
            _tempPath = _xAction;
        };
    } forEach _tempPath;
    if (_pathValid) then {
        _tempPath set [3, {[] call EFUNC(serverMonitor,zeus_toggleAcreSepcator)}];
    };
    _tempPath = +_currentPath;
    _pathValid = false;
    {
        _x params ["_xAction"];
        if ((_xAction select 0) == "acre_sys_zeus_spectatorEars") exitWith {
            _pathValid = true;
            _tempPath = _xAction;
        };
    } forEach _tempPath;
    if (_pathValid) then {
        _tempPath set [3, {[] call EFUNC(serverMonitor,zeus_toggleAcreSepcator)}];
    };
}] call CBA_fnc_execNextFrame;
