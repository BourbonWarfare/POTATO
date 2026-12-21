#include "\z\potato\addons\aiGPFixes\script_component.hpp"
#undef COMPONENT
#define COMPONENT aiGPFixes_ptv

class CfgPatches {
    class ADDON {
        units[] = {};
        weapons[] = {};
        requiredVersion = REQUIRED_VERSION;
        requiredAddons[] = {"potato_aiGPFixes", "ptv_weapons_cfg"};
        skipWhenMissingDependencies = 1;
        author = "Bourbon Warfare";
        authorUrl = "https://github.com/BourbonWarfare/POTATO";
        VERSION_CONFIG;
    };
};

class CfgWeapons {
    class UGL_F;
    class Rifle_Base_F;
    // Weapons classes in CfgWeapons
    class ptv_rs556: Rifle_Base_F {
        class M203: UGL_F {
            UGL_AI_DISPERSION;
        };
    };
    class ptv_hk433: Rifle_Base_F {
        class M203: UGL_F {
            UGL_AI_DISPERSION;
        };
    };
    class ptv_AG: Rifle_Base_F {
        class EGLM: UGL_F {
            UGL_AI_DISPERSION;
        };
    };
};
