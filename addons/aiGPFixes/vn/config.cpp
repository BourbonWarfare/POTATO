#include "\z\potato\addons\aiGPFixes\script_component.hpp"
#undef COMPONENT
#define COMPONENT aiGPFixes_vn

class CfgPatches {
    class ADDON {
        units[] = {};
        weapons[] = {};
        requiredVersion = REQUIRED_VERSION;
        requiredAddons[] = {"potato_aiGPFixes", "weapons_f_vietnam_c"};
        skipWhenMissingDependencies = 1;
        author = "Bourbon Warfare";
        authorUrl = "https://github.com/BourbonWarfare/POTATO";
        VERSION_CONFIG;
    };
};
#define UGL_AI_DISPERSION_VN(classname,parent) aiDispersionCoefX = AI_DISPERSION_X;\
aiDispersionCoefY = AI_DISPERSION_Y;\
class classname: parent {\
aiDispersionCoefX = AI_DISPERSION_X;\
aiDispersionCoefY = AI_DISPERSION_Y;\
}
class Mode_SemiAuto;
class CfgWeapons {
    class UGL_F;
    class Rifle_Base_F;
    // Weapons classes in CfgWeapons
    class vn_rifle: Rifle_Base_F {
        class vn_ugl: UGL_F {
            UGL_AI_DISPERSION_VN(Single,Mode_SemiAuto);
        };
        class vn_m203_muzzle: vn_ugl {
            UGL_AI_DISPERSION_VN(Single,Mode_SemiAuto);
        };
        class vn_xm148_muzzle: vn_m203_muzzle {
            UGL_AI_DISPERSION_VN(Single,Mode_SemiAuto);
        };
        class vn_22mm_gl_muzzle: vn_ugl {
            UGL_AI_DISPERSION_VN(Single,Single);
        };
        class vn_m4956_22mm_gl_muzzle: vn_22mm_gl_muzzle {
            UGL_AI_DISPERSION_VN(Sinlge,Single);
        };
        class vn_sks_22mm_gl_muzzle: vn_22mm_gl_muzzle {
            UGL_AI_DISPERSION_VN(Sinlge,Single);
        };
        class vn_m79_muzzle: vn_ugl {
            UGL_AI_DISPERSION_VN(Single,Single);
        };
        class vn_m79_shot_muzzle: vn_m79_muzzle {
            UGL_AI_DISPERSION_VN(Single,Single);
        };
        class vn_l1a1_xm148_muzzle: vn_xm148_muzzle {
            UGL_AI_DISPERSION_VN(Single,Mode_SemiAuto);
        };
        class vn_m1_garand_22mm_gl_muzzle: vn_sks_22mm_gl_muzzle {
            UGL_AI_DISPERSION_VN(Sinlge,Single);
        };
        class vn_l1a1_22mm_gl_muzzle: vn_m1_garand_22mm_gl_muzzle {
            UGL_AI_DISPERSION_VN(Sinlge,Single);
        };
        class vn_m1903_22mm_gl_muzzle: vn_22mm_gl_muzzle {
            UGL_AI_DISPERSION_VN(Single,Single);
        };
        class vn_kbkg_22mm_gl_muzzle: vn_22mm_gl_muzzle {
            UGL_AI_DISPERSION_VN(Single,Single);
        };
        class vn_l34a1_smg_xm148_muzzle: vn_xm148_muzzle {
            UGL_AI_DISPERSION_VN(Single,Mode_SemiAuto);
        };
        class vn_ugl_p: UGL_F {
            UGL_AI_DISPERSION_VN(Single,Mode_SemiAuto);
        };
    };
};
