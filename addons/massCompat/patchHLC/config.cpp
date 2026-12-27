#include "\z\potato\addons\massCompat\script_component.hpp"
#undef COMPONENT
#define COMPONENT massCompat_patchHLC

class CfgPatches {
    class ADDON {
        units[] = {};
        weapons[] = {};
        magazines[] = {};
        requiredVersion = REQUIRED_VERSION;
        requiredAddons[] = {
            "potato_massCompat",
            "hlcweapons_core",
            "hlcweapons_AUG",
            "hlcweapons_G36",
            "hlcweapons_fal",
            "hlcweapons_g3",
            "hlcweapons_MG3s",
            "hlcweapons_mp5",
            "hlcweapons_stgw57"
        };
        skipWhenMissingDependencies = 1;
        author = "Potato";
        authorUrl = "https://github.com/BourbonWarfare/POTATO";
        VERSION_CONFIG;
    };
};

#include "CfgMagazines.hpp"
