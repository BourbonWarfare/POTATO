/*
 * Author: tcvm
 * Callback for remote admin events
 *
 * Arguments:
 * 0: Remote admin command <STRING>
 * 1: Arguments for the command <STRING>
 *
 * Return Value:
 * None
 *
 * Examples:
 * ["remote_admin:notify", [["message", "hi everyone!"]]] call potato_remote_admin_handle;
 *
 * Public: No
 */

#include "script_component.hpp"
TRACE_1("params",_this);

params ["_command", "_payloadJson"];
(_command splitString ":") params [["_namespace", "", [""]], ["_command", "", [""]]];
if (_namespace isNotEqualTo "remote_admin") exitWith {};

private _payload = fromJSON _payloadJson;

private _password = profileNamespace getVariable QGVAR(password);
if (isNil "_password") exitWith {
    LOG("potato_remoteAdmin_password not defined in `profileNamespace`");
};

private _verify = {
    params ["_success"];
    if !(_success) then {
        LOG("Command failed");
    };
};

switch (_command) do {
    case "lock": {
        LOG("Locking server");
        (_password serverCommand "#lock") call _verify;
    };
    case "unlock": {
        LOG("Unlocking server");
        (_password serverCommand "#unlock") call _verify;
    };
    case "select_mission": {
        LOG_1("Selecting mission",_payload);
        (_password serverCommand format ["#mission %1", _payload get "mission"]) call _verify;
    };
    case "kick": {
        LOG_1("Kicking player",_payload);
        (_password serverCommand format ["#kick %1", _payload get "player"]) call _verify;
    };
    case "mission_browser": {
        LOG("Returning to mission browser");
        (_password serverCommand "#missions") call _verify;
    };
    case "notify": {
        LOG_1("Notifying server",_payload);
        ["potato_notify", _payload get "message"] call CBA_fnc_globalEvent;
    };
    default {
    };
};
