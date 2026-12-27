#include "\z\potato\addons\aiGPFixes\script_component.hpp"
#undef COMPONENT
#define COMPONENT aiGPFixes_cup

class CfgPatches {
    class ADDON {
        units[] = {};
        weapons[] = {};
        requiredVersion = REQUIRED_VERSION;
        requiredAddons[] = {"potato_aiGPFixes", "CUP_Weapons_LoadOrder"};
        skipWhenMissingDependencies = 1;
        author = "Bourbon Warfare";
        authorUrl = "https://github.com/BourbonWarfare/POTATO";
        VERSION_CONFIG;
    };
};

class CfgWeapons {
    // Weapon base classes in CfgWeapons
    class UGL_F;
    class Rifle_Base_F;
    class CUP_arifle_DSA_SA58_OSW;
    class CUP_l85a2_base;
    class CUP_lmg_minimipara;
    // Weapons classes in CfgWeapons
    class CUP_arifle_ACR_BASE_556: Rifle_Base_F {
        class EGLMMuzzle: UGL_F {
            UGL_AI_DISPERSION_TREE;
        };
    };
    class CUP_arifle_ACR_BASE_68: Rifle_Base_F {
        class EGLMMuzzle: UGL_F {
            UGL_AI_DISPERSION_TREE;
        };
    };
    class CUP_CZ_BREN2_Base: Rifle_Base_F {
        class CUP_CZ_805_G1: UGL_F {
            UGL_AI_DISPERSION_TREE;
        };
    };
    class CUP_arifle_AK_Base: Rifle_Base_F {
        class GP25Muzzle: UGL_F {
            UGL_AI_DISPERSION;
        };
    };
    class CUP_arifle_CZ805_Base: Rifle_Base_F {
        class CUP_CZ_805_G1: UGL_F {
            UGL_AI_DISPERSION_TREE;
        };
    };
    class CUP_arifle_DSA_SA58_OSW_M203: CUP_arifle_DSA_SA58_OSW {
        class M203: UGL_F {
            UGL_AI_DISPERSION_TREE;
        };
    };
    class CUP_arifle_G36_Base: Rifle_Base_F {
        class AG36Muzzle: UGL_F {
            UGL_AI_DISPERSION_TREE;
        };
    };
    class CUP_arifle_OTS14_GROZA_Base: Rifle_Base_F {
        class GP25Muzzle: UGL_F {
            UGL_AI_DISPERSION_TREE;
        };
    };
    class CUP_arifle_HK416_145_Base: Rifle_Base_F {
        class M203: UGL_F {
            UGL_AI_DISPERSION_TREE;
        };
    };
    class CUP_l85a2_ugl: CUP_l85a2_base {
        class L85_UGL: UGL_F {
            UGL_AI_DISPERSION_TREE;
        };
    };
    class CUP_arifle_M16_Base: Rifle_Base_F {
        class M203: UGL_F {
            UGL_AI_DISPERSION_TREE;
        };
    };
    class CUP_arifle_M4_Base: CUP_arifle_M16_Base {
        class M203: UGL_F {
            UGL_AI_DISPERSION_TREE;
        };
    };
    class CUP_lmg_m249_para_gl: CUP_lmg_minimipara {
        class M203: UGL_F {
            UGL_AI_DISPERSION_TREE;
        };
    };
    class CUP_arifle_Sa58_base: Rifle_Base_F {
        class CUP_CZ_805_G1_SA58: UGL_F {
            UGL_AI_DISPERSION_TREE;
        };
    };
    class CUP_arifle_SCAR_Base: Rifle_Base_F {
        class EGLMMuzzle: UGL_F {
            UGL_AI_DISPERSION_TREE;
        };
    };
    class CUP_arifle_XM8_Base: Rifle_Base_F {
        class XM320Muzzle: UGL_F {
            UGL_AI_DISPERSION_TREE;
        };
    };
    class CUP_arifle_XM8_Railed_Base: Rifle_Base_F {
        class XM320Muzzle: UGL_F {
            UGL_AI_DISPERSION_TREE;
        };
    };
    class CUP_arifle_AK12_Base: Rifle_Base_F {
        class GP34Muzzle: UGL_F {
            UGL_AI_DISPERSION_TREE;
        };
    };
    class CUP_arifle_AK19_Base: Rifle_Base_F {
        class GP34Muzzle: UGL_F {
            UGL_AI_DISPERSION_TREE;
        };
    };
};
