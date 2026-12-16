#define GUI_GRID_X -0.1
#define GUI_GRID_Y -0.1
#define GUI_GRID_W 0.025
#define GUI_GRID_H 0.04
#define GUI_GRID_WAbs 1.2
#define GUI_GRID_HAbs 1.2

class IGUIBack;
class RscFrame;
class RscButtonMenuCancel;
class RscButtonMenuOK;
class RscCombo;
class RscListBox;
class RscButton;
class RscEdit;
class RscSlider;
class RscText;
class RscCheckBox;
class RscMapControl;
class RscShortcutButton;
class RscXSliderH;
class RscListNBox;

class GVAR(bg): IGUIBack {
    idc = BG_IDC;
    x = 0 * GUI_GRID_W + GUI_GRID_X;
    y = 0 * GUI_GRID_H + GUI_GRID_Y;
    w = 48 * GUI_GRID_W;
    h = 30 * GUI_GRID_H;
};
class GVAR(base_frame): RscFrame {
    idc = FRAME_IDC;
    x = 0.5 * GUI_GRID_W + GUI_GRID_X;
    y = 0.5 * GUI_GRID_H + GUI_GRID_Y;
    w = 47 * GUI_GRID_W;
    h = 29 * GUI_GRID_H;
    colorBackground[] = {0,0,0,0.8};
    sizeEx = 1 * GUI_GRID_H;
};

class GVAR(build_a_group_dialog) {
    idd = BUILD_GROUP_IDD;
    movingEnable = 0;
    onLoad = QUOTE([] spawn FUNC(buildAGroupDialogLoad));
    class controls {
        class GVAR(group_bg): GVAR(bg) {};
        class GVAR(build_a_group_frame): GVAR(base_frame) {
            text = "Build-a-Group";
        };
        class GVAR(build_a_group_cancel_btn): RscButtonMenuCancel {
            idc = CANCEL_IDC;
            x = 43 * GUI_GRID_W + GUI_GRID_X;
            y = 28 * GUI_GRID_H + GUI_GRID_Y;
            w = 4 * GUI_GRID_W;
            h = 1 * GUI_GRID_H;
            colorBackground[] = {0.5,0,0,1};
            colorBackground2[] = {0.4,0,0,1};
            colorBackgroundFocused[] = {0.8,0,0,1};
            tooltip = "Cancel creating the group";
            action = "closeDialog 2;";
        };
        class GVAR(build_a_group_okay_btn): RscButtonMenuOK {
            idc = OK_IDC;
            x = 40 * GUI_GRID_W + GUI_GRID_X;
            y = 28 * GUI_GRID_H + GUI_GRID_Y;
            w = 2 * GUI_GRID_W;
            h = 1 * GUI_GRID_H;
            colorBackground[] = {0,0.5,0,1};
            colorBackground2[] = {0,0.4,0,1};
            colorBackgroundFocused[] = {0,0.8,0,1};
            tooltip = "Add group";
            action = QUOTE([] call FUNC(buildAGroupDialogSpawn));
        };
        class GVAR(build_a_group_factions): RscCombo {
            idc = BUILD_GROUP_FACTIONS_IDC;
            x = 19.5 * GUI_GRID_W + GUI_GRID_X;
            y = 1.5 * GUI_GRID_H + GUI_GRID_Y;
            w = 8 * GUI_GRID_W;
            h = 1 * GUI_GRID_H;
            tooltip = "Select a faction";
            sizeEx = 1 * GUI_GRID_H;
            onLBSelChanged  = QUOTE([_this select 1] call FUNC(buildAGroupDialogFactionChange));
        };
        class GVAR(build_a_group_unit_list): RscListBox {
            idc = BUILD_GROUP_UNITS_IDC;
            x = 1.5 * GUI_GRID_W + GUI_GRID_X;
            y = 3 * GUI_GRID_H + GUI_GRID_Y;
            w = 18 * GUI_GRID_W;
            h = 24.5 * GUI_GRID_H;
            onLBDblClick = QUOTE([_this select 1] call FUNC(buildAGroupDialogAdd));
        };
        class GVAR(build_a_group_list_to_add): RscListBox {
            idc = BUILD_GROUP_TO_ADD_IDC;
            x = 27.5 * GUI_GRID_W + GUI_GRID_X;
            y = 3 * GUI_GRID_H + GUI_GRID_Y;
            w = 19 * GUI_GRID_W;
            h = 24.5 * GUI_GRID_H;
            onLBDblClick = QUOTE([_this select 1] call FUNC(buildAGroupDialogRemove));
        };
        class GVAR(build_a_group_add_btn): RscButton {
            idc = BUILD_GROUP_ADD_IDC;
            text = "Add ->";
            x = 21.5 * GUI_GRID_W + GUI_GRID_X;
            y = 9.5 * GUI_GRID_H + GUI_GRID_Y;
            w = 4 * GUI_GRID_W;
            h = 2.5 * GUI_GRID_H;
            tooltip = "Add unit to the group";
            sizeEx = 1.5 * GUI_GRID_H;
            action = QUOTE([] call FUNC(buildAGroupDialogAdd));
        };
        class GVAR(build_a_group_remove_btn): RscButton {
            idc = BUILD_GROUP_REMOVE_IDC;
            text = "Remove";
            x = 21.5 * GUI_GRID_W + GUI_GRID_X;
            y = 16 * GUI_GRID_H + GUI_GRID_Y;
            w = 4 * GUI_GRID_W;
            h = 2.5 * GUI_GRID_H;
            sizeEx = 1.25 * GUI_GRID_H;
            action = QUOTE([] call FUNC(buildAGroupDialogRemove));
        };
    };
};

