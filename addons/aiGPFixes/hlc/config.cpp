#include "\z\potato\addons\aiGPFixes\script_component.hpp"
#undef COMPONENT
#define COMPONENT aiGPFixes_hlc

class CfgPatches {
    class ADDON {
        units[] = {};
        weapons[] = {};
        requiredVersion = REQUIRED_VERSION;
        requiredAddons[] = {"potato_aiGPFixes", "hlcweapons_core", "hlcweapons_AUG", "hlcweapons_G36", "hlcweapons_mp5", "hlcweapons_SG550", "hlcweapons_stgw57", "hlcweapons_g3"};
        skipWhenMissingDependencies = 1;
        author = "Bourbon Warfare";
        authorUrl = "https://github.com/BourbonWarfare/POTATO";
        VERSION_CONFIG;
    };
};

class CfgWeapons {
    class UGL_F;
    class Rifle_Base_F;
    class srifle_DMR_06_F;
    class hlc_rifle_auga3;
    class hlc_smg_MP5N;
    class mk20_base_F: Rifle_Base_F {
        class EGLM: UGL_F {
            UGL_AI_DISPERSION;
        };
    };
    class Tavor_base_F: Rifle_Base_F {
        class EGLM: UGL_F {
            UGL_AI_DISPERSION;
        };
    };
    class sp_fwa_sig510_base: srifle_DMR_06_F {
        class RifleGrenade: UGL_F {
            UGL_AI_DISPERSION_TREE;
        };
    };
    class hlc_rifle_auga3_GL: hlc_rifle_auga3 {
        class hlc_M203_AUGA3: UGL_F {
            UGL_AI_DISPERSION;
        };
    };
    class hlc_G36_base: Rifle_Base_F {
        class hlc_GL_AG36: UGL_F {
            UGL_AI_DISPERSION;
        };
    };
    class hlc_g3_base: Rifle_Base_F {
        class hlc_M203_G3k: UGL_F {
            UGL_AI_DISPERSION;
        };
    };
    class hlc_smg_9mmar: hlc_smg_MP5N {
        class hlc_M203_Mp5: UGL_F {
            UGL_AI_DISPERSION;
        };
    };
    class hlc_STGW_base: Rifle_Base_F {
        class HLC_STGW_Rifle_Grenade: UGL_F {
            UGL_AI_DISPERSION;
        };
    };
    class hlc_sg550_base: Rifle_Base_F {
        class hlc_GL_GL5040: UGL_F {
            UGL_AI_DISPERSION;
        };
    };
};
