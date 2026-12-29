#include "\z\potato\addons\aiCfgFixes\script_component.hpp"
#undef COMPONENT
#define COMPONENT aiCfgFixes_hlc

class CfgPatches {
    class ADDON {
        units[] = {};
        weapons[] = {};
        requiredVersion = REQUIRED_VERSION;
        requiredAddons[] = {
            "potato_core", "ace_ai", "potato_aiCfgFixes",
            "A3_Data_F_Decade_Loadorder",
            "hlcweapons_core","hlcweapons_AUG","hlcweapons_G36","hlcweapons_g3","hlcweapons_MG3s","hlcweapons_mp5","hlcweapons_stgw57","hlcweapons_Johnson","hlcweapons_SG550"
        };
        skipWhenMissingDependencies = 1;
        author = "Bourbon Warfare";
        authorUrl = "https://github.com/BourbonWarfare/POTATO";
        VERSION_CONFIG;
    };
};

#include "CfgAmmo.hpp"
#include "CfgWeapons.hpp"

