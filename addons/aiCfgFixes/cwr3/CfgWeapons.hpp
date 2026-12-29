class Mode_FullAuto;
class Mode_Burst;
class Mode_SemiAuto;
class CfgWeapons {
    class Rifle_Base_F;
    class MGun;
    class CUP_arifle_M16_Base: Rifle_Base_F {
        modes[] = {"Single","Burst","Burst_medium","Single_medium_optics1","Single_medium_optics2"};
        class Single: Mode_SemiAuto {
            minRange = 2;
            minRangeProbab = 0.5;
            midRange = 250;
            midRangeProbab = 0.7;
            maxRange = 400;
            maxRangeProbab = 0.3;
            showToPlayer = 1;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 500;
        };
        class Burst: Mode_Burst {
            minRange = 0;
            minRangeProbab = 0.9;
            midRange = 15;
            midRangeProbab = 0.7;
            maxRange = 30;
            maxRangeProbab = 0.1;
            showToPlayer = 1;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 500;
        };
        class Burst_medium: Burst {
            showToPlayer = 0;
            minRange = 1;
            minRangeProbab = 0.5;
            midRange = 75;
            midRangeProbab = 0.7;
            maxRange = 100;
            maxRangeProbab = 0.05;
            aiRateOfFire = 2;
            Burst = 3;
            aiRateOfFireDistance = 500;
        };
        class Single_medium_optics1: Single {};
        class Single_medium_optics2: Single_medium_optics1 {};
        class FullAuto: Mode_FullAuto {};
    };
    class CUP_arifle_XM16E1: CUP_arifle_M16_Base {
        modes[] = {"Single","FullAuto","Burst_medium","Single_medium_optics1","Single_medium_optics2"};
        class Single: Single {
            minRange = 2;
            minRangeProbab = 0.5;
            midRange = 250;
            midRangeProbab = 0.7;
            maxRange = 400;
            maxRangeProbab = 0.3;
            showToPlayer = 1;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 500;
        };
        class FullAuto: Mode_FullAuto {
            minRange = 1;
            minRangeProbab = 0.2;
            midRange = 100;
            midRangeProbab = 0.7;
            maxRange = 300;
            maxRangeProbab = 0.05;
            showToPlayer = 1;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 500;
        };
        class Burst_medium: Burst_medium {
            midRange = 50;
            showToPlayer = 0;
            minRange = 1;
            minRangeProbab = 0.5;
            midRangeProbab = 0.7;
            maxRange = 100;
            maxRangeProbab = 0.05;
            aiRateOfFire = 2;
            Burst = 3;
            aiRateOfFireDistance = 500;
        };
        class Single_medium_optics1: Single_medium_optics1 {};
        class Single_medium_optics2: Single_medium_optics2 {};
    };
    class CUP_arifle_M16A1: CUP_arifle_XM16E1 {
        modes[] = {"Single","FullAuto","Burst_medium","Single_medium_optics1","Single_medium_optics2"};
    };
    class cwr3_arifle_m16a1_lsw: CUP_arifle_M16A1 {
        modes[] = {"Single","Manual","close","short","medium","far_optic1","far_optic2"};
        class Single: Single {
            minRange = 2;
            minRangeProbab = 0.01;
            midRange = 200;
            midRangeProbab = 0.01;
            maxRange = 400;
            maxRangeProbab = 0.01;
            showToPlayer = 1;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 500;
        };
        class Manual: FullAuto {
            minRange = 0;
            minRangeProbab = 0.3;
            midRange = 5;
            midRangeProbab = 0.7;
            maxRange = 10;
            maxRangeProbab = 0.04;
            showToPlayer = 1;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 500;
        };
        class close: Manual {
            Burst = 10;
            aiRateOfFire = 0.4;
            aiRateOfFireDistance = 50;
            minRange = 10;
            minRangeProbab = 0.05;
            midRange = 20;
            midRangeProbab = 0.7;
            maxRange = 50;
            maxRangeProbab = 0.04;
            showToPlayer = 0;
        };
        class short: close {
            Burst = 8;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 300;
            minRange = 50;
            minRangeProbab = 0.05;
            midRange = 150;
            midRangeProbab = 0.7;
            maxRange = 300;
            maxRangeProbab = 0.04;
            showToPlayer = 0;
        };
        class medium: close {
            Burst = 5;
            aiRateOfFire = 4;
            aiRateOfFireDistance = 600;
            minRange = 200;
            minRangeProbab = 0.05;
            midRange = 300;
            midRangeProbab = 0.7;
            maxRange = 500;
            maxRangeProbab = 0.1;
            showToPlayer = 0;
        };
        class far_optic1: close {};
        class far_optic2: far_optic1 {};
    };
    class CUP_arifle_M16A1E1: CUP_arifle_XM16E1 {
        modes[] = {"Single","Burst","Burst_medium","Single_medium_optics1","Single_medium_optics2"};
        class Burst: Burst {
            minRange = 0;
            minRangeProbab = 0.9;
            midRange = 15;
            midRangeProbab = 0.7;
            maxRange = 30;
            maxRangeProbab = 0.1;
            showToPlayer = 1;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 500;
        };
        class Burst_medium: Burst_medium {
            midRange = 75;
            showToPlayer = 0;
            minRange = 1;
            minRangeProbab = 0.5;
            midRangeProbab = 0.7;
            maxRange = 100;
            maxRangeProbab = 0.05;
            aiRateOfFire = 2;
            Burst = 3;
            aiRateOfFireDistance = 500;
        };
    };
    class cwr3_arifle_m16a1e1_lsw: CUP_arifle_M16A1E1 {
        modes[] = {"Single","Manual","close","short","medium","far_optic1","far_optic2"};
        class Single: Single {
            minRange = 2;
            minRangeProbab = 0.01;
            midRange = 200;
            midRangeProbab = 0.01;
            maxRange = 400;
            maxRangeProbab = 0.01;
            showToPlayer = 1;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 500;
        };
        class Manual: FullAuto {
            minRange = 0;
            minRangeProbab = 0.3;
            midRange = 5;
            midRangeProbab = 0.7;
            maxRange = 10;
            maxRangeProbab = 0.04;
            showToPlayer = 1;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 500;
        };
        class close: Manual {
            Burst = 10;
            aiRateOfFire = 0.4;
            aiRateOfFireDistance = 50;
            minRange = 10;
            minRangeProbab = 0.05;
            midRange = 20;
            midRangeProbab = 0.7;
            maxRange = 50;
            maxRangeProbab = 0.04;
            showToPlayer = 0;
        };
        class short: close {
            Burst = 8;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 300;
            minRange = 50;
            minRangeProbab = 0.05;
            midRange = 150;
            midRangeProbab = 0.7;
            maxRange = 300;
            maxRangeProbab = 0.04;
            showToPlayer = 0;
        };
        class medium: close {
            Burst = 5;
            aiRateOfFire = 4;
            aiRateOfFireDistance = 600;
            minRange = 200;
            minRangeProbab = 0.05;
            midRange = 300;
            midRangeProbab = 0.7;
            maxRange = 500;
            maxRangeProbab = 0.1;
            showToPlayer = 0;
        };
        class far_optic1: close {};
        class far_optic2: far_optic1 {};
    };
    class CUP_arifle_FNFAL: Rifle_Base_F {
        modes[] = {"Single","FullAuto","FullAuto_medium","Single_medium_optics1","Single_medium_optics2"};
        class Single: Mode_SemiAuto {
            minRange = 2;
            minRangeProbab = 0.5;
            midRange = 150;
            midRangeProbab = 0.7;
            maxRange = 300;
            maxRangeProbab = 0.15;
            showToPlayer = 1;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 500;
        };
        class FullAuto: Mode_FullAuto {
            minRange = 2;
            minRangeProbab = 0.9;
            midRange = 15;
            midRangeProbab = 0.7;
            maxRange = 30;
            maxRangeProbab = 0.05;
            aiRateOfFire = 1e-06;
            showToPlayer = 1;
            aiRateOfFireDistance = 500;
        };
        class FullAuto_medium: FullAuto {
            showToPlayer = 0;
            Burst = 3;
            minRange = 2;
            minRangeProbab = 0.5;
            midRange = 75;
            midRangeProbab = 0.7;
            maxRange = 100;
            maxRangeProbab = 0.05;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 500;
        };
        class Single_medium_optics1: Single {};
        class Single_medium_optics2: Single_medium_optics1 {};
        class Burst: Mode_Burst {};
    };
    class CUP_arifle_FNFAL5060: CUP_arifle_FNFAL {
        modes[] = {"Single","FullAuto","FullAuto_medium","Single_medium_optics1","Single_medium_optics2"};
        class Single: Single {
            minRange = 2;
            minRangeProbab = 0.5;
            midRange = 150;
            midRangeProbab = 0.7;
            maxRange = 300;
            maxRangeProbab = 0.15;
            showToPlayer = 1;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 500;
        };
        class FullAuto: FullAuto {
            minRange = 2;
            minRangeProbab = 0.9;
            midRange = 15;
            midRangeProbab = 0.7;
            maxRange = 30;
            maxRangeProbab = 0.05;
            aiRateOfFire = 1e-06;
            showToPlayer = 1;
            aiRateOfFireDistance = 500;
        };
        class FullAuto_medium: FullAuto_medium {
            showToPlayer = 0;
            Burst = 3;
            minRange = 2;
            minRangeProbab = 0.5;
            midRange = 75;
            midRangeProbab = 0.7;
            maxRange = 100;
            maxRangeProbab = 0.05;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 500;
        };
        class Single_medium_optics1: Single_medium_optics1 {};
        class Single_medium_optics2: Single_medium_optics2 {};
    };
    class cwr3_lmg_bren: CUP_arifle_FNFAL5060 {
        modes[] = {"FullAuto","Single","close","short","medium","far_optic1","far_optic2"};
        class FullAuto: FullAuto {
            minRange = 0;
            minRangeProbab = 0.9;
            midRange = 15;
            midRangeProbab = 0.7;
            maxRange = 30;
            maxRangeProbab = 0.1;
            aiRateOfFire = 1e-06;
            showToPlayer = 1;
            aiRateOfFireDistance = 500;
        };
        class Single: Single {
            minRange = 2;
            minRangeProbab = 0.01;
            midRange = 200;
            midRangeProbab = 0.01;
            maxRange = 400;
            maxRangeProbab = 0.01;
            showToPlayer = 1;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 500;
        };
        class close: FullAuto {
            Burst = 10;
            aiRateOfFire = 0.5;
            aiRateOfFireDistance = 50;
            minRange = 0;
            minRangeProbab = 0.05;
            midRange = 30;
            midRangeProbab = 0.7;
            maxRange = 50;
            maxRangeProbab = 0.04;
            showToPlayer = 0;
        };
        class short: close {
            Burst = 8;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 300;
            minRange = 50;
            minRangeProbab = 0.05;
            midRange = 150;
            midRangeProbab = 0.7;
            maxRange = 300;
            maxRangeProbab = 0.04;
            showToPlayer = 0;
        };
        class medium: close {
            Burst = 5;
            aiRateOfFire = 4;
            aiRateOfFireDistance = 600;
            minRange = 200;
            minRangeProbab = 0.05;
            midRange = 400;
            midRangeProbab = 0.6;
            maxRange = 600;
            maxRangeProbab = 0.1;
            showToPlayer = 0;
        };
        class far_optic1: close {};
        class far_optic2: far_optic1 {};
    };
    class cwr3_glaunch_mm1: Rifle_Base_F {
        modes[] = {"Single"};
        class Single: Mode_SemiAuto {
            showToPlayer = 1;
            minRange = 30;
            minRangeProbab = 0.25;
            midRange = 300;
            midRangeProbab = 0.58;
            maxRange = 600;
            maxRangeProbab = 0.04;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 500;
        };
    };
    class LMG_RCWS: MGun {
        modes[] = {"Manual","close","short","medium","far"};
        class Manual: MGun {
            aiRateOfFire = 1;
            aiRateOfFireDistance = 10;
            minRange = 0;
            minRangeProbab = 0.01;
            midRange = 1;
            midRangeProbab = 0.01;
            maxRange = 2;
            maxRangeProbab = 0.01;
            showToPlayer = 1;
        };
        class close: Manual {
            showToPlayer = 0;
            Burst = 8;
            aiRateOfFire = 0.5;
            aiRateOfFireDistance = 50;
            minRange = 0;
            minRangeProbab = 0.8;
            midRange = 20;
            midRangeProbab = 0.7;
            maxRange = 50;
            maxRangeProbab = 0.2;
        };
        class short: close {
            showToPlayer = 0;
            Burst = 6;
            aiRateOfFire = 1;
            aiRateOfFireDistance = 150;
            minRange = 20;
            minRangeProbab = 0.7;
            midRange = 150;
            midRangeProbab = 0.7;
            maxRange = 300;
            maxRangeProbab = 0.2;
        };
        class medium: close {
            showToPlayer = 0;
            Burst = 3;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 250;
            minRange = 150;
            minRangeProbab = 0.7;
            midRange = 600;
            midRangeProbab = 0.65;
            maxRange = 800;
            maxRangeProbab = 0.1;
        };
        class far: close {
            showToPlayer = 0;
            Burst = 3;
            aiRateOfFire = 4;
            aiRateOfFireDistance = 600;
            minRange = 600;
            minRangeProbab = 0.65;
            midRange = 800;
            midRangeProbab = 0.4;
            maxRange = 1200;
            maxRangeProbab = 0.1;
        };
    };
    class HMG_127: LMG_RCWS {
        modes[] = {"Manual","close","short","medium","far"};
        class Manual: MGun {
            aiRateOfFire = 1;
            aiRateOfFireDistance = 10;
            minRange = 0;
            minRangeProbab = 0.01;
            midRange = 1;
            midRangeProbab = 0.01;
            maxRange = 2;
            maxRangeProbab = 0.01;
            showToPlayer = 1;
        };
        class close: Manual {
            showToPlayer = 0;
            Burst = 8;
            aiRateOfFire = 0.5;
            aiRateOfFireDistance = 50;
            minRange = 0;
            minRangeProbab = 0.7;
            midRange = 100;
            midRangeProbab = 0.7;
            maxRange = 200;
            maxRangeProbab = 0.2;
        };
        class short: close {
            showToPlayer = 0;
            Burst = 6;
            aiRateOfFire = 1;
            aiRateOfFireDistance = 150;
            minRange = 100;
            minRangeProbab = 0.7;
            midRange = 400;
            midRangeProbab = 0.75;
            maxRange = 800;
            maxRangeProbab = 0.2;
        };
        class medium: close {
            showToPlayer = 0;
            Burst = 4;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 400;
            minRange = 400;
            minRangeProbab = 0.75;
            midRange = 800;
            midRangeProbab = 0.7;
            maxRange = 1500;
            maxRangeProbab = 0.1;
        };
        class far: close {
            showToPlayer = 0;
            Burst = 3;
            aiRateOfFire = 4;
            aiRateOfFireDistance = 800;
            minRange = 800;
            minRangeProbab = 0.6;
            midRange = 1500;
            midRangeProbab = 0.25;
            maxRange = 2000;
            maxRangeProbab = 0.05;
        };
    };
    class HMG_01: HMG_127 {
        modes[] = {"Manual","close","short","medium","far"};
        class Manual: Manual {
            aiRateOfFire = 1;
            aiRateOfFireDistance = 10;
            minRange = 0;
            minRangeProbab = 0.01;
            midRange = 1;
            midRangeProbab = 0.01;
            maxRange = 2;
            maxRangeProbab = 0.01;
            showToPlayer = 1;
        };
        class close: Manual {
            showToPlayer = 0;
            Burst = 8;
            aiRateOfFire = 0.5;
            aiRateOfFireDistance = 50;
            minRange = 0;
            minRangeProbab = 0.7;
            midRange = 100;
            midRangeProbab = 0.7;
            maxRange = 200;
            maxRangeProbab = 0.2;
        };
        class short: close {
            showToPlayer = 0;
            Burst = 6;
            aiRateOfFire = 1;
            aiRateOfFireDistance = 150;
            minRange = 100;
            minRangeProbab = 0.7;
            midRange = 400;
            midRangeProbab = 0.75;
            maxRange = 800;
            maxRangeProbab = 0.2;
        };
        class medium: close {
            showToPlayer = 0;
            Burst = 4;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 400;
            minRange = 400;
            minRangeProbab = 0.75;
            midRange = 800;
            midRangeProbab = 0.7;
            maxRange = 1500;
            maxRangeProbab = 0.1;
        };
        class far: close {
            showToPlayer = 0;
            Burst = 3;
            aiRateOfFire = 4;
            aiRateOfFireDistance = 800;
            minRange = 800;
            minRangeProbab = 0.6;
            midRange = 1500;
            midRangeProbab = 0.25;
            maxRange = 2000;
            maxRangeProbab = 0.05;
        };
    };
    class HMG_M2: HMG_01 {
        modes[] = {"Manual","close","short","medium","far"};
        class Manual: Manual {
            aiRateOfFire = 1;
            aiRateOfFireDistance = 10;
            minRange = 0;
            minRangeProbab = 0.01;
            midRange = 1;
            midRangeProbab = 0.01;
            maxRange = 2;
            maxRangeProbab = 0.01;
            showToPlayer = 1;
        };
        class close: Manual {
            showToPlayer = 0;
            Burst = 6;
            aiRateOfFire = 0.5;
            aiRateOfFireDistance = 50;
            minRange = 0;
            minRangeProbab = 0.7;
            midRange = 100;
            midRangeProbab = 0.7;
            maxRange = 200;
            maxRangeProbab = 0.2;
        };
        class short: close {
            showToPlayer = 0;
            Burst = 6;
            aiRateOfFire = 1;
            aiRateOfFireDistance = 150;
            minRange = 100;
            minRangeProbab = 0.7;
            midRange = 300;
            midRangeProbab = 0.75;
            maxRange = 600;
            maxRangeProbab = 0.2;
        };
        class medium: close {
            showToPlayer = 0;
            Burst = 4;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 300;
            minRange = 300;
            minRangeProbab = 0.75;
            midRange = 600;
            midRangeProbab = 0.7;
            maxRange = 800;
            maxRangeProbab = 0.2;
        };
        class far: close {
            showToPlayer = 0;
            Burst = 3;
            aiRateOfFire = 4;
            aiRateOfFireDistance = 600;
            minRange = 600;
            minRangeProbab = 0.65;
            midRange = 1000;
            midRangeProbab = 0.25;
            maxRange = 1500;
            maxRangeProbab = 0.05;
        };
    };
    class cwr3_vhmg_m2_veh: HMG_M2 {
        modes[] = {"Manual","close","short","medium","far"};
        class Manual: MGun {
            aiRateOfFire = 0.5;
            aiRateOfFireDistance = 50;
            maxRange = 3;
            maxRangeProbab = 0.01;
            midRange = 2;
            midRangeProbab = 0.01;
            minRange = 1;
            minRangeProbab = 0.01;
            showToPlayer = 1;
        };
        class close: Manual {
            aiRateOfFire = 0.5;
            aiRateOfFireDistance = 50;
            Burst = 10;
            maxRange = 100;
            maxRangeProbab = 0.04;
            midRange = 20;
            midRangeProbab = 0.58;
            minRange = 0;
            minRangeProbab = 0.05;
            showToPlayer = 0;
        };
        class short: close {
            aiRateOfFire = 2;
            aiRateOfFireDistance = 300;
            Burst = 8;
            maxRange = 300;
            maxRangeProbab = 0.04;
            midRange = 150;
            midRangeProbab = 0.58;
            minRange = 50;
            minRangeProbab = 0.05;
            showToPlayer = 0;
        };
        class medium: close {
            aiRateOfFire = 3;
            aiRateOfFireDistance = 600;
            Burst = 4;
            maxRange = 800;
            maxRangeProbab = 0.04;
            midRange = 500;
            midRangeProbab = 0.58;
            minRange = 200;
            minRangeProbab = 0.05;
            showToPlayer = 0;
        };
        class far: close {
            aiRateOfFire = 5;
            aiRateOfFireDistance = 1000;
            Burst = 5;
            maxRange = 1200;
            maxRangeProbab = 0.01;
            midRange = 800;
            midRangeProbab = 0.4;
            minRange = 600;
            minRangeProbab = 0.05;
            showToPlayer = 0;
        };
    };
    class cwr3_vhmg_m2_twin_veh: cwr3_vhmg_m2_veh {
        modes[] = {"Manual","close","short","medium","far"};
        class Manual: Manual {
            aiRateOfFire = 0.5;
            aiRateOfFireDistance = 50;
            maxRange = 3;
            maxRangeProbab = 0.01;
            midRange = 2;
            midRangeProbab = 0.01;
            minRange = 1;
            minRangeProbab = 0.01;
            showToPlayer = 1;
        };
        class close: close {
            aiRateOfFire = 0.5;
            aiRateOfFireDistance = 50;
            Burst = 10;
            maxRange = 100;
            maxRangeProbab = 0.04;
            midRange = 20;
            midRangeProbab = 0.58;
            minRange = 0;
            minRangeProbab = 0.05;
            showToPlayer = 0;
        };
        class short: short {
            aiRateOfFire = 2;
            aiRateOfFireDistance = 300;
            Burst = 8;
            maxRange = 300;
            maxRangeProbab = 0.04;
            midRange = 150;
            midRangeProbab = 0.58;
            minRange = 50;
            minRangeProbab = 0.05;
            showToPlayer = 0;
        };
        class medium: medium {
            aiRateOfFire = 3;
            aiRateOfFireDistance = 600;
            Burst = 4;
            maxRange = 800;
            maxRangeProbab = 0.04;
            midRange = 500;
            midRangeProbab = 0.58;
            minRange = 200;
            minRangeProbab = 0.05;
            showToPlayer = 0;
        };
        class far: far {
            aiRateOfFire = 5;
            aiRateOfFireDistance = 1000;
            Burst = 5;
            maxRange = 1200;
            maxRangeProbab = 0.01;
            midRange = 800;
            midRangeProbab = 0.4;
            minRange = 600;
            minRangeProbab = 0.05;
            showToPlayer = 0;
        };
    };
    class cwr3_vhmg_nsvt_veh: MGun {
        modes[] = {"Manual","close","short","medium","far"};
        class Manual: MGun {
            aiRateOfFire = 0.5;
            aiRateOfFireDistance = 50;
            maxRange = 3;
            maxRangeProbab = 0.01;
            midRange = 2;
            midRangeProbab = 0.01;
            minRange = 1;
            minRangeProbab = 0.01;
            showToPlayer = 1;
        };
        class close: Manual {
            aiRateOfFire = 0.5;
            aiRateOfFireDistance = 50;
            Burst = 10;
            maxRange = 100;
            maxRangeProbab = 0.04;
            midRange = 20;
            midRangeProbab = 0.58;
            minRange = 0;
            minRangeProbab = 0.05;
            showToPlayer = 0;
        };
        class short: close {
            aiRateOfFire = 2;
            aiRateOfFireDistance = 300;
            Burst = 8;
            maxRange = 300;
            maxRangeProbab = 0.04;
            midRange = 150;
            midRangeProbab = 0.58;
            minRange = 50;
            minRangeProbab = 0.05;
            showToPlayer = 0;
        };
        class medium: close {
            aiRateOfFire = 3;
            aiRateOfFireDistance = 600;
            Burst = 4;
            maxRange = 800;
            maxRangeProbab = 0.04;
            midRange = 500;
            midRangeProbab = 0.58;
            minRange = 200;
            minRangeProbab = 0.05;
            showToPlayer = 0;
        };
        class far: close {
            aiRateOfFire = 5;
            aiRateOfFireDistance = 1000;
            Burst = 5;
            maxRange = 1200;
            maxRangeProbab = 0.01;
            midRange = 800;
            midRangeProbab = 0.4;
            minRange = 600;
            minRangeProbab = 0.05;
            showToPlayer = 0;
        };
    };
    class cwr3_vhmg_nsv_veh: MGun {
        modes[] = {"Manual","close","short","medium","far"};
        class Manual: MGun {
            aiRateOfFire = 0.5;
            aiRateOfFireDistance = 50;
            maxRange = 3;
            maxRangeProbab = 0.01;
            midRange = 2;
            midRangeProbab = 0.01;
            minRange = 1;
            minRangeProbab = 0.01;
            showToPlayer = 1;
        };
        class close: Manual {
            aiRateOfFire = 0.5;
            aiRateOfFireDistance = 50;
            Burst = 10;
            maxRange = 100;
            maxRangeProbab = 0.04;
            midRange = 20;
            midRangeProbab = 0.58;
            minRange = 0;
            minRangeProbab = 0.05;
            showToPlayer = 0;
        };
        class short: close {
            aiRateOfFire = 2;
            aiRateOfFireDistance = 300;
            Burst = 8;
            maxRange = 300;
            maxRangeProbab = 0.04;
            midRange = 150;
            midRangeProbab = 0.58;
            minRange = 50;
            minRangeProbab = 0.05;
            showToPlayer = 0;
        };
        class medium: close {
            aiRateOfFire = 3;
            aiRateOfFireDistance = 600;
            Burst = 4;
            maxRange = 800;
            maxRangeProbab = 0.04;
            midRange = 500;
            midRangeProbab = 0.58;
            minRange = 200;
            minRangeProbab = 0.05;
            showToPlayer = 0;
        };
        class far: close {
            aiRateOfFire = 5;
            aiRateOfFireDistance = 1000;
            Burst = 5;
            maxRange = 1200;
            maxRangeProbab = 0.01;
            midRange = 800;
            midRangeProbab = 0.4;
            minRange = 600;
            minRangeProbab = 0.05;
            showToPlayer = 0;
        };
    };
};
