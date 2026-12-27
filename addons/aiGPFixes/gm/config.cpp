#include "\z\potato\addons\aiGPFixes\script_component.hpp"
#undef COMPONENT
#define COMPONENT aiGPFixes_gm

class CfgPatches {
    class ADDON {
        units[] = {};
        weapons[] = {};
        requiredVersion = REQUIRED_VERSION;
        requiredAddons[] = {"potato_aiGPFixes", "gm_core_weapons"};
        skipWhenMissingDependencies = 1;
        author = "Bourbon Warfare";
        authorUrl = "https://github.com/BourbonWarfare/POTATO";
        VERSION_CONFIG;
    };
};

class gm_SemiAuto;
class CfgWeapons {
    class GrenadeLauncher;
    class UGL_F: GrenadeLauncher {
        class Single;
    };
    class gm_grenadeLauncher_base: UGL_F {
        aiDispersionCoefX = AI_DISPERSION_X;
        aiDispersionCoefY = AI_DISPERSION_Y;
        class Single: Single {
            aiDispersionCoefX = AI_DISPERSION_X;
            aiDispersionCoefY = AI_DISPERSION_Y;
        };
    };
    class gm_hk69_muzzle: gm_grenadeLauncher_base {
        aiDispersionCoefX = AI_DISPERSION_X;
        aiDispersionCoefY = AI_DISPERSION_Y;
        class Single: gm_SemiAuto {
            aiDispersionCoefX = AI_DISPERSION_X;
            aiDispersionCoefY = AI_DISPERSION_Y;
        };
    };
    class gm_pallad_muzzle: gm_grenadeLauncher_base {
        aiDispersionCoefX = AI_DISPERSION_X;
        aiDispersionCoefY = AI_DISPERSION_Y;
        class Single: gm_SemiAuto {
            aiDispersionCoefX = AI_DISPERSION_X;
            aiDispersionCoefY = AI_DISPERSION_Y;
        };
    };
};