class GVAR(spawn_a_vic_dialog) {
    idd = SPAWN_VIC_IDD;
    movingEnable = 0;
    onLoad = QUOTE([] spawn FUNC(spawnAVicDialogLoad));
    class controls {
        class GVAR(vic_bg): GVAR(bg) {};
        class GVAR(spawn_a_vic_frame): GVAR(base_frame) {
            text = "Spawn-a-Vic";
        };
        class GVAR(spawn_a_vic_cancel_btn): RscButtonMenuCancel {
            idc = CANCEL_IDC;
            x = 43 * GUI_GRID_W + GUI_GRID_X;
            y = 28 * GUI_GRID_H + GUI_GRID_Y;
            w = 4 * GUI_GRID_W;
            h = 1 * GUI_GRID_H;
            colorBackground[] = {0.5,0,0,1};
            colorBackground2[] = {0.4,0,0,1};
            colorBackgroundFocused[] = {0.8,0,0,1};
            tooltip = "Cancel spawning a vehicle";
            action = "closeDialog 2;";
        };
        class GVAR(spawn_a_vic_okay_btn): RscButtonMenuOK {
            idc = OK_IDC;
            x = 40 * GUI_GRID_W + GUI_GRID_X;
            y = 28 * GUI_GRID_H + GUI_GRID_Y;
            w = 2 * GUI_GRID_W;
            h = 1 * GUI_GRID_H;
            colorBackground[] = {0,0.5,0,1};
            colorBackground2[] = {0,0.4,0,1};
            colorBackgroundFocused[] = {0,0.8,0,1};
            tooltip = "Add vehicle";
            action = QUOTE([] call FUNC(spawnAVicDialogSpawn));
        };
        class GVAR(spawn_a_vic_faction_list): RscListBox {
            idc = SPAWN_VIC_FACTIONS_IDC;
            x = 1.5 * GUI_GRID_W + GUI_GRID_X;
            y = 2 * GUI_GRID_H + GUI_GRID_Y;
            w = 21.5 * GUI_GRID_W;
            h = 25.5 * GUI_GRID_H;
            onLBSelChanged = QUOTE([_this select 1] call FUNC(spawnAVicDialogFactionChange));
        };
        class GVAR(spawn_a_vic_list): RscListBox {
            idc = SPAWN_VIC_LIST_IDC;
            x = 24.5 * GUI_GRID_W + GUI_GRID_X;
            y = 2 * GUI_GRID_H + GUI_GRID_Y;
            w = 22 * GUI_GRID_W;
            h = 25.5 * GUI_GRID_H;
            onLBDblClick = QUOTE([_this select 1] call FUNC(spawnAVicDialogSpawn));
        };
    };
};

