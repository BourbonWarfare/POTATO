#include "script_component.hpp"

class CfgPatches {
    class ADDON {
        units[] = {};
        weapons[] = { "potato_fakeNVG" };
        magazines[] = {};
        requiredVersion = REQUIRED_VERSION;
        requiredAddons[] = {
            "potato_core", "ace_ui", "ace_fortify"
        };
        author = "Potato";
        authors[] = {"PabstMirror", "AACO"};
        authorUrl = "https://github.com/BourbonWarfare/POTATO";
        VERSION_CONFIG;
    };
    BWC_CONFIG(potato_fortify);
    class jsrs_soundmod_complete_edition {
        units[] = {};
        weapons[] = {};
        requiredVersion = 1;
        requiredAddons[] = { "A3_Data_F_Decade_Loadorder" };
        author = "Dummy";
    };
    class jsrs_soundmod_complete_edition_soundfiles {
        units[] = {};
        weapons[] = {};
        requiredVersion = 1;
        requiredAddons[] = { "A3_Data_F_Decade_Loadorder" };
        author = "Dummy";
    };
};


// Undo ACE's changes to system messages text brightness
class RscChatListDefault {
    colorBackground[] = {0,0,0,0.3};
    colorMessageProtocol[] = {0.65,0.65,0.65,0.9};
};
class CfgDamageAround {
    class DamageAroundHouse {
        indirectHit = 0.7;
        radiusRatio = 1;
    };
};

#include "CfgAmmo.hpp"
#include "CfgCloudlets.hpp"
#include "CfgEden.hpp"
#include "CfgEventHandlers.hpp"
#include "CfgVehicles.hpp"
#include "CfgWeapons.hpp"
#include "CfgFontFamilies.hpp"
