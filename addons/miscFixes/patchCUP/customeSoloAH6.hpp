class CUP_AH6_ARMED_BASE;
class CUP_AH6_DYNLOAD: CUP_AH6_ARMED_BASE {
    memoryPointGun[] = {"muzzle_1","muzzle_2"};
};
class CUP_B_AH6M_USA: CUP_AH6_DYNLOAD {};
class GVARMAIN(B_AH6M_USA_SOLO): CUP_B_AH6M_USA {
    displayName = "AH-6M (Solo)";
    driverWeaponsInfoType = "RscOptics_UAV_gunner";
    memoryPointDriverOptics = "FLIR_end";
    delete PilotCamera;
    class PilotCamera {
        ACEGVAR(missileguidance,usePilotCameraForTargeting) = 1;
        controllable = 1;
        gunBeg = "FLIR_end";
        gunEnd = "FLIR_begin";
        memoryPointGun = "FLIR_end";
        discretedistance[] = {
            100,
            200,
            300,
            400,
            500,
            600,
            700,
            800,
            900,
            1000,
            1100,
            1200,
            1300,
            1400,
            1500,
            1600,
            1700,
            1800,
            1900,
            2000,
            2100,
            2200,
            2300,
            2400,
            2500,
            2600,
            2700,
            2800,
            2900,
            3000
        };
        discretedistanceinitindex = 3;
        weapons[] = {"Laserdesignator_mounted"};
        magazines[] = {"Laserbatteries"};
        minTurn = -180;
        maxTurn = 180;
        initTurn = 0;
        minElev = -45;
        maxElev = 90;
        initElev = 0;
        maxXRotSpeed = 0.5;
        maxYRotSpeed = 0.5;
        pilotOpticsShowCursor = 0;
        class OpticsIn {
            class Wide {
                opticsDisplayName = "WIDE";
                initAngleX = 0;
                minAngleX = 0;
                maxAngleX = 0;
                initAngleY = 0;
                minAngleY = 0;
                maxAngleY = 0;
                initFov = 0.36;
                minFov = 0.36;
                maxFov = 0.36;
                visionMode[] = {"Normal", "NVG", "Ti"};
                thermalMode[] = {0, 1};
                directionStabilized = 0;
                horizontallyStabilized = 0;
                gunnerOpticsModel = "\A3\Drones_F\Weapons_F_Gamma\Reticle\UAV_Optics_Gunner_wide_F.p3d";
                opticsPPEffects[] = {"OpticsCHAbera3", "OpticsBlur3"};
                gunnerOpticsEffect[] = {"TankCommanderOptics2"};
            };
            class Medium: Wide {
                opticsDisplayName = "MED";
                initFov = 0.24;
                minFov = 0.24;
                maxFov = 0.24;
                gunnerOpticsModel = "\A3\Drones_F\Weapons_F_Gamma\Reticle\UAV_Optics_Gunner_medium_F.p3d";
            };
            class Narrow: Wide {
                opticsDisplayName = "NAR1";
                initFov = 0.12;
                minFov = 0.12;
                maxFov = 0.12;
                gunnerOpticsModel = "\A3\Drones_F\Weapons_F_Gamma\Reticle\UAV_Optics_Gunner_narrow_F.p3d";
            };
            class Narrow2: Wide {
                opticsDisplayName = "NAR2";
                initFov = 0.035;
                minFov = 0.035;
                maxFov = 0.035;
                gunnerOpticsModel = "\A3\Drones_F\Weapons_F_Gamma\Reticle\UAV_Optics_Gunner_narrow_F.p3d";
            };
            class Narrow3: Wide {
                opticsDisplayName = "NAR3";
                initFov = 0.015;
                minFov = 0.015;
                maxFov = 0.015;
                gunnerOpticsModel = "\A3\Drones_F\Weapons_F_Gamma\Reticle\UAV_Optics_Gunner_narrow_F.p3d";
            };
            showMiniMapInOptics = 0;
            showUAVViewpInOptics = 0;
            showSlingLoadManagerInOptics = 1;
        };
    };
    weapons[] += {"Laserdesignator_mounted"};
    magazines[] += {"Laserbatteries"};
};
