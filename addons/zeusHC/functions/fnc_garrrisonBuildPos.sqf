#include "..\script_component.hpp"
/***************************************************************************//*
* Author: Lambda.Tiger
*
* Description:
* This module checks for vanilla building positions and defaults to them if
* present. If not present, checks custom potato cached building positions.
*
* Arguments:
* 0: The building to find building positions for, default objNull. <OBJECT>
*
* Return:
* None
*
* Example:
* called by module init / BI function
*//***************************************************************************/
params [["_build", objNull, [objNull]]];
private _poses = _build buildingPos -1;
if (_poses isEqualTo []) then {
	_poses = +(potato_zeusHC_cacheBuildPos getOrDefault [typeOf _build, []]);
	_poses = _poses apply {_build modelToWorldVisual _x};
};
_poses
