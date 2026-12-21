#include "../script_component.hpp"
/*
 * Author: tcvm
 * Write a row to the server RPT.
 *
 * Arguments:
 * 0: data row <STRING>
 *
 * Return Value:
 * None
 *
 * Example:
 * [1324, 323, 7653, 22, 84] call potato_metrics_fnc_server_push
 *
 * Public: No
 */
diag_log format ['<POTATO METRICS> { row=%1 }', toJSON _this];