class GVAR(garrison_dialog) {
    idd = GARRISON_IDD;
    movingEnable = 0;
    onLoad = QUOTE([] spawn FUNC(garrisonDialogLoad));
    class controls {
        class GVAR(garrison_bg): GVAR(bg) {};
        class GVAR(garrison_frame): GVAR(base_frame) {
            text = "Garrison";
        };
        class GVAR(garrison_cancel_btn): RscButtonMenuCancel {
            idc = CANCEL_IDC;
            x = 43 * GUI_GRID_W + GUI_GRID_X;
            y = 28 * GUI_GRID_H + GUI_GRID_Y;
            w = 4 * GUI_GRID_W;
            h = 1 * GUI_GRID_H;
            colorBackground[] = {0.5,0,0,1};
            colorBackground2[] = {0.4,0,0,1};
            colorBackgroundFocused[] = {0.8,0,0,1};
            tooltip = "Cancel garrisoning";
            action = "closeDialog 2;";
        };
        class GVAR(garrison_okay_btn): RscButtonMenuOK {
            idc = OK_IDC;
            x = 40 * GUI_GRID_W + GUI_GRID_X;
            y = 28 * GUI_GRID_H + GUI_GRID_Y;
            w = 2 * GUI_GRID_W;
            h = 1 * GUI_GRID_H;
            colorBackground[] = {0,0.5,0,1};
            colorBackground2[] = {0,0.4,0,1};
            colorBackgroundFocused[] = {0,0.8,0,1};
            tooltip = "Garrison";
            action = QUOTE([] spawn FUNC(garrisonDialogSpawn));
        };
        class GVAR(garrison_enable_lambs_checkbox): RscCheckBox {
            idc = GARRISON_ENABLE_LAMBS_IDC;
            x = 1 * GUI_GRID_W + GUI_GRID_X;
            y = 28 * GUI_GRID_H + GUI_GRID_Y;
            w = 1 * GUI_GRID_W;
            h = 1 * GUI_GRID_H;
            tooltip = "Enable LAMBS so these enemy can respond to contact";
        };
        class GVAR(garrison_enable_lambs_text): RscText {
            idc = -1;
            x = 2 * GUI_GRID_W + GUI_GRID_X;
            y = 28 * GUI_GRID_H + GUI_GRID_Y;
            w = 13 * GUI_GRID_W;
            h = 1 * GUI_GRID_H;
            text = "Enable LAMBS for garrisoned units";
        };
        class GVAR(garrison_enable_CBA_checkbox): GVAR(garrison_enable_lambs_checkbox) {
            idc = GARRISON_ENABLE_CBA_POS_IDC;
            x = 16 * GUI_GRID_W + GUI_GRID_X;
            w = 1 * GUI_GRID_W;
            tooltip = "Check placed CBA positions and garrison them";
        };
        class GVAR(garrison_enable_CBA_text): GVAR(garrison_enable_lambs_text) {
            x = 17 * GUI_GRID_W + GUI_GRID_X;
            w = 13 * GUI_GRID_W;
            text = "Check and garrison CBA positions";
        };
        class GVAR(garrison_just_CBA_checkbox): GVAR(garrison_enable_lambs_checkbox) {
            idc = GARRISON_JUST_CBA_POS_IDC;
            x = 31 * GUI_GRID_W + GUI_GRID_X;
            w = 1 * GUI_GRID_W;
            tooltip = "Check CBA positions and ONLY garrison CBA positions";
        };
        class GVAR(garrison_just_CBA_text): GVAR(garrison_enable_lambs_text) {
            x = 32 * GUI_GRID_W + GUI_GRID_X;
            w = 13 * GUI_GRID_W;
            text = "Just CBA positions";
        };
        class GVAR(garrison_map): RscMapControl {
            idc = GARRISON_MAP_IDC;
            x = 1 * GUI_GRID_W + GUI_GRID_X;
            y = 2.5 * GUI_GRID_H + GUI_GRID_Y;
            w = 20 * GUI_GRID_W;
            h = 24.5 * GUI_GRID_H;
        };
        class GVAR(garrison_factions): RscCombo {
            idc = GARRISON_FACTIONS_IDC;
            x = 28 * GUI_GRID_W + GUI_GRID_X;
            y = 1.5 * GUI_GRID_H + GUI_GRID_Y;
            w = 12 * GUI_GRID_W;
            h = 1 * GUI_GRID_H;
            tooltip = "Select a faction";
            sizeEx = 1 * GUI_GRID_H;
        };
        class GVAR(garrison_units_slider): RscSlider {
            idc = GARRISON_UNITS_SLIDER_IDC;
            text = "Maximum Units to Spawn";
            x = 22 * GUI_GRID_W + GUI_GRID_X;
            y = 6 * GUI_GRID_H + GUI_GRID_Y;
            w = 18.5 * GUI_GRID_W;
            h = 2 * GUI_GRID_H;
            colorText[] = {1,1,1,1};
            tooltip = "The maximum units that will be spawned";
            sizeEx = 1 * GUI_GRID_H;
            onSliderPosChanged = QUOTE([ARR_2(true,4)] call FUNC(garrisonDialogControlChange));
        };
        class GVAR(garrison_chance_slider): RscSlider {
            idc = GARRISON_CHANCE_SLIDER_IDC;
            text = "Occupy Building Chance";
            x = 22 * GUI_GRID_W + GUI_GRID_X;
            y = 10 * GUI_GRID_H + GUI_GRID_Y;
            w = 18.5 * GUI_GRID_W;
            h = 2 * GUI_GRID_H;
            colorText[] = {1,1,1,1};
            tooltip = "The chance a building will be garrisoned";
            sizeEx = 1 * GUI_GRID_H;
            onSliderPosChanged = QUOTE([ARR_2(true,0)] call FUNC(garrisonDialogControlChange));
        };
        class GVAR(garrison_radius_slider): RscSlider {
            idc = GARRISON_RADIUS_SLIDER_IDC;
            text = "Occupy Radius";
            x = 22 * GUI_GRID_W + GUI_GRID_X;
            y = 14 * GUI_GRID_H + GUI_GRID_Y;
            w = 18.5 * GUI_GRID_W;
            h = 2 * GUI_GRID_H;
            colorText[] = {1,1,1,1};
            tooltip = "The radius from the placed module that the buildings will be occupied (meters)";
            sizeEx = 1 * GUI_GRID_H;
            onSliderPosChanged = QUOTE([ARR_2(true,1)] call FUNC(garrisonDialogControlChange));
        };
        class GVAR(garrison_min_slider): RscSlider {
            idc = GARRISON_MIN_SLIDER_IDC;
            text = "Occupy Min Units";
            x = 22 * GUI_GRID_W + GUI_GRID_X;
            y = 18 * GUI_GRID_H + GUI_GRID_Y;
            w = 18.5 * GUI_GRID_W;
            h = 2 * GUI_GRID_H;
            colorText[] = {1,1,1,1};
            tooltip = "Minimum units to occupy a building with";
            sizeEx = 1 * GUI_GRID_H;
            onSliderPosChanged = QUOTE([ARR_2(true,2)] call FUNC(garrisonDialogControlChange));
        };
        class GVAR(garrison_max_slider): RscSlider {
            idc = GARRISON_MAX_SLIDER_IDC;
            text = "Occupy Max Units";
            x = 22 * GUI_GRID_W + GUI_GRID_X;
            y = 22 * GUI_GRID_H + GUI_GRID_Y;
            w = 18.5 * GUI_GRID_W;
            h = 2 * GUI_GRID_H;
            colorText[] = {1,1,1,1};
            tooltip = "Maximum units to occupy a building with";
            sizeEx = 1 * GUI_GRID_H;
            onSliderPosChanged = QUOTE([ARR_2(true,3)] call FUNC(garrisonDialogControlChange));
        };
        class GVAR(garrison_unit_edit): RscEdit {
            idc = GARRISON_UNITS_EDIT_IDC;
            x = 42.5 * GUI_GRID_W + GUI_GRID_X;
            y = 5.5 * GUI_GRID_H + GUI_GRID_Y;
            w = 3.5 * GUI_GRID_W;
            h = 2 * GUI_GRID_H;
            tooltip = "The maximum units that will be spawned";
            onKillFocus = QUOTE([ARR_2(false,4)] call FUNC(garrisonDialogControlChange));
        };
        class GVAR(garrison_chance_edit): RscEdit {
            idc = GARRISON_CHANCE_EDIT_IDC;
            x = 42.5 * GUI_GRID_W + GUI_GRID_X;
            y = 9.5 * GUI_GRID_H + GUI_GRID_Y;
            w = 3.5 * GUI_GRID_W;
            h = 2 * GUI_GRID_H;
            tooltip = "The chance a building will be garrisoned";
            onKillFocus = QUOTE([ARR_2(false,0)] call FUNC(garrisonDialogControlChange));
        };
        class GVAR(garrison_radius_edit): RscEdit {
            idc = GARRISON_RADIUS_EDIT_IDC;
            x = 42.5 * GUI_GRID_W + GUI_GRID_X;
            y = 13.5 * GUI_GRID_H + GUI_GRID_Y;
            w = 3.5 * GUI_GRID_W;
            h = 2 * GUI_GRID_H;
            tooltip = "The radius from the placed module that the buildings will be occupied (meters)";
            onKillFocus = QUOTE([ARR_2(false,1)] call FUNC(garrisonDialogControlChange));
        };
        class GVAR(garrison_min_edit): RscEdit {
            idc = GARRISON_MIN_EDIT_IDC;
            x = 42.5 * GUI_GRID_W + GUI_GRID_X;
            y = 17.5 * GUI_GRID_H + GUI_GRID_Y;
            w = 3.5 * GUI_GRID_W;
            h = 2 * GUI_GRID_H;
            tooltip = "Minimum units to occupy a building with";
            onKillFocus = QUOTE([ARR_2(false,2)] call FUNC(garrisonDialogControlChange));
        };
        class GVAR(garrison_max_edit): RscEdit {
            idc = GARRISON_MAX_EDIT_IDC;
            x = 42.5 * GUI_GRID_W + GUI_GRID_X;
            y = 21.5 * GUI_GRID_H + GUI_GRID_Y;
            w = 3.5 * GUI_GRID_W;
            h = 2 * GUI_GRID_H;
            tooltip = "Maximum units to occupy a building with";
            onKillFocus = QUOTE([ARR_2(false,3)] call FUNC(garrisonDialogControlChange));
        };
    };
};

