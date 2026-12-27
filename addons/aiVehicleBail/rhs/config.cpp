#include "\z\potato\addons\aiVehicleBail\script_component.hpp"
#undef COMPONENT
#define COMPONENT aiVehicleBail_rhs


class CfgPatches {
    class ADDON {
        units[] = {};
        weapons[] = {};
        requiredVersion = REQUIRED_VERSION;
        requiredAddons[] = {
            "rhs_main_loadorder"
        };
        skipWhenMissingDependencies = 1;
        author = "Potato";
        authors[] = {"TCVM"};
        authorUrl = "https://github.com/BourbonWarfare/POTATO";
        VERSION_CONFIG;
    };
};

#include "CfgVehicles.hpp"
