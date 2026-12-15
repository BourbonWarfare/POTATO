#include "script_component.hpp"

class CfgPatches {
    class aceEdits_frag {
        units[] = {};
        weapons[] = {};
        requiredVersion = REQUIRED_VERSION;
        requiredAddons[] = {"ace_frag"};
        skipWhenMissingDependencies = 1;
        author = "Potato";
        authors[] = {"Lambda.Tiger"};
        authorUrl = "https://github.com/BourbonWarfare/POTATO";
        VERSION_CONFIG;
    };
};

#include "CfgAmmo.hpp"
class CfgFunctions {
    class ace_frag {
        class overwrite {
            class frago {
                file = "\z\potato\addons\aceEdits\frag\functions\fnc_doFrag.sqf";
            };
            class doFragRandom {
                file = "\z\potato\addons\aceEdits\frag\functions\fnc_doFragRandom.sqf";
            };
            class doFragTargeted {
                file = "\z\potato\addons\aceEdits\frag\functions\fnc_doFragTargeted.sqf";
            };
            class getFragInfo {
                file = "\z\potato\addons\aceEdits\frag\functions\fnc_getFragInfo.sqf";
            };
            class shouldFrag {
                file = "\z\potato\addons\aceEdits\frag\functions\fnc_shouldFrag.sqf";
            };
        };
    };
};

class Extended_PostInit_EventHandlers {
    class ace_frag {
        init = "call compileScript ['\z\potato\addons\aceEdits\frag\XEH_postInit.sqf']";
    };
};
