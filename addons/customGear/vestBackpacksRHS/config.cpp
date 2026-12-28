#include "\z\potato\addons\customGear\script_component.hpp"
#undef COMPONENT
#define COMPONENT customGear_vestBackpacksRHS

class CfgPatches {
    class ADDON {
        units[] = {"potato_6sh92", "potato_6sh92_headset", "potato_6sh92_radio", "potato_6sh92_vog", "potato_6sh92_vog_headset"};
        weapons[] = {};
        requiredVersion = REQUIRED_VERSION;
        requiredAddons[] = { "potato_core", "rhs_main_loadorder" };
        skipWhenMissingDependencies = 1;
        author = "Bourbon Warfare";
        authorUrl = "https://github.com/BourbonWarfare/POTATO";
        VERSION_CONFIG;
    };
};
class CfgVehicles {
    class Bag_Base;
    class potato_6sh92: Bag_Base {
        scope = 2;
        displayName = "6Sh92 (Flora) [RHS Do Not Use]";
        picture = "\rhsafrf\addons\rhs_inventoryicons\data\vests\rhs_6sh92_ca.paa";
        model = "\rhsafrf\addons\rhs_infantry\gear\vests\rhs_6sh92";
        hiddenSelections[] = {"Camo1","Camo2"};
        hiddenSelectionsTextures[] = {"\rhsafrf\addons\rhs_infantry\data\6b23_co.paa","\rhsafrf\addons\rhs_infantry\data\gearpack1_6sh92_co.paa"};
        maximumLoad = 150;
        mass = 16;
    };
    class potato_6sh92_headset: Bag_Base {
        scope = 2;
        displayName = "6Sh92 (Flora - Headset) [RHS Do Not Use]";
        picture = "\rhsafrf\addons\rhs_inventoryicons\data\vests\rhs_6sh92_headset_ca.paa";
        model = "\rhsafrf\addons\rhs_infantry\gear\vests\rhs_6sh92_headset";
        hiddenSelections[] = {"Camo1","Camo2"};
        hiddenSelectionsTextures[] = {"\rhsafrf\addons\rhs_infantry\data\6b23_co.paa","\rhsafrf\addons\rhs_infantry\data\gearpack1_6sh92_co.paa"};
        maximumLoad = 150;
        mass = 16;
    };
    class potato_6sh92_radio: Bag_Base {
        scope = 2;
        displayName = "6Sh92 (Flora - Radio) [RHS Do Not Use]";
        picture = "\rhsafrf\addons\rhs_inventoryicons\data\vests\rhs_6sh92_radio_ca.paa";
        model = "\rhsafrf\addons\rhs_infantry\gear\vests\rhs_6sh92_radio";
        hiddenSelections[] = {"Camo1","Camo2"};
        hiddenSelectionsTextures[] = {"\rhsafrf\addons\rhs_infantry\data\6b23_co.paa","\rhsafrf\addons\rhs_infantry\data\gearpack1_6sh92_co.paa"};
        maximumLoad = 150;
        mass = 16;
    };
    class potato_6sh92_vog: Bag_Base {
        scope = 2;
        displayName = "6Sh92 (Flora - VOG) [RHS Do Not Use]";
        picture = "\rhsafrf\addons\rhs_inventoryicons\data\vests\rhs_6sh92_vog_ca.paa";
        model = "\rhsafrf\addons\rhs_infantry\gear\vests\rhs_6sh92_vog";
        hiddenSelections[] = {"Camo1","Camo2"};
        hiddenSelectionsTextures[] = {"\rhsafrf\addons\rhs_infantry\data\6b23_co.paa","\rhsafrf\addons\rhs_infantry\data\gearpack1_6sh92_co.paa"};
        maximumLoad = 170;
        mass = 18;
    };
    class potato_6sh92_vog_headset: Bag_Base {
        scope = 2;
        displayName = "6Sh92 (Flora - VOG/Headset) [RHS Do Not Use]";
        picture = "\rhsafrf\addons\rhs_inventoryicons\data\vests\rhs_6sh92_vog_headset_ca.paa";
        model = "\rhsafrf\addons\rhs_infantry\gear\vests\rhs_6sh92_vog_headset";
        hiddenSelections[] = {"Camo1","Camo2"};
        hiddenSelectionsTextures[] = {"\rhsafrf\addons\rhs_infantry\data\6b23_co.paa","\rhsafrf\addons\rhs_infantry\data\gearpack1_6sh92_co.paa"};
        maximumLoad = 170;
        mass = 18;
    };
};
