#include "../script_component.hpp"
/*
 * Author: tcvm
 * Compare UTC date components, including milliseconds.
 *
 * Arguments:
 * 0: Current date in systemTimeUTC format <ARRAY>
 * 1: Expiration date in systemTimeUTC format <ARRAY>
 *
 * Return Value:
 * Whether the current date is at or after the expiration date <BOOL>
 *
 * Example:
 * [systemTimeUTC, [2099, 1, 1, 0, 0, 0, 0]] call potato_metrics_fnc_server_isExpired
 *
 * Public: No
 */

params ["_date", "_endDate"];

private _isExpired = true;
{
    private _end = _endDate select _forEachIndex;
    if (_x != _end) exitWith {
        _isExpired = _x > _end;
    };
} forEach _date;
_isExpired