class GVAR(garrison_fill_dialog) {
    idd = GARRISON_FILL_IDD;
    movingEnable = 0;
    onUnload = QUOTE(call FUNC(garrisonFillDialogClose));
    class controls {
        class GVAR(garrison_fill_bg): GVAR(bg) {
            y = 12.5 * GUI_GRID_H + GUI_GRID_Y;
            h = 5 * GUI_GRID_H;
        };
        class GVAR(garrison_fill_frame): GVAR(base_frame) {
            y = 13 * GUI_GRID_H + GUI_GRID_Y;
            h = 4 * GUI_GRID_H;
            text = "Garrison Specific Building";
        };
        class GVAR(garrison_fill_cancel_btn): RscButtonMenuCancel {
            x = 42.5 * GUI_GRID_W + GUI_GRID_X;
            y = 15.5 * GUI_GRID_H + GUI_GRID_Y;
            w = 4.5 * GUI_GRID_W;
            h = 1 * GUI_GRID_H;
            colorBackground[] = {0.5,0,0,1};
            colorBackground2[] = {0.4,0,0,1};
            colorBackgroundFocused[] = {0.8,0,0,1};
            tooltip = "Cancel garrisoning";
        };
        class GVAR(garrison_fill_okay_btn): RscButtonMenuOK {
            x = 39.5 * GUI_GRID_W + GUI_GRID_X;
            y = 15.5 * GUI_GRID_H + GUI_GRID_Y;
            w = 2 * GUI_GRID_W;
            h = 1 * GUI_GRID_H;
            colorBackground[] = {0,0.5,0,1};
            colorBackground2[] = {0,0.4,0,1};
            colorBackgroundFocused[] = {0,0.8,0,1};
            tooltip = "Garrison single buidling";
        };
        class GVAR(garrison_fill_factions): RscCombo {
            idc = GARRISON_FILL_FACTIONS_IDC;
            x = 35 * GUI_GRID_W + GUI_GRID_X;
            y = 14 * GUI_GRID_H + GUI_GRID_Y;
            w = 12 * GUI_GRID_W;
            h = 1 * GUI_GRID_H;
            tooltip = "Select a faction";
            sizeEx = 1 * GUI_GRID_H;
        };
        class GVAR(garrison_fill_units_slider): RscSlider {
            idc = GARRISON_FILL_SLIDER_IDC;
            text = "Number of Units to Spawn";
            x = 5 * GUI_GRID_W + GUI_GRID_X;
            y = 15 * GUI_GRID_H + GUI_GRID_Y;
            w = 24.5 * GUI_GRID_W;
            h = 2 * GUI_GRID_H;
            colorText[] = {1,1,1,1};
            tooltip = "The number of units to attempt to spawn";
            sizeEx = 1 * GUI_GRID_H;
            onSliderPosChanged = QUOTE([ARR_2(true,5)] call FUNC(garrisonDialogControlChange));
        };
        class GVAR(garrison_fill_unit_edit): RscEdit {
            idc = GARRISON_FILL_EDIT_IDC;
            x = 30.5 * GUI_GRID_W + GUI_GRID_X;
            y = 14.5 * GUI_GRID_H + GUI_GRID_Y;
            w = 3.5 * GUI_GRID_W;
            h = 2 * GUI_GRID_H;
            tooltip = "The number of units to attempt to spawn";
            onKillFocus = QUOTE([ARR_2(false,5)] call FUNC(garrisonDialogControlChange));
        };
    };
};

