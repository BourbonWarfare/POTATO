#include "\z\potato\addons\miscFixes\script_component.hpp"
#undef COMPONENT
#define COMPONENT miscFixes_patchSennoe

class CfgPatches {
    class ADDON {
        units[] = {};
        weapons[] = {};
        requiredVersion = REQUIRED_VERSION;
        requiredAddons[] = {"A3_Data_F_Decade_Loadorder", "Sennoe"};
        skipWhenMissingDependencies = 1;
        author = "Bourbon Warfare";
        authorUrl = "https://github.com/BourbonWarfare/POTATO";
        VERSION_CONFIG;
    };
};

class CfgSurfaces {
    class Default;
    class GdtStratisConcrete: Default {
        surfaceFriction = 1.8;
    };
    class GdtStratisBeach: Default {
        surfaceFriction = 1;
    };
    class GdtStratisDirt: Default {
        surfaceFriction = 1.4;
    };
    class GdtStratisSeabedCluttered: Default {
        maxSpeedCoef = 0.8;
        impact = "default_Mat";
        surfaceFriction = 1;
    };
    class GdtStratisSeabed: Default {
        maxSpeedCoef = 0.8;
        impact = "default_Mat";
        surfaceFriction = 1;
    };
    class GdtStratisDryGrass: Default {
        maxSpeedCoef = 0.85;
        surfaceFriction = 1.2;
    };
    class GdtStratisGreenGrass: Default {
        maxSpeedCoef = 0.85;
        surfaceFriction = 1.2;
    };
    class GdtStratisRocky: Default {
        maxSpeedCoef = 0.9;
        surfaceFriction = 1.8;
    };
    class GdtStratisThistles: Default {
        maxSpeedCoef = 0.85;
        surfaceFriction = 1.2;
    };
    class GdtStratisForestPine: Default {
        maxSpeedCoef = 0.85;
        surfaceFriction = 1.2;
    };
    class GdtRubble: Default {
        maxSpeedCoef = 0.86;
        surfaceFriction = 1.2;
    };
    class GdtForestPine: Default {
        maxSpeedCoef = 0.85;
        surfaceFriction = 1.2;
    };
    class GdtConcrete: Default {
        surfaceFriction = 1.8;
    };
    class GdtSoil: Default {
        maxSpeedCoef = 0.9;
        impact = "default_Mat";
        surfaceFriction = 1.4;
    };
    class GdtBeach: Default {
        soundEnviron = "sand_exp";
        surfaceFriction = 1;
        maxClutterColoringCoef = 1.5;
    };
    class GdtRock: Default {
        maxSpeedCoef = 0.86;
        surfaceFriction = 1.8;
    };
    class GdtDead: Default {
        maxSpeedCoef = 0.9;
        surfaceFriction = 1.4;
    };
    class GdtDirt: Default {
        character = "GrassDryClutter";
        maxSpeedCoef = 0.9;
        surfaceFriction = 1.4;
    };
    class GdtDesert: Default {
        maxSpeedCoef = 0.8;
        surfaceFriction = 1;
    };
    class GdtGrassGreen: Default {
        maxSpeedCoef = 0.85;
        surfaceFriction = 1.2;
    };
    class GdtGrassDry: Default {
        maxSpeedCoef = 0.85;
        grassCover = 0.1;
        surfaceFriction = 1.2;
    };
    class GdtGrassWild: Default {
        maxSpeedCoef = 0.85;
        surfaceFriction = 1.2;
    };
    class GdtWeed: Default {
        maxSpeedCoef = 0.85;
        surfaceFriction = 1.2;
    };
    class GdtWildField: Default {
        maxSpeedCoef = 0.85;
        surfaceFriction = 1.2;
    };
    class GdtThorn: Default {
        maxSpeedCoef = 0.85;
        surfaceFriction = 1.2;
    };
    class GdtStony: Default {
        surfaceFriction = 1.3;
    };
    class GdtStonyThistle: Default {
        maxSpeedCoef = 0.9;
        surfaceFriction = 1.3;
    };
    class GdtMud: Default {
        maxSpeedCoef = 0.8;
        surfaceFriction = 0.9;
    };
    class GdtMarsh: Default {
        maxSpeedCoef = 0.8;
        impact = "default_Mat";
        surfaceFriction = 0.9;
    };
    class GdtSeabed: Default {
        maxSpeedCoef = 0.8;
        impact = "default_Mat";
        surfaceFriction = 1;
    };
};

