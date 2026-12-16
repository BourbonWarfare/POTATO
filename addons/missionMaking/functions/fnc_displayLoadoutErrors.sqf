#include "script_component.hpp"
/*
* Author: Lambda.Tiger
* This function creates a dialog that outputs missing equipment from the
* loadouts in a given mission file.
*
* Arguments:
* None
*
* Return Value:
* None
*
* Examples:
* call compileScript ["\z\potato\addons\missionMaking\functions\fnc_displayLoadoutErrors.sqf"];
*
* Public: No
*/
private _display = createDialog ["RscDisplayEmpty", true];
private _ctrl = _display ctrlCreate ["RscText", -1];
_ctrl ctrlSetPosition [0, -0.05, 1, 1.06];
_ctrl ctrlSetBackgroundColor [0, 0, 0, 0.7];
_ctrl ctrlCommit 0;
_ctrl = _display ctrlCreate ["RscText", -1];
_ctrl ctrlSetPosition [0.02, -0.04, 0.96, .05];
_ctrl ctrlSetText "Loadout Overflow Information - Not all may need to be fixed if they are not used in the mission.";
_ctrl ctrlCommit 0;
_ctrl = _display ctrlCreate ["RscEditMulti", -1];
_ctrl ctrlSetPosition [0.02, 0.02, 0.96, 0.9];
_ctrl ctrlCommit 0;
if (1 == getNumber (missionConfigFile >> "CfgLoadouts" >> "usePotato")) then {
    private _textArr = [] call compileScript [QPATHTOF(functions\fnc_loadoutOverFlowingInfo.sqf)];
    if (_textArr isEqualTo []) then {
        _ctrl ctrlSetText "No Issues Detected!";
    } else {
        _ctrl ctrlSetText (_textArr joinString endl);
    };
} else {
    _ctrl ctrlSetText (["Not Using Potato Loadouts", "OR", "Failed to load Description.ext due to an error"] joinString endl);
};
_ctrl = _display ctrlCreate ["RscButtonMenuCancel", 2];
_ctrl ctrlSetPosition [0.89, 0.935, 0.09, 0.05];
_ctrl ctrlSetText "CLOSE";
_ctrl ctrlCommit 0;
