class CUP_AH6_ARMED_BASE;
class CUP_AH6_DYNLOAD: CUP_AH6_ARMED_BASE {
    memoryPointGun[] = {"muzzle_1","muzzle_2"};
};
class CUP_B_AH6M_USA: CUP_AH6_DYNLOAD {};
class GVARMAIN(B_AH6M_USA_SOLO): CUP_B_AH6M_USA {
    displayName = "AH-6M (Solo)";
    driverWeaponsInfoType = "RscOptics_UAV_gunner";
    memoryPointDriverOptics = "FLIR_end";
    weapons[] += {"Laserdesignator_mounted"};
    magazines[] += {"Laserbatteries"};
    delete PilotCamera;
    class PilotCamera {
        ACEGVAR(missileguidance,usePilotCameraForTargeting) = 1;
        controllable = 1;
        gunBeg = "FLIR_end";
        gunEnd = "FLIR_begin";
        memoryPointGun = "FLIR_end";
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
        pilotOpticsShowCursor = 1;
        class OpticsIn {
            class Wide {
                opticsDisplayName = "WIDE";
                initAngleX = 0;
                minAngleX = 0;
                maxAngleX = 0;
                initAngleY = 0;
                minAngleY = 0;
                maxAngleY = 0;
                initFov = 0.466;
                minFov = 0.466;
                maxFov = 0.466  ;
                visionMode[] = {"Normal", "NVG", "Ti"};
                thermalMode[] = {0, 1};
                directionStabilized = 1;
                gunnerOpticsModel = "\A3\Drones_F\Weapons_F_Gamma\Reticle\UAV_Optics_Gunner_wide_F.p3d";
                opticsPPEffects[] = {"OpticsCHAbera3", "OpticsBlur3"};
                gunnerOpticsEffect[] = {"TankCommanderOptics2"};
            };
            class Medium: Wide {
                opticsDisplayName = "MED";
                initFov = 0.2;
                minFov = 0.2;
                maxFov = 0.2;
                gunnerOpticsModel = "\A3\Drones_F\Weapons_F_Gamma\Reticle\UAV_Optics_Gunner_medium_F.p3d";
            };
            class Narrow: Wide {
                opticsDisplayName = "NAR1";
                initFov = 0.1;
                minFov = 0.1;
                maxFov = 0.1;
                gunnerOpticsModel = "\A3\Drones_F\Weapons_F_Gamma\Reticle\UAV_Optics_Gunner_narrow_F.p3d";
            };
            class Narrow2: Narrow {
                opticsDisplayName = "NAR2";
                initFov = 0.02;
                minFov = 0.02;
                maxFov = 0.02;
            };
            class Narrow3: Narrow {
                opticsDisplayName = "NAR3";
                initFov = 0.0131579;
                minFov = 0.0131579;
                maxFov = 0.0131579;
            };
            showMiniMapInOptics = 0;
            showUAVViewpInOptics = 0;
            showSlingLoadManagerInOptics = 1;
        };
    };
};