#undef GUI_GRID_X
#undef GUI_GRID_Y
#undef GUI_GRID_W
#undef GUI_GRID_H
#undef GUI_GRID_WAbs
#undef GUI_GRID_HAbs
#include "\a3\ui_f\hpp\defineCommonGrids.inc"
#define safeZoneW_POT 2.83769
#define safezoneH_POT 2.12733

class GVAR(csw_team) {
    idd = IDD_CSWTEAM_MENU;
    x = 0.425;
    y = 0.1;
    w = 0.75;
    h = 0.6;
    onUnload = QUOTE([ARR_2(true,_this)] call FUNC(ui_CSWTeam));
    onLoad = QUOTE([ARR_2(false,_this)] call FUNC(ui_CSWTeam));
    class ControlsBackground {
        class Background : RscText {
            idc = -1;
            x = QUOTE(-10 * GUI_GRID_CENTER_W);
            y = QUOTE(GUI_GRID_CENTER_Y);
            w = QUOTE(50 * GUI_GRID_CENTER_W);
            h = QUOTE(28 * GUI_GRID_CENTER_H);
            colorBackground[] = {0,0,0,0.8};
        };
    };
    class Controls {
        class RscText_title: RscText {
            idc = -1;
            text = "Potato CSW Team Spawner";
            style = 2;
            x = QUOTE(-10 * GUI_GRID_CENTER_W);
            y = 0.05;
            w = QUOTE(50 * GUI_GRID_CENTER_W);
            h = 0.1;
            sizeEx = 0.1;
        };
        class RscText_Side: RscText {
            idc = -1;
            text = "Side";
            style = 1;
            x = 0.45;
            y = 0.2;
            w = 0.28;
            h = 0.06;
        };
        class RscCombo_Side: RscCombo {
            idc = IDC_CSWTEAM_SIDE;
            x = 0.75;
            y = 0.2;
            w = 0.4;
            h = 0.06;
            onLBSelChanged = QUOTE([ARR_2(_this,IDC_CSWTEAM_SIDE)] call FUNC(ui_CSWTeamUpdate););
            tooltip = "Side of CSW team";
            class Items {
                class west {
                    text = "BluFor";
                    value = 0;
                    default = 1;
                };
                class east {
                    text = "OpFor";
                    value = 1;
                };
                class resistance {
                    text = "Indy";
                    value = 2;
                };
            };
        };
        class RscText_teamType: RscText_Side {
            text = "Team Type";
            y = 0.3;
        };
        class RscCombo_teamType: RscCombo {
            idc = IDC_CSWTEAM_MISSIONTYPE;
            x = 0.75;
            y = 0.3;
            w = 0.4;
            h = 0.06;
            onLBSelChanged = QUOTE([ARR_2(_this,IDC_CSWTEAM_MISSIONTYPE)] call FUNC(ui_CSWTeamUpdate););
            tooltip = "Type of CSW Team";
            class Items {
                class HMG {
                    text = "HMG";
                    value = CSWTEAM_TYPE_HMG;
                    default = 1;
                };
                class HAT {
                    text = "HAT";
                    value = CSWTEAM_TYPE_HAT;
                };
                class MMG {
                    text = "MMG (is it really CSW?)";
                    value = CSWTEAM_TYPE_MMG;
                };
                class MAT {
                    text = "MAT (is it really CSW?)";
                    value = CSWTEAM_TYPE_MAT;
                };
            };
        };
        /*class RscText_ammo: RscText_Side {
            idc = IDC_CSWTEAM_AMMO_TXT;
            text = "Round Count: 200";
            y = 0.4;
        };
        class RscSlider_ammo: RscXSliderH {
            idc = IDC_CSWTEAM_AMMO_SLIDE;
            tooltip = "Number of rounds for the CSW Team";
            x = 0.75;
            y = 0.41;
            w = 0.4;
            h = 0.04;
            sliderPosition = 200;
            sliderRange[] = {50, 600};
            sliderStep = 1;
            onSliderPosChanged = QUOTE([ARR_2(_this,IDC_CSWTEAM_AMMO_SLIDE)] call FUNC(ui_CSWTeamUpdate););
        };*/
        class RscButtonMenuOK_exit: RscButtonMenuOK {
            x = 1;
            y = 1;
            w = 0.15;
            h = 0.08;
            text = "Create Team";
            class Attributes {
                font = "PuristaLight";
                color = "#E5E5E5";
                align = "center";
                shadow = "false";
            };
            class TextPos {
                bottom = 0;
                left = QUOTE(0.25 * (((safeZoneW_POT / safezoneH_POT) min 1.2) / 40));
                right = 0.005;
                top = QUOTE((((((safeZoneW_POT / safezoneH_POT) min 1.2) / 1.2) / 25) - (((((safeZoneW_POT / safezoneH_POT) min 1.2) / 1.2) / 25) * 1)) / 2);
                forceMiddle = 1;
            };
        };
        class RscButtonMenuCancel_exit: RscButtonMenuCancel {
            x = 0.45;
            y = 1;
            w = 0.15;
            h = 0.08;
            text = "Cancel";
            class Attributes {
                font = "PuristaLight";
                color = "#E5E5E5";
                align = "center";
                shadow = "false";
            };
            class TextPos {
                bottom = 0;
                left = QUOTE(0.25 * (((safeZoneW_POT / safezoneH_POT) min 1.2) / 40));
                right = 0.005;
                top = QUOTE((((((safeZoneW_POT / safezoneH_POT) min 1.2) / 1.2) / 25) - (((((safeZoneW_POT / safezoneH_POT) min 1.2) / 1.2) / 25) * 1)) / 2);
                forceMiddle = 1;
            };
        };
        class RscMap_UIInterface: RscMapControl {
            idc = IDC_CSWTEAM_MAP;
            x = -0.275;
            y = 0.2;
            w = 0.6875;
            h = 0.86;
        };
    };
};

