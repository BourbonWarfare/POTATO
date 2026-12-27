#include "script_component.hpp"

class CfgPatches {
    class ADDON {
        units[] = {};
        weapons[] = {};
        requiredVersion = REQUIRED_VERSION;
        requiredAddons[] = {"potato_core", "ace_ai", "A3_Data_F_Decade_Loadorder"};
        skipWhenMissingDependencies = 1;
        author = "Potato";
        authors[] = {"Lambda.Tiger"};
        authorUrl = "https://github.com/BourbonWarfare/POTATO";
        VERSION_CONFIG;
    };
};
class CfgWeapons {
    class GrenadeLauncher;
    class UGL_F: GrenadeLauncher {
        UGL_AI_DISPERSION_TRACE;
    };
    class Rifle_Base_F;
    class Rifle_Short_Base_F;
    class arifle_AK12_base_F;
    class arifle_CTAR_base_F;
    class arifle_SPAR_01_base_F;
    class arifle_MSBS65_base_F;
    class arifle_Katiba_Base_F: Rifle_Base_F {
        class EGLM: UGL_F {
            UGL_AI_DISPERSION_TREE;
        };
    };
    class arifle_MX_Base_F: Rifle_Base_F {
        class GL_3GL_F: UGL_F {
            UGL_AI_DISPERSION_TREE;
        };
    };
    class SMG_02_base_F: Rifle_Short_Base_F {
        class UGL_F: UGL_F {
            UGL_AI_DISPERSION_TREE;
        };
    };
    class arifle_AK12_GL_base_F: arifle_AK12_base_F {
        class EGLM: UGL_F {
            UGL_AI_DISPERSION;
        };
    };
    class arifle_CTAR_GL_base_F: arifle_CTAR_base_F {
        class EGLM: UGL_F {
            UGL_AI_DISPERSION_TREE;
        };
    };
    class arifle_SPAR_01_GL_base_F: arifle_SPAR_01_base_F {
        class EGLM: UGL_F {
            UGL_AI_DISPERSION_TREE;
        };
    };
    class arifle_MSBS65_GL_base_F: arifle_MSBS65_base_F {
        class UGL: UGL_F {
            UGL_AI_DISPERSION;
        };
    };
};
