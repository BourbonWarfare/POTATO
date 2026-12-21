#include "script_component.hpp"

if (isDedicated) then {
    // UID: pseudonym ID
    GVAR(anonymizedIds) = createHashMap;

    // Synchronize client metrics with the server
    [QGVAR(push), LINKFUNC(server_push)] call CBA_fnc_addEventHandler;

    [QGVAR(requestSync), {
        params ["_owner", "_secret"];
        if (_secret == "" || {_secret isNotEqualTo (SESSION_SECRETS getOrDefault [_owner, ""])}) exitWith {};
        [_owner] call FUNC(server_synchronize);
    }] call CBA_fnc_addEventHandler;

    addMissionEventHandler ["PlayerDisconnected", {
        params ["", "", "", "", "_owner"];
        SESSION_SECRETS deleteAt _owner;
    }];

    addMissionEventHandler ["PlayerConnected", {
        params ["", "", "", "", "_owner"];
        [{
            [_this, call CBA_fnc_createUUID] call FUNC(server_provisionSession);
        }, _owner, 15] call CBA_fnc_waitAndExecute;
    }];

    [LINKFUNC(server_postInit), [systemTimeUTC]] call CBA_fnc_execNextFrame;
};

if (hasInterface) then {
    // Early exit + a second off switch for metrics collecting
    GVAR(experiment_run) = false;

    [LINKFUNC(client_doExperiments)] call CBA_fnc_addPerFrameHandler;
    [QGVAR(synchronize), LINKFUNC(client_synchronize)] call CBA_fnc_addEventHandler;

    if (isMultiplayer && {!isServer}) then {
        [{clientOwner > SERVER_CLIENT_ID && {SESSION_SECRET != ""}}, {
            [QGVAR(requestSync), [clientOwner, SESSION_SECRET]] call CBA_fnc_serverEvent;
        }] call CBA_fnc_waitUntilAndExecute;
    };

    [{call FUNC(client_drain)}, BUFFER_WINDOW] call CBA_fnc_addPerFrameHandler;
    ["potato_missionEnd", { call FUNC(client_drain) }] call CBA_fnc_addEventHandler;
    // Drain when the client disconnects
    [{!isNull findDisplay 46}, {
        findDisplay 46 displayAddEventHandler ["Unload", {
            true call FUNC(client_drain);
        }];
    }] call CBA_fnc_waitUntilAndExecute;
};
