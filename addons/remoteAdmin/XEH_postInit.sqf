#include "script_component.hpp"

if !(hasInterface) exitWith {};
[QGVAR(notify), {
    params ["_message"];
    hint _message;
    systemChat _message;
}] call CBA_fnc_addEventHandler;
