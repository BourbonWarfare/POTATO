#include "\z\potato\addons\customGear\script_component.hpp"
#undef COMPONENT
#define COMPONENT customGear_uniformsRHS

class CfgPatches {
    class ADDON {
        units[] = {"potato_6b28_irreg", "potato_6b28_irreg_ess"};
        weapons[] = {"potato_helmet_6b28_irreg_ess", "potato_helmet_6b28_irreg"};
        requiredVersion = REQUIRED_VERSION;
        requiredAddons[] = { 
            "potato_core",
            "rhs_main_loadorder", 
        };
        skipWhenMissingDependencies = 1;
        author = "Bourbon Warfare";
        authorUrl = "https://github.com/BourbonWarfare/POTATO";
        VERSION_CONFIG;
    };
};

class CfgVehicles {
    class Item_rhs_6b28_green;
    class potato_6b28_irreg: Item_rhs_6b28_green {
        scope = 1;
        scopeCurator = 1;
        author = "AChesheireCat";
        class TransportItems {
            class potato_helmet_6b28_irreg {
                name = "potato_helmet_6b28_irreg";
                count = 1;
            };
        };
    };
    class Item_rhs_6b28_green_ess;
    class potato_6b28_irreg_ess: Item_rhs_6b28_green_ess {
        scope = 1;
        scopeCurator = 1;
        author = "AChesheireCat";
        class TransportItems {
            class potato_helmet_6b28_irreg_ess {
                name = "potato_helmet_6b28_irreg_ess";
                count = 1;
            };
        };
    };
};
    
class CfgWeapons {
    // RHS 6B28 retextures
    class rhs_6b28_green;
    class potato_helmet_6b28_irreg: rhs_6b28_green {
        author = "AChesheireCat";
        displayName = "potato_helmet_6b28_irreg [RHS Do Not Use]";
        scope = 2;
        hiddenSelectionsTextures[] = {QPATHTOEF(customGear,uniforms\data\potato_6b28_2_irreg_co.paa)};
    };
    class rhs_6b28_green_ess;
    class potato_helmet_6b28_irreg_ess: rhs_6b28_green_ess {
        author = "AChesheireCat";
        displayName = "potato_helmet_6b28_irreg_ess [RHS Do Not Use]";
        scope = 2;
        hiddenSelectionsTextures[] = {QPATHTOEF(customGear,uniforms\data\potato_6b28_2_irreg_co.paa)};
    };  
};
