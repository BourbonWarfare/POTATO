#include "\z\potato\addons\strongerFlashlights\script_component.hpp"
#undef COMPONENT
#define COMPONENT strongerFlashlights_rhs


class CfgPatches {
    class ADDON {
        units[] = {};
        weapons[] = {};
        requiredVersion = REQUIRED_VERSION;
        requiredAddons[] = {"potato_strongerFlashlights", "rhs_main_loadorder"};
        skipWhenMissingDependencies = 1;
        author = "Potato";
        authors[] = {"Carl", "Chesheire", "Lambda.Tiger"};
        authorUrl = "https://github.com/BourbonWarfare/POTATO";
        VERSION_CONFIG;
    };
};

#define ACC_FLASHLIGHT_TRIPLET_LMD(var1) DOUBLES(EGVAR(strongerFlashlights,acc_cup_Flashlight),var1) = 1;\
TRIPLES(EGVAR(strongerFlashlights,acc_cup_Flashlight),var1,Wide) = 1;\
TRIPLES(EGVAR(strongerFlashlights,acc_cup_Flashlight),var1,Spot) = 1

class SlotInfo;
class rhs_russian_ak_barrel_slot: SlotInfo {
    class compatibleItems {
        rhs_acc_2dpZenit = 1;
        rhs_acc_perst1ik = 1;
        EGVAR(strongerFlashlights,CUP_LED_flashlight_Flood) = 1;
        EGVAR(strongerFlashlights,CUP_LED_flashlight_Beam) = 1;
        EGVAR(strongerFlashlights,CUP_LED_flashlight) = 1;
        ACC_FLASHLIGHT_TRIPLET_LMD(02);
        ACC_FLASHLIGHT_TRIPLET_LMD(03);
        ACC_FLASHLIGHT_TRIPLET_LMD(04);
        ACC_FLASHLIGHT_TRIPLET_LMD(05);
        ACC_FLASHLIGHT_TRIPLET_LMD(06);
    };
};

