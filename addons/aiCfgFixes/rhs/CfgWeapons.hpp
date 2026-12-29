class Mode_FullAuto;
class Mode_Burst;
class Mode_SemiAuto;
class CfgWeapons {
    class PKT;
    class MGun;
    class Rifle_Base_F;
    class Rifle_Short_Base_F;
    class Rifle_Long_Base_F;
    class rhs_weap_pkt: PKT {
        modes[] = {"Manual","close","short","medium","far"};
        class Manual: MGun {
            showToPlayer = 1;
            aiRateOfFire = 0.5;
            aiRateOfFireDistance = 50;
            minRange = 1;
            minRangeProbab = 0.01;
            midRange = 2;
            midRangeProbab = 0.01;
            maxRange = 3;
            maxRangeProbab = 0.01;
        };
        class close: Manual {
            showToPlayer = 0;
            burst = 12;
            aiRateOfFire = 1;
            aiRateOfFireDistance = 50;
            minRange = 0;
            minRangeProbab = 0.05;
            midRange = 20;
            midRangeProbab = 0.7;
            maxRange = 50;
            maxRangeProbab = 0.04;
        };
        class short: close {
            burst = 10;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 300;
            minRange = 50;
            minRangeProbab = 0.05;
            midRange = 200;
            midRangeProbab = 0.7;
            maxRange = 300;
            maxRangeProbab = 0.1;
            showToPlayer = 0;
        };
        class medium: close {
            burst = 7;
            aiRateOfFire = 4;
            aiRateOfFireDistance = 600;
            minRange = 200;
            minRangeProbab = 0.05;
            midRange = 500;
            midRangeProbab = 0.7;
            maxRange = 600;
            maxRangeProbab = 0.1;
            showToPlayer = 0;
        };
        class far: close {
            burst = 6;
            aiRateOfFire = 5;
            aiRateOfFireDistance = 1000;
            minRange = 400;
            minRangeProbab = 0.05;
            midRange = 850;
            midRangeProbab = 0.4;
            maxRange = 1100;
            maxRangeProbab = 0.01;
            showToPlayer = 0;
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
    class rhs_weap_DSHKM: LMG_RCWS {
        modes[] = {"Manual","close","short","medium","far"};
        class Manual: MGun {
            showToPlayer = 1;
            aiRateOfFire = 0.5;
            aiRateOfFireDistance = 50;
            minRange = 1;
            minRangeProbab = 0.01;
            midRange = 2;
            midRangeProbab = 0.01;
            maxRange = 3;
            maxRangeProbab = 0.01;
        };
        class close: Manual {
            showToPlayer = 0;
            burst = 10;
            aiRateOfFire = 0.5;
            aiRateOfFireDistance = 50;
            minRange = 0;
            minRangeProbab = 0.05;
            midRange = 20;
            midRangeProbab = 0.58;
            maxRange = 100;
            maxRangeProbab = 0.04;
        };
        class short: close {
            burst = 9;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 300;
            minRange = 50;
            minRangeProbab = 0.05;
            midRange = 150;
            midRangeProbab = 0.58;
            maxRange = 300;
            maxRangeProbab = 0.04;
            showToPlayer = 0;
        };
        class medium: close {
            burst = 6;
            aiRateOfFire = 4;
            aiRateOfFireDistance = 600;
            minRange = 200;
            minRangeProbab = 0.05;
            midRange = 500;
            midRangeProbab = 0.58;
            maxRange = 800;
            maxRangeProbab = 0.04;
            showToPlayer = 0;
        };
        class far: close {
            burst = 5;
            aiRateOfFire = 5;
            aiRateOfFireDistance = 1000;
            minRange = 400;
            minRangeProbab = 0.05;
            midRange = 800;
            midRangeProbab = 0.4;
            maxRange = 1100;
            maxRangeProbab = 0.01;
            showToPlayer = 0;
        };
    };
    class rhs_weap_nsvt: rhs_weap_DSHKM {
        modes[] = {"Manual","close","short","medium","far"};
        class Manual: MGun {
            showToPlayer = 1;
            aiRateOfFire = 0.5;
            aiRateOfFireDistance = 50;
            minRange = 1;
            minRangeProbab = 0.01;
            midRange = 2;
            midRangeProbab = 0.01;
            maxRange = 3;
            maxRangeProbab = 0.01;
        };
        class close: Manual {
            showToPlayer = 0;
            burst = 10;
            aiRateOfFire = 0.5;
            aiRateOfFireDistance = 50;
            minRange = 0;
            minRangeProbab = 0.05;
            midRange = 20;
            midRangeProbab = 0.58;
            maxRange = 100;
            maxRangeProbab = 0.04;
        };
        class short: close {
            burst = 9;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 300;
            minRange = 50;
            minRangeProbab = 0.05;
            midRange = 150;
            midRangeProbab = 0.58;
            maxRange = 300;
            maxRangeProbab = 0.04;
            showToPlayer = 0;
        };
        class medium: close {
            burst = 8;
            aiRateOfFire = 4;
            aiRateOfFireDistance = 600;
            minRange = 200;
            minRangeProbab = 0.05;
            midRange = 500;
            midRangeProbab = 0.58;
            maxRange = 800;
            maxRangeProbab = 0.04;
            showToPlayer = 0;
        };
        class far: close {
            burst = 5;
            aiRateOfFire = 5;
            aiRateOfFireDistance = 1000;
            minRange = 400;
            minRangeProbab = 0.05;
            midRange = 800;
            midRangeProbab = 0.4;
            maxRange = 1100;
            maxRangeProbab = 0.01;
            showToPlayer = 0;
        };
    };
    class rhs_weap_nsvt_effects: rhs_weap_nsvt {
        modes[] = {"Manual","close","short","medium","far"};
    };
    class rhs_weap_kord: rhs_weap_nsvt_effects {
        modes[] = {"Manual","close","short","medium","far"};
        class Manual: Manual {
            aiRateOfFire = 0.5;
            aiRateOfFireDistance = 50;
            minRange = 1;
            minRangeProbab = 0.01;
            midRange = 2;
            midRangeProbab = 0.01;
            maxRange = 3;
            maxRangeProbab = 0.01;
            showToPlayer = 1;
        };
        class close: Manual {
            showToPlayer = 0;
            burst = 10;
            aiRateOfFire = 0.5;
            aiRateOfFireDistance = 50;
            minRange = 0;
            minRangeProbab = 0.05;
            midRange = 20;
            midRangeProbab = 0.58;
            maxRange = 100;
            maxRangeProbab = 0.04;
        };
        class short: close {
            burst = 9;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 300;
            minRange = 50;
            minRangeProbab = 0.05;
            midRange = 150;
            midRangeProbab = 0.58;
            maxRange = 300;
            maxRangeProbab = 0.04;
            showToPlayer = 0;
        };
        class medium: close {
            burst = 8;
            aiRateOfFire = 4;
            aiRateOfFireDistance = 600;
            minRange = 200;
            minRangeProbab = 0.05;
            midRange = 500;
            midRangeProbab = 0.58;
            maxRange = 800;
            maxRangeProbab = 0.04;
            showToPlayer = 0;
        };
        class far: close {
            burst = 5;
            aiRateOfFire = 5;
            aiRateOfFireDistance = 1000;
            minRange = 400;
            minRangeProbab = 0.05;
            midRange = 800;
            midRangeProbab = 0.4;
            maxRange = 1100;
            maxRangeProbab = 0.01;
            showToPlayer = 0;
        };
    };
    class rhs_weap_kpvt: MGun {
        modes[] = {"Manual","close","short","medium","far"};
        class Manual: MGun {
            showToPlayer = 1;
            aiRateOfFire = 0.5;
            aiRateOfFireDistance = 50;
            minRange = 1;
            minRangeProbab = 0.01;
            midRange = 2;
            midRangeProbab = 0.01;
            maxRange = 3;
            maxRangeProbab = 0.01;
        };
        class close: Manual {
            showToPlayer = 0;
            burst = 8;
            aiRateOfFire = 0.5;
            aiRateOfFireDistance = 50;
            minRange = 0;
            minRangeProbab = 0.05;
            midRange = 100;
            midRangeProbab = 0.58;
            maxRange = 300;
            maxRangeProbab = 0.04;
        };
        class short: close {
            burst = 6;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 300;
            minRange = 200;
            minRangeProbab = 0.05;
            midRange = 600;
            midRangeProbab = 0.58;
            maxRange = 1000;
            maxRangeProbab = 0.04;
            showToPlayer = 0;
        };
        class medium: close {
            burst = 4;
            aiRateOfFire = 3;
            aiRateOfFireDistance = 600;
            minRange = 800;
            minRangeProbab = 0.05;
            midRange = 1000;
            midRangeProbab = 0.58;
            maxRange = 1200;
            maxRangeProbab = 0.04;
            showToPlayer = 0;
        };
        class far: close {
            burst = 5;
            aiRateOfFire = 5;
            aiRateOfFireDistance = 1000;
            minRange = 1000;
            minRangeProbab = 0.05;
            midRange = 1200;
            midRangeProbab = 0.4;
            maxRange = 1500;
            maxRangeProbab = 0.01;
            showToPlayer = 0;
        };
    };
    class rhs_weap_pkm_tigr: rhs_weap_pkt {
        modes[] = {"Manual","close","short","medium","far"};
        class Manual: Manual {
            showToPlayer = 1;
            aiRateOfFire = 0.5;
            aiRateOfFireDistance = 50;
            minRange = 1;
            minRangeProbab = 0.01;
            midRange = 2;
            midRangeProbab = 0.01;
            maxRange = 3;
            maxRangeProbab = 0.01;
        };
        class close: Manual {
            showToPlayer = 0;
            burst = 12;
            aiRateOfFire = 1;
            aiRateOfFireDistance = 50;
            minRange = 0;
            minRangeProbab = 0.05;
            midRange = 20;
            midRangeProbab = 0.7;
            maxRange = 50;
            maxRangeProbab = 0.04;
        };
        class short: close {
            burst = 10;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 300;
            minRange = 50;
            minRangeProbab = 0.05;
            midRange = 200;
            midRangeProbab = 0.7;
            maxRange = 300;
            maxRangeProbab = 0.1;
            showToPlayer = 0;
        };
        class medium: close {
            burst = 7;
            aiRateOfFire = 4;
            aiRateOfFireDistance = 600;
            minRange = 200;
            minRangeProbab = 0.05;
            midRange = 500;
            midRangeProbab = 0.7;
            maxRange = 600;
            maxRangeProbab = 0.1;
            showToPlayer = 0;
        };
        class far: close {
            burst = 6;
            aiRateOfFire = 5;
            aiRateOfFireDistance = 1000;
            minRange = 400;
            minRangeProbab = 0.05;
            midRange = 850;
            midRangeProbab = 0.4;
            maxRange = 1100;
            maxRangeProbab = 0.01;
            showToPlayer = 0;
        };
    };
    class RHS_SAFE_BASE: Rifle_Base_F {
        modes[] = {"Safe"};
        class Safe: Mode_SemiAuto {
            showToPlayer = 0;
            minRange = 0;
            minRangeProbab = 0.001;
            midRange = 0.001;
            midRangeProbab = 0.001;
            maxRange = 0.001;
            maxRangeProbab = 0.001;
            burst = 1;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 500;
        };
    };
    class RHS_FOLD_BASE: Rifle_Base_F {
        modes[] = {"Safe"};
        class Safe: Mode_SemiAuto {
            showToPlayer = 0;
            minRange = 0;
            minRangeProbab = 0.001;
            midRange = 0.001;
            midRangeProbab = 0.001;
            maxRange = 0.001;
            maxRangeProbab = 0.001;
            burst = 1;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 500;
        };
    };
    class rhs_weap_ak74m_Base_F: Rifle_Base_F {
        modes[] = {"Single","Single_AI","FullAuto","Single_medium_optics1","Single_far_optics2","FullAuto_medium"};
        class Single: Mode_SemiAuto {
            minRange = 2;
            minRangeProbab = 0.3;
            midRange = 100;
            midRangeProbab = 0.7;
            maxRange = 250;
            maxRangeProbab = 0.04;
            showToPlayer = 1;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 500;
        };
        class Single_AI: Single {
            showToPlayer = 0;
            minRange = 200;
            minRangeProbab = 0.5;
            midRange = 300;
            midRangeProbab = 0.7;
            maxRange = 400;
            maxRangeProbab = 0.3;
            aiRateOfFire = 1;
            burst = 1;
            aiRateOfFireDistance = 500;
        };
        class FullAuto: Mode_FullAuto {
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
        class Single_medium_optics1: Single {};
        class Single_far_optics2: Single_medium_optics1 {};
        class FullAuto_medium: FullAuto {
            showToPlayer = 0;
            burst = 2;
            minRange = 2;
            minRangeProbab = 0.5;
            midRange = 75;
            midRangeProbab = 0.7;
            maxRange = 150;
            maxRangeProbab = 0.05;
            aiRateOfFire = 1;
            aiRateOfFireDistance = 500;
        };
    };
    class rhs_weap_ak74m: rhs_weap_ak74m_Base_F {
        modes[] = {"Single","Single_AI","FullAuto","Single_medium_optics1","Single_far_optics2","FullAuto_medium"};
    };
    class rhs_weap_ak105: rhs_weap_ak74m {
        modes[] = {"Single","Single_AI","FullAuto","Single_medium_optics1","Single_far_optics2","FullAuto_medium"};
        class Single: Single {
            minRange = 2;
            minRangeProbab = 0.3;
            midRange = 100;
            midRangeProbab = 0.7;
            maxRange = 250;
            maxRangeProbab = 0.04;
            showToPlayer = 1;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 500;
        };
        class Single_AI: Single_AI {
            showToPlayer = 0;
            minRange = 200;
            minRangeProbab = 0.5;
            midRange = 300;
            midRangeProbab = 0.7;
            maxRange = 400;
            maxRangeProbab = 0.3;
            aiRateOfFire = 1;
            burst = 1;
            aiRateOfFireDistance = 500;
        };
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
        class Single_medium_optics1: Single_medium_optics1 {};
        class Single_far_optics2: Single_far_optics2 {};
        class FullAuto_medium: FullAuto_medium {
            showToPlayer = 0;
            burst = 2;
            minRange = 2;
            minRangeProbab = 0.5;
            midRange = 75;
            midRangeProbab = 0.7;
            maxRange = 150;
            maxRangeProbab = 0.05;
            aiRateOfFire = 1;
            aiRateOfFireDistance = 500;
        };
    };
    class rhs_weap_akm: rhs_weap_ak74m {
        modes[] = {"Single","Single_AI","FullAuto","Single_medium_optics1","Single_far_optics2","FullAuto_medium"};
        class Single: Mode_SemiAuto {
            minRange = 2;
            minRangeProbab = 0.5;
            midRange = 100;
            midRangeProbab = 0.7;
            maxRange = 200;
            maxRangeProbab = 0.3;
            showToPlayer = 1;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 500;
        };
        class Single_AI: Single {
            showToPlayer = 0;
            minRange = 200;
            minRangeProbab = 0.5;
            midRange = 300;
            midRangeProbab = 0.7;
            maxRange = 400;
            maxRangeProbab = 0.3;
            aiRateOfFire = 1;
            burst = 1;
            aiRateOfFireDistance = 500;
        };
        class FullAuto: Mode_FullAuto {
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
        class Single_medium_optics1: Single {};
        class Single_far_optics2: Single_far_optics2 {};
        class FullAuto_medium: FullAuto {
            showToPlayer = 0;
            burst = 2;
            minRange = 2;
            minRangeProbab = 0.5;
            midRange = 75;
            midRangeProbab = 0.7;
            maxRange = 150;
            maxRangeProbab = 0.05;
            aiRateOfFire = 1;
            aiRateOfFireDistance = 200;
        };
    };
    class rhs_weap_ak103_base: rhs_weap_akm {
        modes[] = {"Single","FullAuto","Single_medium_optics1","Single_far_optics2","FullAuto_medium"};
        class Single: Single {
            minRange = 2;
            minRangeProbab = 0.5;
            midRange = 200;
            midRangeProbab = 0.7;
            maxRange = 400;
            maxRangeProbab = 0.3;
            showToPlayer = 1;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 500;
        };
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
        class Single_medium_optics1: Single {};
        class Single_far_optics2: Single_far_optics2 {};
        class FullAuto_medium: FullAuto {
            showToPlayer = 0;
            burst = 2;
            minRange = 2;
            minRangeProbab = 0.5;
            midRange = 75;
            midRangeProbab = 0.7;
            maxRange = 150;
            maxRangeProbab = 0.05;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 200;
        };
        class Burst: Mode_Burst {};
    };
    class rhs_weap_ak103_1: rhs_weap_ak103_base {
        modes[] = {"Single","Single_medium_optics1","Single_far_optics2"};
        class Single: Single {
            minRange = 2;
            minRangeProbab = 0.5;
            midRange = 200;
            midRangeProbab = 0.7;
            maxRange = 400;
            maxRangeProbab = 0.3;
            showToPlayer = 1;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 500;
        };
        class Single_medium_optics1: Single {};
        class Single_far_optics2: Single_far_optics2 {};
    };
    class rhs_weap_ak103_2: rhs_weap_ak103_base {
        modes[] = {"Single","Burst","Single_medium_optics1","Single_far_optics2"};
        class Single: Single {
            minRange = 2;
            minRangeProbab = 0.5;
            midRange = 200;
            midRangeProbab = 0.7;
            maxRange = 400;
            maxRangeProbab = 0.3;
            showToPlayer = 1;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 500;
        };
        class Burst: Burst {
            minRange = 2;
            minRangeProbab = 0.5;
            midRange = 200;
            midRangeProbab = 0.7;
            maxRange = 400;
            maxRangeProbab = 0.3;
            showToPlayer = 1;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 500;
        };
        class Single_medium_optics1: Single {};
        class Single_far_optics2: Single_far_optics2 {};
    };
    class rhs_weap_ak104: rhs_weap_ak103_base {
        modes[] = {"Single","FullAuto","Single_medium_optics1","Single_far_optics2","FullAuto_medium"};
        class Single: Single {
            minRange = 2;
            minRangeProbab = 0.5;
            midRange = 200;
            midRangeProbab = 0.7;
            maxRange = 400;
            maxRangeProbab = 0.3;
            showToPlayer = 1;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 500;
        };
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
        class Single_medium_optics1: Single_medium_optics1 {};
        class Single_far_optics2: Single_far_optics2 {};
        class FullAuto_medium: FullAuto_medium {
            showToPlayer = 0;
            burst = 2;
            minRange = 2;
            minRangeProbab = 0.5;
            midRange = 75;
            midRangeProbab = 0.7;
            maxRange = 150;
            maxRangeProbab = 0.05;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 200;
        };
    };
    class rhs_weap_ak74: rhs_weap_ak74m {
        modes[] = {"Single","Single_AI","FullAuto","Single_medium_optics1","Single_far_optics2","FullAuto_medium"};
    };
    class rhs_weap_aks74: rhs_weap_ak74 {
        modes[] = {"Single","Single_AI","FullAuto","Single_medium_optics1","Single_far_optics2","FullAuto_medium"};
    };
    class rhs_weap_aks74u: rhs_weap_aks74 {
        modes[] = {"FullAuto","Single","Single_medium_optics1","Single_far_optics2","FullAuto_medium"};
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
            minRangeProbab = 0.3;
            midRange = 200;
            midRangeProbab = 0.7;
            maxRange = 400;
            maxRangeProbab = 0.04;
            showToPlayer = 1;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 500;
        };
        class Single_medium_optics1: Single {};
        class Single_far_optics2: Single_medium_optics1 {};
        class FullAuto_medium: FullAuto {
            showToPlayer = 0;
            burst = 2;
            minRange = 2;
            minRangeProbab = 0.5;
            midRange = 75;
            midRangeProbab = 0.7;
            maxRange = 150;
            maxRangeProbab = 0.05;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 500;
        };
    };
    class rhs_weap_asval: rhs_weap_ak74m {
        modes[] = {"Single","FullAuto","Single_medium_optics1","Single_far_optics2","FullAuto_medium"};
        class Single: Single {
            minRange = 2;
            minRangeProbab = 0.3;
            midRange = 100;
            midRangeProbab = 0.7;
            maxRange = 420;
            maxRangeProbab = 0.45;
            aiRateOfFire = 3;
            aiRateOfFireDistance = 400;
            showToPlayer = 1;
        };
        class FullAuto: FullAuto {
            minRange = 0;
            minRangeProbab = 0.9;
            midRange = 20;
            midRangeProbab = 0.7;
            maxRange = 35;
            maxRangeProbab = 0.1;
            aiRateOfFire = 1e-06;
            showToPlayer = 1;
            aiRateOfFireDistance = 500;
        };
        class Single_medium_optics1: Single {};
        class Single_far_optics2: Single {};
        class FullAuto_medium: FullAuto {
            showToPlayer = 0;
            burst = 2;
            minRange = 2;
            minRangeProbab = 0.5;
            midRange = 50;
            midRangeProbab = 0.7;
            maxRange = 75;
            maxRangeProbab = 0.05;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 75;
        };
    };
    class rhs_weap_vss: rhs_weap_asval {
        modes[] = {"Single","FullAuto","Single_medium_optics1","Single_far_optics2","FullAuto_medium"};
        class Single: Single {
            minRange = 2;
            minRangeProbab = 0.3;
            midRange = 100;
            midRangeProbab = 0.7;
            maxRange = 420;
            maxRangeProbab = 0.45;
            aiRateOfFire = 3;
            aiRateOfFireDistance = 400;
            showToPlayer = 1;
        };
        class FullAuto: FullAuto {
            minRange = 0;
            minRangeProbab = 0.9;
            midRange = 20;
            midRangeProbab = 0.7;
            maxRange = 35;
            maxRangeProbab = 0.1;
            aiRateOfFire = 1e-06;
            showToPlayer = 1;
            aiRateOfFireDistance = 500;
        };
    };
    class rhs_weap_svd: rhs_weap_ak74m {
        modes[] = {"Single","Single_Close_optics1","Single_medium_optics1","Single_far_optics1"};
        class Single: Mode_SemiAuto {
            minRange = 2;
            minRangeProbab = 0.3;
            midRange = 350;
            midRangeProbab = 0.7;
            maxRange = 500;
            maxRangeProbab = 0.05;
            showToPlayer = 1;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 500;
        };
        class Single_Close_optics1: Single {};
        class Single_medium_optics1: Single_Close_optics1 {};
        class Single_far_optics1: Single_Close_optics1 {};
    };
    class rhs_weap_svdp: rhs_weap_svd {
        modes[] = {"Single","Single_Close_optics1","Single_medium_optics1","Single_far_optics1"};
        class Single: Mode_SemiAuto {
            minRange = 2;
            minRangeProbab = 0.3;
            midRange = 350;
            midRangeProbab = 0.7;
            maxRange = 500;
            maxRangeProbab = 0.05;
            showToPlayer = 1;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 500;
        };
        class Single_Close_optics1: Single {};
        class Single_medium_optics1: Single_Close_optics1 {};
        class Single_far_optics1: Single_Close_optics1 {};
    };
    class rhs_weap_svds: rhs_weap_svdp {
        modes[] = {"Single","Single_Close_optics1","Single_medium_optics1","Single_far_optics1"};
        class Single: Single {
            minRange = 2;
            minRangeProbab = 0.3;
            midRange = 350;
            midRangeProbab = 0.7;
            maxRange = 500;
            maxRangeProbab = 0.05;
            showToPlayer = 1;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 500;
        };
    };
    class rhs_weap_orsis_Base_F: Rifle_Base_F {
        modes[] = {"Single","far_optic1","medium_optic2","far_optic2"};
        class Single: Mode_SemiAuto {
            minRange = 2;
            minRangeProbab = 0.3;
            midRange = 250;
            midRangeProbab = 0.7;
            maxRange = 400;
            maxRangeProbab = 0.04;
            showToPlayer = 1;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 500;
        };
        class far_optic1: Single {};
        class medium_optic2: Single {};
        class far_optic2: far_optic1 {};
    };
    class pdw2000_base_F: Rifle_Short_Base_F {
        modes[] = {"Single","FullAuto"};
        class Single: Mode_SemiAuto {
            minRangeProbab = 0.3;
            midRange = 200;
            midRangeProbab = 0.7;
            maxRange = 350;
            maxRangeProbab = 0.05;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 500;
            minRange = 100;
            showToPlayer = 1;
        };
        class FullAuto: Mode_FullAuto {
            minRange = 0;
            minRangeProbab = 0.1;
            midRange = 25;
            midRangeProbab = 0.7;
            maxRange = 70;
            maxRangeProbab = 0.05;
            aiRateOfFire = 0.2;
            aiRateOfFireDistance = 50;
            showToPlayer = 1;
        };
        class Burst: Mode_Burst {};
    };
    class hgun_PDW2000_F: pdw2000_base_F {
        modes[] = {"Single","FullAuto"};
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
        class FullAuto: Mode_FullAuto {
            minRange = 1;
            minRangeProbab = 0.2;
            midRange = 30;
            midRangeProbab = 0.58;
            maxRange = 80;
            maxRangeProbab = 0.04;
            showToPlayer = 1;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 500;
        };
        class Burst: Mode_Burst {};
    };
    class rhs_weap_pp2000: hgun_PDW2000_F {
        modes[] = {"Single","FullAuto"};
        class Single: Single {
            minRange = 2;
            minRangeProbab = 0.3;
            midRange = 200;
            midRangeProbab = 0.7;
            maxRange = 350;
            maxRangeProbab = 0.05;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 500;
            showToPlayer = 1;
        };
        class FullAuto: FullAuto {
            minRange = 0;
            minRangeProbab = 0.1;
            midRange = 25;
            midRangeProbab = 0.7;
            maxRange = 70;
            maxRangeProbab = 0.05;
            aiRateOfFire = 0.2;
            aiRateOfFireDistance = 50;
            showToPlayer = 1;
        };
    };
    class rhs_weap_an94_base: Rifle_Base_F {
        modes[] = {"Single","Burst","Single_AI","FullAuto","Single_medium_optics1","Single_far_optics2","FullAuto_medium"};
        class Single: Mode_SemiAuto {
            minRange = 2;
            minRangeProbab = 0.3;
            midRange = 100;
            midRangeProbab = 0.7;
            maxRange = 250;
            maxRangeProbab = 0.04;
            showToPlayer = 1;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 500;
        };
        class Burst: Mode_Burst {
            minRange = 2;
            minRangeProbab = 0.3;
            midRange = 200;
            midRangeProbab = 0.7;
            maxRange = 250;
            maxRangeProbab = 0.04;
            showToPlayer = 1;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 500;
        };
        class Single_AI: Single {
            showToPlayer = 0;
            minRange = 200;
            minRangeProbab = 0.5;
            midRange = 300;
            midRangeProbab = 0.7;
            maxRange = 400;
            maxRangeProbab = 0.3;
            aiRateOfFire = 1;
            burst = 1;
            aiRateOfFireDistance = 500;
        };
        class FullAuto: Mode_FullAuto {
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
        class Single_medium_optics1: Single {};
        class Single_far_optics2: Single_medium_optics1 {};
        class FullAuto_medium: FullAuto {
            showToPlayer = 0;
            burst = 2;
            minRange = 2;
            minRangeProbab = 0.5;
            midRange = 75;
            midRangeProbab = 0.7;
            maxRange = 150;
            maxRangeProbab = 0.05;
            aiRateOfFire = 1;
            aiRateOfFireDistance = 500;
        };
    };
    class rhs_pkp_base: Rifle_Long_Base_F {
        modes[] = {"FullAuto","Single","close","short","medium","far_optic1","far_optic2"};
        class FullAuto: Mode_FullAuto {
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
        class Single: Mode_SemiAuto {
            minRange = 2;
            minRangeProbab = 0.01;
            midRange = 200;
            midRangeProbab = 0.01;
            maxRange = 400;
            maxRangeProbab = 0.01;
            showToPlayer = 0;
            burst = 1;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 500;
        };
        class close: FullAuto {
            burst = 6;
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
            burst = 5;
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
            burst = 4;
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
    class rhs_weap_pkp: rhs_pkp_base {
        modes[] = {"FullAuto","Single","close","short","medium","far_optic1","far_optic2"};
    };
    class rhs_weap_pkm: rhs_weap_pkp {
        modes[] = {"Manual","close","short","medium","far_optic1","far_optic2"};
        class Manual: FullAuto {
            minRange = 0;
            minRangeProbab = 0.3;
            midRange = 5;
            midRangeProbab = 0.7;
            maxRange = 10;
            maxRangeProbab = 0.04;
            showToPlayer = 1;
            aiRateOfFire = 1e-06;
            aiRateOfFireDistance = 500;
        };
        class close: Manual {
            burst = 6;
            aiRateOfFire = 0.5;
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
            burst = 6;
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
            burst = 5;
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
        class far_optic1: medium {};
        class far_optic2: far_optic1 {};
    };
    class rhs_weap_rpk_base: Rifle_Long_Base_F {
        modes[] = {"Single","Manual","close","short","medium","far_optic1","far_optic2"};
        class Single: Mode_SemiAuto {
            minRange = 0;
            minRangeProbab = 0.01;
            midRange = 0;
            midRangeProbab = 0.01;
            maxRange = 0;
            maxRangeProbab = 0.01;
            showToPlayer = 1;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 500;
        };
        class Manual: Mode_FullAuto {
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
            burst = 6;
            aiRateOfFire = 0.5;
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
            burst = 5;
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
            burst = 5;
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
        class far_optic1: medium {};
        class far_optic2: far_optic1 {};
    };
    class rhs_weap_rpk74_base: rhs_weap_rpk_base {
        modes[] = {"Single","Manual","close","short","medium","far_optic1","far_optic2"};
        class Single: Single {
            minRange = 0;
            minRangeProbab = 0.01;
            midRange = 0;
            midRangeProbab = 0.01;
            maxRange = 0;
            maxRangeProbab = 0.01;
            showToPlayer = 1;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 500;
        };
        class Manual: Manual {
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
    };
    class rhs_weap_rpk74: rhs_weap_rpk74_base {
        modes[] = {"Single","Manual","close","short","medium","far_optic1","far_optic2"};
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
        class Manual: Mode_FullAuto {
            minRange = 1;
            minRangeProbab = 0.2;
            midRange = 30;
            midRangeProbab = 0.58;
            maxRange = 80;
            maxRangeProbab = 0.04;
            showToPlayer = 1;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 500;
        };
    };
};
