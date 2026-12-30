#include "\z\potato\addons\zeusHC\script_component.hpp"
/*
 * Author: Lambda.Tiger
 * Output the value building cache formatted config for CfgBuildingGarrison
 *
 * Arguments:
 * None
 *
 * Return Value:
 * None
 *
 * Example:
 * call compileScript ["\z\potato\addons\zeusHC\scripts\printBuildPosConfig.sqf"];
 *
 * Public: No
 */
private _export = ["class potato_zeusHC_garrison_positions {"];
{
    _export pushBack format ["    %1[] = {%2};", _x, (str _y) regexReplace ["(\[|\[\[)([\-\,0-9\.]*)(\]|\]\])","\{$2\}"]];
} forEach GVAR(cacheBuildPos);
_export pushBack "};";
_export pushBack "";
copyToClipboard (_export joinString endl);
hint "Export Finished";
