class CfgAmmo {
    class R_PG32V_F;
    class rhs_ammo_rpg75_rocket: R_PG32V_F {
        aiAmmoUsageFlags = 704;
        audibleFire = 16;
    };
    class rhs_rpg26_rocket: R_PG32V_F {
        audibleFire = AI_AUDIBLE_FIRE_0;
        EGVAR(aiCfgFixes,macroUsed) = "AI_AUDIBLE_FIRE_0";
    };
    class BulletBase;
    class RHS_Ammo_DIRCM_Vitebsk: BulletBase {
        audibleFire = 0;
    };
    class B_556x45_Ball: BulletBase {};
    class rhs_B_545x39_Ball: B_556x45_Ball {
        audibleFire = AI_AUDIBLE_FIRE_0;
        EGVAR(aiCfgFixes,macroUsed) = "AI_AUDIBLE_FIRE_0";
    };
    class B_762x51_Ball: BulletBase {};
    class rhs_B_762x39_Ball: B_762x51_Ball {
        audibleFire = AI_AUDIBLE_FIRE_0;
        EGVAR(aiCfgFixes,macroUsed) = "AI_AUDIBLE_FIRE_0";
    };
    class rhs_B_762x54_Ball: B_762x51_Ball {
        audibleFire = AI_AUDIBLE_FIRE_0;
        EGVAR(aiCfgFixes,macroUsed) = "AI_AUDIBLE_FIRE_0";
    };
    class B_9x21_Ball: BulletBase {};
    class rhs_B_9x21_7BT3: B_9x21_Ball {
        audibleFire = 5.65;
    };
    class rhs_B_9x21_7N29: B_9x21_Ball {
        audibleFire = 5.65;
    };
    class rhs_B_9x21_7N28: B_9x21_Ball {
        audibleFire = 5.65;
    };
    class rhs_B_9x18_57N181S: B_9x21_Ball {
        audibleFire = AI_AUDIBLE_FIRE_0;
        EGVAR(aiCfgFixes,macroUsed) = "AI_AUDIBLE_FIRE_0";
    };
    class rhs_B_9x19_7N21: B_9x21_Ball {
        audibleFire = AI_AUDIBLE_FIRE_0;
        EGVAR(aiCfgFixes,macroUsed) = "AI_AUDIBLE_FIRE_0";
    };
    class rhs_rpg7v2_pg7vl: rhs_rpg26_rocket {
        aiAmmoUsageFlags = 960;
        audibleFire = AI_AUDIBLE_FIRE_0;
        EGVAR(aiCfgFixes,macroUsed) = "AI_AUDIBLE_FIRE_0";
    };
    class rhs_B_9x39_SP5: rhs_B_762x39_Ball {
        audibleFire = AI_AUDIBLE_FIRE_1;
        EGVAR(aiCfgFixes,macroUsed) = "AI_AUDIBLE_FIRE_1";
    };
    class rhs_B_762x39_U_Ball: rhs_B_762x39_Ball {
        audibleFire = AI_AUDIBLE_FIRE_1;
        EGVAR(aiCfgFixes,macroUsed) = "AI_AUDIBLE_FIRE_1";
    };
    class rhs_B_545x39_7U1_Ball: rhs_B_545x39_Ball {
        audibleFire = AI_AUDIBLE_FIRE_1;
        EGVAR(aiCfgFixes,macroUsed) = "AI_AUDIBLE_FIRE_1";
    };
    class rhs_B_545x39_7N24_Ball: rhs_B_545x39_Ball {
        audibleFire = AI_AUDIBLE_FIRE_0;
        EGVAR(aiCfgFixes,macroUsed) = "AI_AUDIBLE_FIRE_0";
    };
    class rhs_B_545x39_7N22_Ball: rhs_B_545x39_Ball {
        audibleFire = AI_AUDIBLE_FIRE_0;
        EGVAR(aiCfgFixes,macroUsed) = "AI_AUDIBLE_FIRE_0";
    };
    class rhs_B_545x39_7N10_Ball: rhs_B_545x39_Ball {
        audibleFire = AI_AUDIBLE_FIRE_0;
        EGVAR(aiCfgFixes,macroUsed) = "AI_AUDIBLE_FIRE_0";
    };
    class rhs_B_545x39_7N6_Ball: rhs_B_545x39_Ball {
        audibleFire = AI_AUDIBLE_FIRE_0;
        EGVAR(aiCfgFixes,macroUsed) = "AI_AUDIBLE_FIRE_0";
    };
    class SubmunitionBase;
    class rhs_ammo_mixed_23x115mm: SubmunitionBase {
        audibleFire = 32;
    };
    class rhs_ammo_gsh30_mixed: SubmunitionBase {
        audibleFire = 32;
    };
    class B_35mm_AA;
    class RHS_ammo_23mm_AA: B_35mm_AA {
        audibleFire = 32;
    };
    class B_30mm_AP;
    class rhs_ammo_30x165mm_base: B_30mm_AP {
        audibleFire = 32;
    };
    class R_230mm_fly;
    class rhs_m21OF_fly: R_230mm_fly {
        audibleFire = 64;
    };
};
