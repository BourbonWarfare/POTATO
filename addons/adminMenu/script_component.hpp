#define COMPONENT adminMenu
#include "\z\potato\addons\core\script_mod.hpp"

// #define DEBUG_MODE_FULL
// #define DISABLE_COMPILE_CACHE
// #define ENABLE_PERFORMANCE_COUNTERS

#ifdef DEBUG_ENABLED_ADMINMENU
    #define DEBUG_MODE_FULL
#endif

#include "\z\potato\addons\core\script_macros.hpp"

#define IDC_CHECKBOX_SAFESTARTSAFETY   2410723
#define IDC_LISTBOX_MARKERS_PLAYERS    21800
#define IDC_LISTBOX_MARKERS_MARKERS    21801

#define UI_TAB_LISTBOX                 ((uiNamespace getVariable QGVAR(adminMenuDialog)) displayCtrl 1500)
#define UI_TAB_ZEUS                    ((uiNamespace getVariable QGVAR(adminMenuDialog)) displayCtrl 2300)
#define UI_TAB_ZEUS_PLAYERS_ID 2100
#define UI_TAB_ZEUS_PLAYERS            ((uiNamespace getVariable QGVAR(adminMenuDialog)) displayCtrl 2100)
#define UI_TAB_SUPPLIES                ((uiNamespace getVariable QGVAR(adminMenuDialog)) displayCtrl 2301)
#define UI_TAB_SUPPLIES_TYPE           ((uiNamespace getVariable QGVAR(adminMenuDialog)) displayCtrl 2120)
#define UI_TAB_SUPPLIES_GROUP          ((uiNamespace getVariable QGVAR(adminMenuDialog)) displayCtrl 2121)
#define UI_TAB_TELEPORT                ((uiNamespace getVariable QGVAR(adminMenuDialog)) displayCtrl 2302)
#define UI_TAB_TELEPORT_PERSON         ((uiNamespace getVariable QGVAR(adminMenuDialog)) displayCtrl 2130)
#define UI_TAB_TELEPORT_GROUP          ((uiNamespace getVariable QGVAR(adminMenuDialog)) displayCtrl 2131)
#define UI_TAB_END                     ((uiNamespace getVariable QGVAR(adminMenuDialog)) displayCtrl 2303)
#define UI_TAB_END_TEXT                ((uiNamespace getVariable QGVAR(adminMenuDialog)) displayCtrl 1100)
#define UI_TAB_END_UNLOCK              ((uiNamespace getVariable QGVAR(adminMenuDialog)) displayCtrl 1101)
#define UI_TAB_SAFESTART               ((uiNamespace getVariable QGVAR(adminMenuDialog)) displayCtrl 2305)
#define UI_SERVER_MONITOR              ((uiNamespace getVariable QGVAR(adminMenuDialog)) displayCtrl 1102)
#define UI_TAB_CHECKMODS               ((uiNamespace getVariable QGVAR(adminMenuDialog)) displayCtrl 2306)
#define UI_TAB_MISSIONHINT             ((uiNamespace getVariable QGVAR(adminMenuDialog)) displayCtrl 2307)
#define UI_TAB_MISSIONHINT_SIDE        ((uiNamespace getVariable QGVAR(adminMenuDialog)) displayCtrl 23071)
#define UI_TAB_MISSIONHINT_RANK        ((uiNamespace getVariable QGVAR(adminMenuDialog)) displayCtrl 23072)
#define UI_TAB_MISSIONHINT_TEXT        ((uiNamespace getVariable QGVAR(adminMenuDialog)) displayCtrl 23073)
#define UI_TAB_FIX_UNIT                ((uiNamespace getVariable QGVAR(adminMenuDialog)) displayCtrl 2308)
#define UI_TAB_FIX_UNIT_LIST           ((uiNamespace getVariable QGVAR(adminMenuDialog)) displayCtrl 2180)
#define UI_TAB_FIX_UNIT_GEAR           ((uiNamespace getVariable QGVAR(adminMenuDialog)) displayCtrl 2181)
#define UI_TAB_GIVE_ITEMS              ((uiNamespace getVariable QGVAR(adminMenuDialog)) displayCtrl 2309)
#define UI_TAB_MARKERS                 ((uiNamespace getVariable QGVAR(adminMenuDialog)) displayCtrl 2310)
#define UI_TAB_MARKERS_PLAYERS         ((uiNamespace getVariable QGVAR(adminMenuDialog)) displayCtrl IDC_LISTBOX_MARKERS_PLAYERS)
#define UI_TAB_MARKERS_MARKERS         ((uiNamespace getVariable QGVAR(adminMenuDialog)) displayCtrl IDC_LISTBOX_MARKERS_MARKERS)
#define UI_TAB_RADIOS                  ((uiNamespace getVariable QGVAR(adminMenuDialog)) displayCtrl 2311)
#define UI_TAB_LOADOUTS                ((uiNamespace getVariable QGVAR(adminMenuDialog)) displayCtrl 2312)

