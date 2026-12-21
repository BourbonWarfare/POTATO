#include "../script_component.hpp"
/*
 * Author: tcvm
 * Store a session secret provisioned by the dedicated server.
 *
 * Arguments:
 * 0: Session secret <STRING>
 *
 * Return Value:
 * None
 *
 * Example:
 * [_secret] remoteExecCall ["potato_metrics_fnc_client_storeSessionSecret", _owner]
 *
 * Public: No
 */

if (!hasInterface || {!isRemoteExecuted} || {remoteExecutedOwner != SERVER_CLIENT_ID}) exitWith {};
params [["_secret", "", [""]]];
if (_secret == "") exitWith {};

localNamespace setVariable [QGVAR(sessionSecret), _secret];
