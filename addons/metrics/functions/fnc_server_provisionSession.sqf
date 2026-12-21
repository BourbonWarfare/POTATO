#include "../script_component.hpp"
/*
 * Author: tcvm
 * Provision a supplied session secret to a newly connected client.
 * Call locally on the dedicated server with a fresh, private secret for this connection.
 *
 * Arguments:
 * 0: Client owner ID <NUMBER>
 * 1: Session secret <STRING>
 *
 * Return Value:
 * Whether provisioning was queued <BOOL>
 *
 * Example:
 * [_owner, _sessionSecret] call potato_metrics_fnc_server_provisionSession
 *
 * Public: Yes
 */

if (!isDedicated || {isRemoteExecuted} || {isNil {SESSION_SECRETS}}) exitWith {false};
params [["_owner", -1, [0]], ["_secret", "", [""]]];
if (_owner <= SERVER_CLIENT_ID || {_secret == ""} || {_owner in SESSION_SECRETS}) exitWith {false};

SESSION_SECRETS set [_owner, _secret];
[_secret] remoteExecCall [QFUNC(client_storeSessionSecret), _owner];
true