#define UI_TABS_NAMES    ["Zeus",      "Supplies",     "End Mission", "Teleport",     "Safe Start",     "Tests",            "Send Hint",        "Player Fixes", "Loadouts Fixes (WIP)",      "Give Items",      "Markers",      "Radios"]
#define UI_TABS_CONTROLS [UI_TAB_ZEUS, UI_TAB_SUPPLIES, UI_TAB_END,   UI_TAB_TELEPORT, UI_TAB_SAFESTART, UI_TAB_CHECKMODS,  UI_TAB_MISSIONHINT, UI_TAB_FIX_UNIT,       UI_TAB_LOADOUTS, UI_TAB_GIVE_ITEMS, UI_TAB_MARKERS, UI_TAB_RADIOS]

#define UI_TABS_INDEX_ZEUS 0
#define UI_TABS_INDEX_SUPPLIES 1
#define UI_TABS_INDEX_END_MISSION 2
#define UI_TABS_INDEX_TELEPORT 3
#define UI_TABS_INDEX_SAFESTART 4
#define UI_TABS_INDEX_TESTS 5
#define UI_TABS_INDEX_HINT 6
#define UI_TABS_INDEX_PLAYER_FIXES 7
#define UI_TABS_INDEX_GIVE_ITEMS 9
#define UI_TABS_INDEX_MARKERS 10
#define UI_TABS_INDEX_LOADOUTS 8

#define UI_TAB      7
#define MARKERS_TAB 9

// Markers sub menu
#define POTATO_MARKER_MENU_IDD 250224
#define POTATO_MARKER_TEXT_IDC  2300
#define POTATO_MARKER_SIZE_IDC  2301
#define POTATO_MARKER_COLOR_IDC 2302
#define POTATO_MARKER_ICON_IDC  2303
#define POTATO_MARKER_UNIT_IDC  2304
#define POTATO_MARKER_HELP_IDC  21802
#define POTATO_MARKER_OK_IDC    1

// Radios defines
#define POTATO_RADIO_RESET_TO_DEFAULT 0
#define POTATO_RADIO_ACRE_ONLY_343 1
#define POTATO_RADIO_SWITCH_ARCADE_MODE 2
#define POTATO_RADIO_INGAME_ONLY_343 3
#define POTATO_RADIO_END_RADIO_SIM 4

// Loadout changes defines
#define POTATO_LOADOUTS_EDITBOX 23120
#define POTATO_LOADOUTS_FACTION_SELECT 23122
#define POTATO_LOADOUTS_LOADOUT_SELECT 23123
#define POTATO_LOADOUTS_BUTTON_OVERRIDE 0
#define POTATO_LOADOUTS_BUTTON_ADD 1
#define POTATO_LOADOUTS_BUTTON_CLEAR 2
#define POTATO_LOADOUTS_CLASSES ["uniform","vest","headgear","backpack","items","linkedItems","weapons","attachments","launchers","secondaryAttachments","handguns","handgunAttachments","magazines","backpackItems"]
