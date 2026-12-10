class Cfg3DEN {
    class Attributes {
        class Default;
        class TitleWide: Default {
            class Controls;
        };
        class AmmoBox: TitleWide {
            class Controls: Controls {
                class ButtonClear;
                class CopyToClipboard: ButtonClear {
                    idc = 20260512;
                    text = "Copy for BWMF";
                    tooltip = "Copy loadout to clipboard for use with CfgLoadouts or a faction loadout";
                    onButtonClick = QUOTE(call compileScript [QUOTE(QPATHTOF(functions\fnc_exportBox.sqf))];);
                    x = "5 * (pixelW * pixelGrid * 0.50)";
                    w = "50 * (pixelW * pixelGrid * 0.50)";
                };
            };
        };
    };
    class EventHandlers {
        class ADDON {
            onMissionSave = QUOTE(call compile preprocessFileLineNumbers QUOTE(QPATHTOF(functions\fnc_onMissionSave.sqf)));
            onMissionLoad = QUOTE(call compile preprocessFileLineNumbers QUOTE(QPATHTOF(functions\fnc_onMissionLoad.sqf)));
        };
    };
    class Mission {
        class EGVAR(missiontesting,missionTestingInfo) {
            class AttributeCategories {
                class Metadata {
                    displayName = "Mission Meatdata";
                    collapsed = 1;
                    class Attributes {
                        class GVAR(uuid) {
                            displayName = "uuid";
                            tooltip = "Clear out and then save/reload if making a sequel / new mission based on old";
                            property = QGVAR(uuid);
                            control = "Edit";
                            expression = QUOTE(potato_mission_uuid = _value);
                            defaultValue = "";
                            validate = "none";
                            wikiType = "[[String]]";
                        };
                    };
                };
            };
        };
    };
};

class ctrlMenu;
class ctrlMenuStrip;
class Display3DEN {
    class Controls {
        class MenuStrip: ctrlMenuStrip {
            class Items {
                class PREFIX {
                    items[] += {QGVAR(copyMapName), QGVAR(fixFloating), QGVAR(vehicleReport), QGVAR(overfullLoadouts), QGVAR(checkThermalDisable)};
                };
                class GVAR(copyMapName) {
                    text = "Copy Mapname to Clipboard";
                    action = QUOTE(call compile preprocessFileLineNumbers QUOTE(QPATHTOF(functions\fnc_copyMapName.sqf)););
                };
                class GVAR(fixFloating) {
                    text = "Fix Floating Units";
                    action = QUOTE(call compile preprocessFileLineNumbers QUOTE(QPATHTOF(functions\fnc_fixFloating.sqf)););
                };
                class GVAR(vehicleReport) {
                    text = "Vehicle Crew Capacity";
                    action = QUOTE(call compile preprocessFileLineNumbers QUOTE(QPATHTOF(functions\fnc_vehicleReport.sqf)););
                };
                class GVAR(checkThermalDisable) {
                    text = "Check Disabled Thermal";
                    action = QUOTE(call compile preprocessFileLineNumbers QUOTE(QPATHTOF(functions\fnc_checkThermalDisable.sqf)););
                };
                class GVAR(overfullLoadouts) {
                    text = "Check Overfull Loadouts";
                    action = QUOTE(call compile preprocessFileLineNumbers QUOTE(QPATHTOF(functions\fnc_displayLoadoutErrors.sqf)););
                };
            };
        };
    };
    class ContextMenu: ctrlMenu {
        class Items {
            items[]+={QGVAR(changeUnitType)};
            class GVAR(changeUnitType) {
                text = "POTATO: Change Unit Type";
                value = 0;
                items[] = {
                    QGVAR(changeUnitType_ar),
                    QGVAR(changeUnitType_aar),
                    QGVAR(changeUnitType_lat),
                    QGVAR(changeUnitType_uav),
                    QGVAR(changeUnitType_sm),
                    QGVAR(changeUnitType_vicd),
                    QGVAR(changeUnitType_mtrg)
                };
                conditionShow = "hoverObjectBrain * (1 - (hoverObjectVehicle))";
            };
            class GVAR(changeUnitType_ar) {
                text = "AR";
                action = QUOTE(['ar'] call compileScript [QUOTE(QPATHTOF(functions\fnc_changeUnitType.sqf))];);
            };
            class GVAR(changeUnitType_aar) {
                text = "AAR";
                action = QUOTE(['aar'] call compileScript [QUOTE(QPATHTOF(functions\fnc_changeUnitType.sqf))];);
            };
            class GVAR(changeUnitType_lat) {
                text = "LAT";
                action = QUOTE(['lat'] call compileScript [QUOTE(QPATHTOF(functions\fnc_changeUnitType.sqf))];);
            };
            class GVAR(changeUnitType_uav) {
                text = "UAV";
                action = QUOTE(['uav'] call compileScript [QUOTE(QPATHTOF(functions\fnc_changeUnitType.sqf))];);
            };
            class GVAR(changeUnitType_sm) {
                text = "SM (Medic)";
                action = QUOTE(['sm'] call compileScript [QUOTE(QPATHTOF(functions\fnc_changeUnitType.sqf))];);
            };
            class GVAR(changeUnitType_vicd) {
                text = "VICD (Driver/Repair)";
                action = QUOTE(['vicd'] call compileScript [QUOTE(QPATHTOF(functions\fnc_changeUnitType.sqf))];);
            };
            class GVAR(changeUnitType_mtrg) {
                text = "MTRG (Mortar)";
                action = QUOTE(['mtrg'] call compileScript [QUOTE(QPATHTOF(functions\fnc_changeUnitType.sqf))];);
            };
        };
    };
};
