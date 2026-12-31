#include "script_component.hpp"

class CfgPatches {
    class ADDON {
        units[] = {"potato_naloxoneItem"};
        weapons[] = {"potato_naloxone"};
        requiredVersion = REQUIRED_VERSION;
        requiredAddons[] = {"potato_core", "ace_medical", "ace_medical_treatment"};
        author = "Potato";
        authorUrl = "https://github.com/BourbonWarfare/POTATO";
        VERSION_CONFIG;
    };
};

#include "CfgEventHandlers.hpp"
#include "CfgMagazines.hpp"
#include "CfgVehicles.hpp"
#include "CfgWeapons.hpp"
#include "ACE_Medical_Treatment_Actions.hpp"
#include "ACE_Medical_Treatment.hpp"
