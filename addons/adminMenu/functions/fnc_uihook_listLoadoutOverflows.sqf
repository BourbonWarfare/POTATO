#include "..\script_component.hpp"
#define LOADOUT_OVERFLOW_DIARY_TEXT "Loadout Overflow"
/*
* Author: Lambda.Tiger
* This function handle outputs all unit and group radio channels for groups
* and units that currently exist in a mission.
*
* Arguments:
* None
*
* Return Value:
* None
*
* Examples:
* [] call potato_adminMenu_fnc_uihook_listRadioChannels
*
* Public: No
*/
["potato_adminMsg", ["Outputing loadouts overflow to Diary", profileName]] call CBA_fnc_globalEvent;
// Needs a player to add to breifing
if ((isNull player) || {!alive player}) exitWith {};

private _diaryBuilder = ["<font size=20 face=""PuristaBold"">Loadout Overflow</font>", "The following is a list of classes and their items that do not fit in inventory. Double check that the classes listed below are used in the mission.", ""];
private _loadoutIssues = [true] call compileScript [QPATHTOEF(missionMaking,functions\fnc_loadoutOverFlowingInfo.sqf)];
if (_loadoutIssues isEqualTo []) then {
    _diaryBuilder pushBack "<font size=26 face=""PuristaBold"">No issues found!</font>"
} else {
    _diaryBuilder append _loadoutIssues;
};
if !(player diarySubjectExists "POTATO") then {
    player createDiarySubject ["POTATO", "POTATO"];
};
// find the diary
private _diaryEntries = player allDiaryRecords "POTATO";
// find and replace existing orbat pages
private _entryNotFound = true;
{
    _x params ["_idx", "_title", "", "", "", "", "", "", "_record"];
    if (_title == LOADOUT_OVERFLOW_DIARY_TEXT) then {
        player setDiaryRecordText [["POTATO", _record], [LOADOUT_OVERFLOW_DIARY_TEXT, _diaryBuilder joinString "<br/>"]];
        _entryNotFound = false;
    };
} forEach _diaryEntries;

// if we didn't find and replace, add one
if (_entryNotFound) then {
    player createDiaryRecord ["POTATO", [LOADOUT_OVERFLOW_DIARY_TEXT, _diaryBuilder joinString "<br/>"], taskNull, "NONE", false];
};
