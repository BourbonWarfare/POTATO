/*
 * Author: tcvm
 * Sets patients stamina to maximum
 *
 * Arguments:
 * 0: Patient <OBJECT>
 *
 * Return Value:
 * None
 *
 * Examples:
 * [player, "Naloxone"] call potato_miscMedical_fnc_Naloxone;
 *
 */

#include "script_component.hpp"
params ["_unit"];
TRACE_1("Epinephrine",_unit);

[QGVAR(setFatigue), [_unit, 0], [_unit]] call CBA_fnc_targetEvent;
_this call ACEFUNC(medical_treatment,medication);