class GVAR(reinforceSpawn) {
    idd = IDD_CONVOY_MENU;
    x = -0.3;
    y = 0.05;
    w = 1.475;
    h = 1.05;
    onUnload = QUOTE([ARR_2(true,_this)] call FUNC(ui_reinforceDialog));
    onLoad = QUOTE([ARR_2(false,_this)] call FUNC(ui_reinforceDialog));
    class ControlsBackground {
        class Background : RscText {
            idc = -1;
            x = -0.3;
            y = 0.05;
            w = 1.475;
            h = 1.05;
            colorBackground[] = {0,0,0,0.7};
        };
    };
    class Controls {
        class RscMap_UIInterface: RscMapControl {
            idc = IDC_CONVOY_MAP;
            x = -0.275;
            y = 0.2;
            w = 0.6875;
            h = 0.86;
        };
        // fuck if I know why this conflicts with specificly  RscText_title
        class RscText_Side: RscText {
            text = "Side";
            style = 1;
            x = 0.42;
            y = 0.15;
            w = 0.11;
            h = 0.06;
        };
        class RscText_Side2: RscText_Side {};
        class RscText_title: RscText_Side {
            text = "Potato Reinforcment Spawner";
            style = 2;
            x = QUOTE(-10*GUI_GRID_CENTER_W);
            y = 0.05;
            w = QUOTE(50*GUI_GRID_CENTER_W);
            h = 0.11;
            sizeEx = 0.1;
        };
        class RscCombo_Side: RscCombo {
            idc = IDC_CONVOY_SIDE;
            x = 0.55;
            y = 0.15;
            w = 0.3;
            h = 0.06;
            onLBSelChanged = QUOTE([ARR_2(_this,IDC_CONVOY_SIDE)] call FUNC(ui_reinforceUpdate););
            tooltip = "Side of Group";
            class Items {
                class west {
                    text = "BluFor";
                    value = 0;
                };
                class east {
                    default = 1;
                    text = "OpFor";
                    value = 1;
                };
                class resistance {
                    text = "Indy";
                    value = 2;
                };
            };
        };
        class RscText_findRoad: RscText_Side {
            idc = -1;
            text = "Find Nearest Road";
            w = 0.23;
            x = 0.85;
        };
        class RscCheckBox_findRoad: RscCheckBox {
            checked = 1;
            idc = IDC_CONVOY_FINDROAD;
            h = 0.05;
            w = 0.0375;
            x = 1.1;
            y = 0.155;
        };
        class RscText_vicList: RscListBox {
            idc = IDC_CONVOY_VICLIST;
            x = 0.45;
            y = 0.25;
            w = 0.3;
            h = 0.5;
            colorBackground[] = {1, 1, 1, 0.1};
        };
        class RscShortcutButton_addVic: RscShortcutButton {
            idc = IDC_CONVOY_ADDVIC;
            x = 0.76;
            y = 0.35;
            w = 0.03;
            h = 0.04;
            onButtonClick = QUOTE([ARR_2(_this,IDC_CONVOY_ADDVIC)] call FUNC(ui_reinforceUpdate););
	        colorBackground[] = {0,0,0,1};
            textureNoShortcut = "\a3\ui_f\data\gui\rsccommon\rschtml\arrow_right_ca.paa";
            tooltip = "Add vehicle without dismounts";
        };
        class RscShortcutButton_addVicCrewed: RscShortcutButton_addVic {
            idc = IDC_CONVOY_ADDVICDSMNT;
            y = 0.45;
            onButtonClick = QUOTE([ARR_2(_this,IDC_CONVOY_ADDVICDSMNT)] call FUNC(ui_reinforceUpdate););
            textureNoShortcut = "\a3\ui_f\data\igui\rscingameui\rscunitinfo\arrow_right_ca.paa";
            tooltip = "Add vehicle with dismounts";
        };
        class RscShortcutButton_removeVic: RscShortcutButton_addVic {
            idc = IDC_CONVOY_REMOVEVIC;
            y = 0.55;
            onButtonClick = QUOTE([ARR_2(_this,IDC_CONVOY_REMOVEVIC)] call FUNC(ui_reinforceUpdate););
            textureNoShortcut = "\a3\ui_f\data\gui\rsccommon\rschtml\arrow_left_ca.paa";
            tooltip = "Remove Vehicle";
        };
        class ListBackground: RscText {
            idc = -1;
            x = 0.8;
            y = 0.25;
            w = 0.35;
            h = 0.5;
            colorBackground[] = {1, 1, 1, 0.1};
        };
        class RscText_spawnList: RscListNBox {
            idc = IDC_CONVOY_SPAWNLIST;
            x = 0.8;
            y = 0.25;
            w = 0.35;
            h = 0.5;
            columns[] = {0, 0.6};
            disableOverflow = 1;
        };
        class RscText_dismount: RscText_Side {
            idc = IDC_CONVOY_DISMOUNTCNTTXT;
            text = "Max Dismounts: 08";
            x = 0.42;
            w = 0.21;
            y = 0.78;
        };
        class RscSlider_dismount: RscXSliderH {
            idc = IDC_CONVOY_DISMOUNTCNT;
            tooltip = "Maximum dismounts per vehicle";
            x = 0.65;
            y = 0.79;
            w = 0.4;
            h = 0.04;
            sliderPosition = 8;
            sliderRange[] = {0, 14};
            sliderStep = 1;
            onSliderPosChanged = QUOTE([ARR_2(_this,IDC_CONVOY_DISMOUNTCNT)] call FUNC(ui_reinforceUpdate););
        };
        class RscText_finalWP: RscText_Side {
            idc = -1;
            text = "Final WP";
            style = 1;
            x = 0.42;
            y = 0.85;
            w = 0.12;
            h = 0.06;
        };
        class RscCombo_finalWP: RscCombo {
            idc = IDC_CONVOY_FINALWPACT;
            x = 0.55;
            y = 0.85;
            w = 0.3;
            h = 0.06;
            tooltip = "Final waypoint type";
            class Items {
                class move {
                    text = "Move";
                    default = 1;
                    value = CONVOY_WPTYPE_MOVE;
                };
                class sad {
                    text = "Search and Destroy";
                    value = CONVOY_WPTYPE_SAD;
                };
                class garrison {
                    text = "Garrison";
                    value = CONVOY_WPTYPE_GARRISON;
                };
                class lambsQCB {
                    text = "Clear Buildings";
                    value = CONVOY_WPTYPE_LAMBSQCB;
                };
            };
        };
        class RscText_useLambs: RscText_Side {
            idc = -1;
            text = "LAMBS Dismounts";
            y = 0.85;
            x = 0.85;
            w = 0.23;
        };
        class RscCheckBox_useLambs: RscCheckBox {
            checked = 1;
            idc = IDC_CONVOY_LAMBS;
            h = 0.05;
            w = 0.0375;
            x = 1.1;
            y = 0.855;
        };
        class RscText_oneWay: RscText_useLambs {
            idc = -1;
            text = "One Way";
            y = 0.91;
            x = 0.85;
            w = 0.23;
        };
        class RscCheckBox_oneWay: RscCheckBox_useLambs {
            checked = 0;
            idc = IDC_CONVOY_ONEWAY;
            h = 0.05;
            w = 0.0375;
            x = 1.1;
            y = 0.91;
            tooltip = "Dismount the vehicles at the waypoint final position.";
        };
        class RscButtonMenuOK_exit: RscButtonMenuOK {
            x = 1;
            y = 0.98;
            w = 0.15;
            h = 0.08;
            text = "Create";
            class Attributes {
                font = "PuristaLight";
                color = "#E5E5E5";
                align = "center";
                shadow = "false";
            };
            class TextPos {
                bottom = 0;
                left = QUOTE(0.25 * (((safeZoneW_POT / safezoneH_POT) min 1.2) / 40));
                right = 0.005;
                top = QUOTE((((((safeZoneW_POT / safezoneH_POT) min 1.2) / 1.2) / 25) - (((((safeZoneW_POT / safezoneH_POT) min 1.2) / 1.2) / 25) * 1)) / 2);
                forceMiddle = 1;
            };
        };
        class RscButtonMenuCancel_exit: RscButtonMenuCancel {
            x = 0.45;
            y = 0.98;
            w = 0.15;
            h = 0.08;
            text = "Cancel";
            class Attributes {
                font = "PuristaLight";
                color = "#E5E5E5";
                align = "center";
                shadow = "false";
            };
            class TextPos {
                bottom = 0;
                left = QUOTE(0.25 * (((safeZoneW_POT / safezoneH_POT) min 1.2) / 40));
                right = 0.005;
                top = QUOTE((((((safeZoneW_POT / safezoneH_POT) min 1.2) / 1.2) / 25) - (((((safeZoneW_POT / safezoneH_POT) min 1.2) / 1.2) / 25) * 1)) / 2);
                forceMiddle = 1;
            };
        };
    };
};
