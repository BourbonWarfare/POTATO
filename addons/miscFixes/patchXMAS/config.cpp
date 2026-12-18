#include "\z\potato\addons\miscFixes\script_component.hpp"
#undef COMPONENT
#define COMPONENT miscFixes_patchXMAS

class CfgPatches {
    class ADDON {
        units[] = {};
        weapons[] = {};
        requiredVersion = REQUIRED_VERSION;
        requiredAddons[] = { "potato_core", "Christmas_Units_GES","Christmas_Heli_01","Christmas_Heli_02" };
        skipWhenMissingDependencies = 1;
        author = "Bourbon Warfare";
        authorUrl = "https://github.com/BourbonWarfare/POTATO";
        VERSION_CONFIG;
    };
};

class CfgVehicles {
    class B_soldier_F;
    class Christmas_Rifleman: B_soldier_F { XEH_ENABLED; }; // "Rifleman" 2308324019
    class Christmas_Medic: B_soldier_F { XEH_ENABLED; }; // "Medic" 2308324019
    class Christmas_TeamLeader: B_soldier_F { XEH_ENABLED; }; // "TeamLeader" 2308324019
    class Christmas_AntiTank: B_soldier_F { XEH_ENABLED; }; // "AntiTank" 2308324019
    class Christmas_Sniper: B_soldier_F { XEH_ENABLED; }; // "Sniper" 2308324019
    class Christmas_LightRifleman: B_soldier_F { XEH_ENABLED; }; // "Light Rifleman" 2308324019
    class Christmas_SMG: B_soldier_F { XEH_ENABLED; }; // "Light Machine Gun" 2308324019
    class C_man_1;
    class Christmas_SantaClaus: C_man_1 { XEH_ENABLED; }; // "Santa Claus" 2308324019
    class Christmas_Rifleman_Snowman: B_soldier_F { XEH_ENABLED; }; // "Rifleman" 2308324019
    class Christmas_Medic_Snowman: B_soldier_F { XEH_ENABLED; }; // "Medic" 2308324019
    class Christmas_TeamLeader_Snowman: B_soldier_F { XEH_ENABLED; }; // "TeamLeader" 2308324019
    class Christmas_AntiTank_Snowman: B_soldier_F { XEH_ENABLED; }; // "AntiTank" 2308324019
    class Christmas_Sniper_Snowman: B_soldier_F { XEH_ENABLED; }; // "Sniper" 2308324019
    class Christmas_LightRifleman_Snowman: B_soldier_F { XEH_ENABLED; }; // "Light Rifleman" 2308324019
    class Christmas_SMG_Snowman: B_soldier_F { XEH_ENABLED; }; // "Light Machine Gun" 2308324019
    class O_soldier_F;
    class Christmas_Rifleman_Snowman_B: O_soldier_F { XEH_ENABLED; }; // "Rifleman" 2308324019
    class Christmas_Medic_Snowman_B: O_soldier_F { XEH_ENABLED; }; // "Medic" 2308324019
    class Christmas_TeamLeader_Snowman_B: O_soldier_F { XEH_ENABLED; }; // "TeamLeader" 2308324019
    class Christmas_AntiTank_Snowman_B: O_soldier_F { XEH_ENABLED; }; // "AntiTank" 2308324019
    class Christmas_Sniper_Snowman_B: O_soldier_F { XEH_ENABLED; }; // "Sniper" 2308324019
    class Christmas_LightRifleman_Snowman_B: O_soldier_F { XEH_ENABLED; }; // "Light Rifleman" 2308324019
    class Christmas_SMG_Snowman_B: O_soldier_F { XEH_ENABLED; }; // "Light Machine Gun" 2308324019
    class Christmas_Rifleman_Green: O_soldier_F { XEH_ENABLED; }; // "Rifleman" 2308324019
    class Christmas_Medic_Green: O_soldier_F { XEH_ENABLED; }; // "Medic" 2308324019
    class Christmas_TeamLeader_Green: O_soldier_F { XEH_ENABLED; }; // "TeamLeader" 2308324019
    class Christmas_AntiTank_Green: O_soldier_F { XEH_ENABLED; }; // "AntiTank" 2308324019
    class Christmas_Sniper_Green: O_soldier_F { XEH_ENABLED; }; // "Sniper" 2308324019
    class Christmas_LightRifleman_Green: O_soldier_F { XEH_ENABLED; }; // "Light Rifleman" 2308324019
    class Christmas_SMG_Green: O_soldier_F { XEH_ENABLED; }; // "Light Machine Gun" 2308324019
    class Helicopter_Base_H;
    class Christmas_Heli_01_base_F: Helicopter_Base_H { XEH_ENABLED; }; // "Helicopter Sleigh" 2308324019
    class Christmas_Heli_02_base_F: Helicopter_Base_H { XEH_ENABLED; }; // "Christmas Reindeer" 2308324019
};
