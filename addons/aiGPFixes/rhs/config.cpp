#include "\z\potato\addons\aiGPFixes\script_component.hpp"
#undef COMPONENT
#define COMPONENT aiGPFixes_rhs

class CfgPatches {
    class ADDON {
        units[] = {};
        weapons[] = {};
        requiredVersion = REQUIRED_VERSION;
        requiredAddons[] = {"potato_aiGPFixes", "rhs_main_loadorder"};
        skipWhenMissingDependencies = 1;
        author = "Bourbon Warfare";
        authorUrl = "https://github.com/BourbonWarfare/POTATO";
        VERSION_CONFIG;
    };
};

#define UGL_AI_DISPERSION_RHS_INHERIT class GP25Muzzle: GP25_Base {\
UGL_AI_DISPERSION_TREE;\
}
class CfgWeapons {
    class UGL_F;
    class GP25_Base: UGL_F {
        UGL_AI_DISPERSION;
    };
    class Rifle_Base_F;
    class rhs_weap_ak74m;
    class rhs_weap_ak74m_Base_F: Rifle_Base_F {
        UGL_AI_DISPERSION_RHS_INHERIT;
    };
    class rhs_weap_akm: rhs_weap_ak74m {
        UGL_AI_DISPERSION_RHS_INHERIT;
    };
    class rhs_weap_ak103_base: rhs_weap_akm {
        UGL_AI_DISPERSION_RHS_INHERIT;
    };
    class rhs_weap_ak103_1: rhs_weap_ak103_base {
        UGL_AI_DISPERSION_RHS_INHERIT;
    };
    class rhs_weap_ak103_2: rhs_weap_ak103_base {
        UGL_AI_DISPERSION_RHS_INHERIT;
    };
    class rhs_weap_an94_base: Rifle_Base_F {
        UGL_AI_DISPERSION_RHS_INHERIT;
    };
};
