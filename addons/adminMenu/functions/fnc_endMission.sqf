#include "script_component.hpp"
#include "\z\potato\addons\missionTesting\script_macros.hpp"

params ["_winningSide"];
TRACE_1("params",_this);

if (isServer) then {
    private _missionType = getMissionConfigValue[QEGVAR(missionTesting,missionType), 0];
    private _missionTypeStr = A_MISSION_TYPE select _missionType;
    private _winningSideSide = switch (_winningSide) do {
        case ("all"): {sideFriendly};
        case ("none"): {sideEnemy};
        default {_winningSide};
    };
    [_winningSideSide, "Mission ended", _missionTypeStr] call ocap_fnc_exportData;
    private _debugMsg = format ["Saving OCAP recording with winning side %1 and mission type %2", _winningSide, _missionTypeStr];
    ["potato_adminMsg", [_debugMsg, profileName, "#ALL"]] call CBA_fnc_globalEvent;
    ["potato_missionEnd"] call CBA_fnc_globalEvent;
};

if ((!hasInterface) || {EGVAR(core,playerStartingSide) isEqualTo _winningSide} || {_winningSide isEqualTo "all"}) then {
    ["", true, 1] call BIS_fnc_endMission;
} else {
    ["", false, 1] call BIS_fnc_endMission;
};
