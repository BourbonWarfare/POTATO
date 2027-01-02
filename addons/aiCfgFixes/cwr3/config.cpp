#include "\z\potato\addons\aiCfgFixes\script_component.hpp"
#undef COMPONENT
#define COMPONENT aiCfgFixes_cwr3

class CfgPatches {
    class ADDON {
        units[] = {};
        weapons[] = {};
        requiredVersion = REQUIRED_VERSION;
        requiredAddons[] = {
            "potato_core", "ace_ai", "potato_aiCfgFixes",
            "A3_Data_F_Decade_Loadorder",
            "CUP_Weapons_LoadOrder",
            "cwr3_optics","cwr3_air_weapons","cwr3_weapon_config","cwr3_soldiers_fia","cwr3_soldiers_ru","cwr3_civilians","cwr3_soldiers_rebels","cwr3_soldiers_us"
        };
        skipWhenMissingDependencies = 1;
        author = "Bourbon Warfare";
        authorUrl = "https://github.com/BourbonWarfare/POTATO";
        VERSION_CONFIG;
    };
};

#include "CfgAmmo.hpp"
#include "CfgWeapons.hpp"

