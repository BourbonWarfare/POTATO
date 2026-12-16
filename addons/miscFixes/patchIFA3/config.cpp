#include "\z\potato\addons\miscFixes\script_component.hpp"
#undef COMPONENT
#define COMPONENT miscFixes_patchIFA3

class CfgPatches {
    class ADDON {
        units[] = {};
        weapons[] = {};
        requiredVersion = REQUIRED_VERSION;
        requiredAddons[] = { "potato_core", "potato_missionModules", "WW2_Core_c_IF_DubbingRadio_c" };
        skipWhenMissingDependencies = 1;
        author = "Bourbon Warfare";
        authorUrl = "https://github.com/BourbonWarfare/POTATO";
        VERSION_CONFIG;
    };
};

class CfgVehicles {
    class Logic;
    class Module_F: Logic {
        class AttributesBase {
            class Combo;
        };
    };
    class EGVAR(missionModules,identity_module): Module_F {
        class Attributes: AttributesBase {
            class Speaker: Combo {
                class values {
                    class Language_LIB_RU {
                        name = "IFA3 Russian";
                        value = "Language_LIB_RU";
                        picture = "\WW2\Core_t\IF_Decals_t\Ussr\flag_SU_co.paa";
                        data[] = {"Male01SU","Male02SU","Male03SU"};
                    };
                    class Language_LIB_PL {
                        name = "IFA3 Polish";
                        value = "Language_LIB_PL";
                        picture = "";
                        data[] = {"Male01PL","Male02PL","Male03PL"};
                    };
                    class Language_LIB_FR {
                        name = "IFA3 French";
                        value = "Language_LIB_FR";
                        picture = "";
                        data[] = {"Male01FR","Male02FR","Male03FR"};
                    };
                    class Language_LIB_GER {
                        name = "IFA3 German";
                        value = "Language_LIB_GER";
                        picture = "\WW2\Core_t\IF_Decals_t\German\flag_GER_co.paa";
                        data[] = {"Male01Ger","Male02Ger","Male03Ger","Male04Ger","Male05Ger","Male06Ger"};
                    };
                    class LIB_NoVoice {
                        name = "IFA3 No Voice";
                        value = "LIB_NoVoice";
                        picture = "";
                        data[] = {"LIB_NoVoice"};
                    };
                };
            };
        };
    };
};
