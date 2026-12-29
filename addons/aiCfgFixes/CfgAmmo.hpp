class CfgAmmo {
    class Default;
    class BulletCore: Default {
        audibleFire = 16;
    };
    class RocketCore: Default {
        audibleFire = 32;
    };
    class GrenadeCore: Default {
        audibleFire = 0.25;
    };
    class ShellCore: Default {
        audibleFire = 16;
    };
    class SubmunitionCore: Default {
        audibleFire = 16;
    };
    class MissileCore: Default {
        audibleFire = 32;
    };
    class Grenade: Default {
        audibleFire = 0.25;
    };
    class LaserCore: Default {
        audibleFire = 32;
    };
    class TimeBombCore: Default {
        audibleFire = 0;
    };
    class ShotDeployCore: Default {
        audibleFire = 16;
    };
    class ShotgunCore: Default {
        audibleFire = 16;
    };
    class BulletBase: BulletCore {
        audibleFire = AI_AUDIBLE_FIRE_0;
        GVAR(macroUsed) = "AI_AUDIBLE_FIRE_0";
    };
    class FakeAmmo: BulletCore {
        audibleFire = 16;
    };
    class B_127x107_Ball: BulletBase {
        audibleFire = AI_AUDIBLE_FIRE_0;
        GVAR(macroUsed) = "AI_AUDIBLE_FIRE_0";
    };
    class B_762x51_Ball: BulletBase {
        audibleFire = AI_AUDIBLE_FIRE_0;
        GVAR(macroUsed) = "AI_AUDIBLE_FIRE_0";
    };
    class B_556x45_Ball: BulletBase {
        audibleFire = AI_AUDIBLE_FIRE_0;
        GVAR(macroUsed) = "AI_AUDIBLE_FIRE_0";
    };
    class B_20mm_AP: BulletBase {
        audibleFire = 200;
    };
    class ammo_Gun35mmAABase: BulletBase {
        audibleFire = 200;
    };
    class ammo_Gun30mmAABase: BulletBase {
        audibleFire = 200;
    };
    class ammo_Gun20mmAABase: BulletBase {
        audibleFire = 200;
    };
    class B_570x28_Ball: BulletBase {
        audibleFire = 25;
    };
    class B_93x64_Ball: BulletBase {
        audibleFire = AI_AUDIBLE_FIRE_0;
        GVAR(macroUsed) = "AI_AUDIBLE_FIRE_0";
    };
    class B_127x54_Ball: BulletBase {
        audibleFire = AI_AUDIBLE_FIRE_1;
        GVAR(macroUsed) = "AI_AUDIBLE_FIRE_1";
    };
    class B_338_NM_Ball: BulletBase {
        audibleFire = AI_AUDIBLE_FIRE_0;
        GVAR(macroUsed) = "AI_AUDIBLE_FIRE_0";
    };
    class B_338_Ball: BulletBase {
        audibleFire = AI_AUDIBLE_FIRE_0;
        GVAR(macroUsed) = "AI_AUDIBLE_FIRE_0";
    };
    class Gatling_30mm_HE_Plane_CAS_01_F: BulletBase {
        audibleFire = 250;
    };
    class B_45ACP_Ball: BulletBase {
        audibleFire = AI_AUDIBLE_FIRE_1;
        GVAR(macroUsed) = "AI_AUDIBLE_FIRE_1";
    };
    class B_coil_5g_spike: BulletBase {
        audibleFire = 0.01;
    };
    class B_35mm_AA: BulletBase {
        audibleFire = 200;
    };
    class B_30mm_AP: BulletBase {
        audibleFire = 200;
    };
    class B_25mm: BulletBase {
        audibleFire = 200;
    };
    class B_20mm: BulletBase {
        audibleFire = 200;
    };
    class B_19mm_HE: BulletBase {
        audibleFire = 150;
    };
    class B_127x108_Ball: BulletBase {
        audibleFire = AI_AUDIBLE_FIRE_0;
        GVAR(macroUsed) = "AI_AUDIBLE_FIRE_0";
    };
    class B_127x99_Ball: BulletBase {
        audibleFire = AI_AUDIBLE_FIRE_0;
        GVAR(macroUsed) = "AI_AUDIBLE_FIRE_0";
    };
    class B_127x33_Ball: BulletBase {
        audibleFire = AI_AUDIBLE_FIRE_0;
        GVAR(macroUsed) = "AI_AUDIBLE_FIRE_0";
    };
    class B_408_Ball: BulletBase {
        audibleFire = AI_AUDIBLE_FIRE_0;
        GVAR(macroUsed) = "AI_AUDIBLE_FIRE_0";
    };
    class B_9x21_Ball: BulletBase {
        audibleFire = AI_AUDIBLE_FIRE_0;
        GVAR(macroUsed) = "AI_AUDIBLE_FIRE_0";
    };
    class B_56x15_dual: BulletBase {
        audibleFire = AI_AUDIBLE_FIRE_1;
        GVAR(macroUsed) = "AI_AUDIBLE_FIRE_1";
    };
    class RocketBase: RocketCore {
        audibleFire = AI_AUDIBLE_FIRE_0;
        GVAR(macroUsed) = "AI_AUDIBLE_FIRE_0";
    };

    class R_PG7_F: RocketBase {
        aiAmmoUsageFlags = 704;
    };
    class R_PG7VL: R_PG7_F {};
    class R_PG7VR: R_PG7VL {
        aiAmmoUsageFlags = 640;
    };
    class GrenadeBase;
    class FlareCore;
    class SmokeShellCore: GrenadeCore {
        audibleFire = 0.25;
    };
    class G_40mm_HE: GrenadeBase {
        audibleFire = 30;
    };
    class M261_SM_MELB: GrenadeBase {
        audibleFire = 30;
    };
    class ShellBase: ShellCore {
        audibleFire = AI_AUDIBLE_FIRE_0;
        GVAR(macroUsed) = "AI_AUDIBLE_FIRE_0";
    };
    class ACE_HuntIR_Propell: ShellBase {
        audibleFire = 1;
    };
    class R_230mm_fly: ShellBase {
        audibleFire = 64;
    };
    class B_556x45_dual: B_556x45_Ball {
        audibleFire = AI_AUDIBLE_FIRE_1;
        GVAR(macroUsed) = "AI_AUDIBLE_FIRE_1";
    };
    class SubmunitionBullet;
    class M257_Flare_MELB: FlareCore {
        audibleFire = 20;
    };
    class FlareBase;
    class MissileBase: MissileCore {
        audibleFire = AI_AUDIBLE_FIRE_0;
        GVAR(macroUsed) = "AI_AUDIBLE_FIRE_0";
    };
    class ammo_Missile_CruiseBase: MissileBase {
        audibleFire = 64;
    };
    class M_Mo_155mm_AT;
    class M_Mo_230mm_AT: M_Mo_155mm_AT {
        audibleFire = 64;
    };
    class M_Mo_155mm_AT_LG;
    class M_Mo_230mm_AT_LG: M_Mo_155mm_AT_LG {
        audibleFire = 64;
    };
    class F_40mm_White: FlareBase {
        audibleFire = 20;
    };
    class GrenadeHand: Grenade {
        audibleFire = 0.05;
    };
    class B_30mm_HE: B_19mm_HE {
        audibleFire = 200;
    };
    class B_762x51_Minigun_Tracer_Red: SubmunitionBullet {
        audibleFire = AI_AUDIBLE_FIRE_0;
        GVAR(macroUsed) = "AI_AUDIBLE_FIRE_0";
    };
    class B_65x39_Minigun_Caseless: SubmunitionBullet {
        audibleFire = AI_AUDIBLE_FIRE_0;
        GVAR(macroUsed) = "AI_AUDIBLE_FIRE_0";
    };
    class R_80mm_HE;
    class potato_aiCfgFixes_he_rocket: R_80mm_HE {
        aiAmmoUsageFlags = 64 + 128 + 512;
        allowAgainstInfantry = 1;
        cost = 100;
    };
};

