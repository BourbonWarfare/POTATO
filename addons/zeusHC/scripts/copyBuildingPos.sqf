#include "\z\potato\addons\zeusHC\script_component.hpp"
/*
 * Author: Lambda.Tiger
 * Copy's the relative positions of "CBA_BuildingPos" to a given building.
 * "CBA_BuildingPos" within a given radius are checked and the positions are
 * stored relative to the building to 3 sigfigs. Millimeter accuracy as
 * centimeter accuracy seemts to have issues at times with clipping.
 *
 * Arguments:
 * 0: The object to copy building positions for <OBJECT>
 * 1: The radius around the building to check for, default 10m <NUMBER>
 *
 * Return Value:
 * None
 *
 * Example:
 * call compileScript ["\z\potato\addons\zeusHC\scripts\copyBuildingPos.sqf"];
 *
 * Public: No
 */
params [["_build", cursorObject, [objNull]], ["_radius", 10, [10]]];
if (typeOf _build == "") exitWith {systemChat "Failed to find valid building, check it's not a static model"};
private _posObjs = nearestObjects [_build, ["CBA_BuildingPos"], _radius, true];
private _poses = [];
{
	private _posAGL = (_build worldToModelVisual (ASLToAGL getPosASLVisual _x));
	_posAGL = _posAGL apply {parseNumber (_x toFixed 3)};
	_poses pushBack _posAGL;
} forEach _posObjs;
GVAR(cacheBuildPos) set [typeOf _build, _poses];
hint format ["added %1", typeOf _build];
