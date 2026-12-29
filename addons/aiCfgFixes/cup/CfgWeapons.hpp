class Mode_FullAuto;
class Mode_Burst;
class Mode_SemiAuto;
class CfgWeapons {
    class Rifle_Base_F;
    class Pistol_Base_F;
    class Rifle_Long_Base_F;
    class Rifle_Short_Base_F;
    class MGun;
    class CUP_arifle_ACR_BASE_556: Rifle_Base_F {
        modes[] = {"Single","FullAuto","Single_medium_optics1","Single_far_optics2","FullAuto_medium"};
        class Single: Mode_SemiAuto {
            minRange = 2;
            minRangeProbab = 0.5;
            midRange = 150;
            midRangeProbab = 0.7;
            maxRange = 300;
            maxRangeProbab = 0.2;
            showToPlayer = 1;
            aiRateOfFire = 2;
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
            Burst = 3;
            minRange = 2;
            minRangeProbab = 0.5;
            midRange = 75;
            midRangeProbab = 0.7;
            maxRange = 100;
            maxRangeProbab = 0.05;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 200;
        };
    };
    class CUP_arifle_ACR_Short_BASE_556: CUP_arifle_ACR_BASE_556 {
        modes[] = {"Single","FullAuto","Single_medium_optics1","Single_far_optics2","FullAuto_medium"};
        class Single: Single {
            minRange = 2;
            minRangeProbab = 0.3;
            midRange = 150;
            midRangeProbab = 0.7;
            maxRange = 350;
            maxRangeProbab = 0.1;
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
            Burst = 3;
            minRange = 2;
            minRangeProbab = 0.5;
            midRange = 75;
            midRangeProbab = 0.7;
            maxRange = 100;
            maxRangeProbab = 0.05;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 200;
        };
        class Single_medium_optics2: Single_medium_optics1 {};
    };
    class CUP_arifle_ACR_DMR_BASE_556: CUP_arifle_ACR_BASE_556 {
        modes[] = {"Single","FullAuto","Single_medium_optics1","Single_far_optics2","FullAuto_medium"};
        class Single: Single {
            minRange = 2;
            minRangeProbab = 0.5;
            midRange = 250;
            midRangeProbab = 0.7;
            maxRange = 450;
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
            Burst = 3;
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
    class CUP_arifle_ACR_BASE_68: Rifle_Base_F {
        modes[] = {"Single","FullAuto","Single_medium_optics1","Single_far_optics2","FullAuto_medium"};
        class Single: Mode_SemiAuto {
            minRange = 2;
            minRangeProbab = 0.5;
            midRange = 150;
            midRangeProbab = 0.7;
            maxRange = 300;
            maxRangeProbab = 0.2;
            showToPlayer = 1;
            aiRateOfFire = 2;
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
            Burst = 3;
            minRange = 2;
            minRangeProbab = 0.5;
            midRange = 75;
            midRangeProbab = 0.7;
            maxRange = 100;
            maxRangeProbab = 0.05;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 200;
        };
    };
    class CUP_arifle_ACR_Short_BASE_68: CUP_arifle_ACR_BASE_68 {
        modes[] = {"Single","FullAuto","Single_medium_optics1","Single_far_optics2","FullAuto_medium"};
        class Single: Single {
            minRange = 2;
            minRangeProbab = 0.3;
            midRange = 150;
            midRangeProbab = 0.7;
            maxRange = 350;
            maxRangeProbab = 0.1;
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
            Burst = 3;
            minRange = 2;
            minRangeProbab = 0.5;
            midRange = 75;
            midRangeProbab = 0.7;
            maxRange = 100;
            maxRangeProbab = 0.05;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 200;
        };
        class Single_medium_optics2: Single_medium_optics1 {};
    };
    class CUP_arifle_ACR_DMR_BASE_68: CUP_arifle_ACR_BASE_68 {
        modes[] = {"Single","FullAuto","Single_medium_optics1","Single_far_optics2","FullAuto_medium"};
        class Single: Single {
            minRange = 2;
            minRangeProbab = 0.5;
            midRange = 250;
            midRangeProbab = 0.7;
            maxRange = 450;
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
            Burst = 3;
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
    class CUP_CZ_BREN2_Base: Rifle_Base_F {
        modes[] = {"Single","FullAuto","FullAuto_medium","Single_medium_optics1","Single_far_optics2"};
        class Single: Mode_SemiAuto {
            minRange = 2;
            minRangeProbab = 0.5;
            midRange = 150;
            midRangeProbab = 0.7;
            maxRange = 300;
            maxRangeProbab = 0.2;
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
            maxRangeProbab = 0.1;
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
            aiRateOfFireDistance = 200;
        };
        class Single_medium_optics1: Single {};
        class Single_far_optics2: Single_medium_optics1 {};
    };
    class CUP_CZ_BREN2_762_Base: CUP_CZ_BREN2_Base {
        modes[] = {"Single","FullAuto","FullAuto_medium","Single_medium_optics1","Single_far_optics2"};
        class Single: Mode_SemiAuto {
            minRange = 2;
            minRangeProbab = 0.5;
            midRange = 150;
            midRangeProbab = 0.7;
            maxRange = 300;
            maxRangeProbab = 0.2;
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
            maxRangeProbab = 0.1;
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
            aiRateOfFireDistance = 200;
        };
        class Single_medium_optics1: Single {};
        class Single_far_optics2: Single_medium_optics1 {};
    };
    class CUP_CZ_BREN2_556_14: CUP_CZ_BREN2_Base {
        modes[] = {"Single","FullAuto","FullAuto_medium","Single_medium_optics1","Single_far_optics2"};
        class Single: Single {
            minRange = 2;
            minRangeProbab = 0.5;
            midRange = 150;
            midRangeProbab = 0.7;
            maxRange = 300;
            maxRangeProbab = 0.2;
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
            maxRangeProbab = 0.1;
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
            aiRateOfFireDistance = 200;
        };
        class Single_medium_optics1: Single_medium_optics1 {};
        class Single_far_optics2: Single_far_optics2 {};
    };
    class CUP_CZ_BREN2_GL_Base: CUP_CZ_BREN2_Base {
        modes[] = {"Single","FullAuto","FullAuto_medium","Single_medium_optics1","Single_far_optics2"};
    };
    class CUP_CZ_BREN2_556_14_GL: CUP_CZ_BREN2_GL_Base {
        modes[] = {"Single","FullAuto","FullAuto_medium","Single_medium_optics1","Single_far_optics2"};
        class Single: Single {
            minRange = 2;
            minRangeProbab = 0.5;
            midRange = 150;
            midRangeProbab = 0.7;
            maxRange = 300;
            maxRangeProbab = 0.2;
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
            maxRangeProbab = 0.1;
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
            aiRateOfFireDistance = 200;
        };
        class Single_medium_optics1: Single_medium_optics1 {};
        class Single_far_optics2: Single_far_optics2 {};
    };
    class CUP_CZ_BREN2_556_8: CUP_CZ_BREN2_Base {
        modes[] = {"Single","FullAuto","FullAuto_medium","Single_medium_optics1","Single_far_optics2"};
        class Single: Single {
            minRange = 2;
            minRangeProbab = 0.5;
            midRange = 150;
            midRangeProbab = 0.7;
            maxRange = 300;
            maxRangeProbab = 0.2;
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
            maxRangeProbab = 0.1;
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
            aiRateOfFireDistance = 200;
        };
        class Single_medium_optics1: Single_medium_optics1 {};
        class Single_far_optics2: Single_far_optics2 {};
    };
    class CUP_CZ_BREN2_762_8: CUP_CZ_BREN2_762_Base {
        modes[] = {"Single","FullAuto","FullAuto_medium","Single_medium_optics1","Single_far_optics2"};
        class Single: Single {
            minRange = 2;
            minRangeProbab = 0.5;
            midRange = 150;
            midRangeProbab = 0.7;
            maxRange = 300;
            maxRangeProbab = 0.2;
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
            maxRangeProbab = 0.1;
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
            aiRateOfFireDistance = 200;
        };
        class Single_medium_optics1: Single_medium_optics1 {};
        class Single_far_optics2: Single_far_optics2 {};
    };
    class CUP_hgun_Browning_HP: Pistol_Base_F {
        modes[] = {"Single"};
        class Single: Mode_SemiAuto {
            minRange = 5;
            minRangeProbab = 0.3;
            midRange = 25;
            midRangeProbab = 0.6;
            maxRange = 50;
            maxRangeProbab = 0.1;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 25;
            showToPlayer = 1;
        };
    };
    class CUP_srifle_CZ750_Base: Rifle_Long_Base_F {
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
        class Single_far_optics1: Single_medium_optics1 {};
    };
    class CUP_hgun_CZ75: Pistol_Base_F {
        modes[] = {"Single"};
        class Single: Mode_SemiAuto {
            minRange = 5;
            minRangeProbab = 0.3;
            midRange = 30;
            midRangeProbab = 0.6;
            maxRange = 60;
            maxRangeProbab = 0.1;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 30;
            showToPlayer = 1;
        };
    };
    class CUP_hgun_Deagle: Pistol_Base_F {
        modes[] = {"Single"};
        class Single: Mode_SemiAuto {
            minRange = 5;
            minRangeProbab = 0.3;
            midRange = 25;
            midRangeProbab = 0.6;
            maxRange = 50;
            maxRangeProbab = 0.1;
            showToPlayer = 1;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 500;
        };
    };
    class CUP_hgun_Duty: Pistol_Base_F {
        modes[] = {"Single"};
        class Single: Mode_SemiAuto {
            minRange = 5;
            minRangeProbab = 0.3;
            midRange = 25;
            midRangeProbab = 0.6;
            maxRange = 50;
            maxRangeProbab = 0.1;
            showToPlayer = 1;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 500;
        };
    };
    class CUP_smg_EVO: Rifle_Short_Base_F {
        modes[] = {"Single","Burst","FullAuto"};
        class Single: Mode_SemiAuto {
            minRange = 2;
            minRangeProbab = 0.3;
            midRange = 100;
            midRangeProbab = 0.7;
            maxRange = 150;
            maxRangeProbab = 0.05;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 300;
            showToPlayer = 1;
        };
        class Burst: Mode_Burst {
            minRange = 2;
            minRangeProbab = 0.3;
            midRange = 50;
            midRangeProbab = 0.7;
            maxRange = 100;
            maxRangeProbab = 0.05;
            aiRateOfFire = 1;
            aiRateOfFireDistance = 250;
            showToPlayer = 1;
        };
        class FullAuto: Mode_FullAuto {
            minRange = 0;
            minRangeProbab = 0.9;
            midRange = 15;
            midRangeProbab = 0.7;
            maxRange = 30;
            maxRangeProbab = 0.1;
            aiRateOfFire = 1e-06;
            aiRateOfFireDistance = 50;
            showToPlayer = 1;
        };
    };
    class CUP_Famas_Base: Rifle_Base_F {
        modes[] = {"Single","Burst","FullAuto","FullAuto_medium","Single_medium_optics1","Single_far_optics2"};
        class Single: Mode_SemiAuto {
            minRange = 2;
            minRangeProbab = 0.5;
            midRange = 150;
            midRangeProbab = 0.7;
            maxRange = 300;
            maxRangeProbab = 0.2;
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
            aiRateOfFire = 1e-06;
            showToPlayer = 1;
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
        class FullAuto_medium: FullAuto {
            showToPlayer = 0;
            Burst = 3;
            minRange = 2;
            minRangeProbab = 0.5;
            midRange = 75;
            midRangeProbab = 0.7;
            maxRange = 150;
            maxRangeProbab = 0.05;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 200;
        };
        class Single_medium_optics1: Single {};
        class Single_far_optics2: Single_medium_optics1 {};
    };
    class CUP_arifle_G3_Base: Rifle_Base_F {
        modes[] = {"Single","FullAuto","Single_Close_optics1","Single_medium_optics1","Single_far_optics1","FullAuto_medium"};
        class Single: Mode_SemiAuto {
            minRange = 2;
            minRangeProbab = 0.3;
            midRange = 250;
            midRangeProbab = 0.7;
            maxRange = 600;
            maxRangeProbab = 0.05;
            aiRateOfFireDistance = 600;
            showToPlayer = 1;
            aiRateOfFire = 2;
        };
        class FullAuto: Mode_FullAuto {
            minRange = 0;
            minRangeProbab = 0.1;
            midRange = 30;
            midRangeProbab = 0.7;
            maxRange = 150;
            maxRangeProbab = 0.05;
            showToPlayer = 1;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 500;
        };
        class Single_Close_optics1: Single {};
        class Single_medium_optics1: Single {};
        class Single_far_optics1: Single {};
        class FullAuto_medium: FullAuto {
            showToPlayer = 0;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 500;
            minRange = 2;
            minRangeProbab = 0.5;
            midRange = 50;
            midRangeProbab = 0.7;
            maxRange = 100;
            maxRangeProbab = 0.05;
            Burst = 1;
        };
    };
    class CUP_arifle_GALIL_BASE: Rifle_Base_F {
        modes[] = {"Single","FullAuto","Single_medium_optics1","Single_far_optics1","FullAuto_medium"};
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
        class FullAuto: Mode_FullAuto {
            minRange = 0;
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
            midRange = 50;
            midRangeProbab = 0.7;
            maxRange = 100;
            maxRangeProbab = 0.05;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 500;
        };
        class Single_Close_optics1: Single {};
        class Single_medium_optics1: Single_Close_optics1 {};
        class Single_far_optics1: Single_medium_optics1 {};
    };
    class CUP_arifle_Galil_556_black: CUP_arifle_GALIL_BASE {
        modes[] = {"Single","FullAuto","Single_medium_optics1","Single_far_optics1","FullAuto_medium"};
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
        class FullAuto: FullAuto {
            minRange = 0;
            minRangeProbab = 0.9;
            midRange = 15;
            midRangeProbab = 0.7;
            maxRange = 30;
            maxRangeProbab = 0.05;
            aiRateOfFire = 1e-06;
            showToPlayer = 1;
            aiRateOfFireDistance = 500;
        };
        class Single_medium_optics1: Single_medium_optics1 {};
        class Single_far_optics1: Single_far_optics1 {};
        class FullAuto_medium: FullAuto_medium {
            showToPlayer = 0;
            Burst = 3;
            minRange = 2;
            minRangeProbab = 0.5;
            midRange = 50;
            midRangeProbab = 0.7;
            maxRange = 100;
            maxRangeProbab = 0.05;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 500;
        };
    };
    class CUP_arifle_Galil_SAR_black: CUP_arifle_GALIL_BASE {
        modes[] = {"Single","FullAuto","Single_medium_optics1","Single_far_optics1","FullAuto_medium"};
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
        class FullAuto: FullAuto {
            minRange = 0;
            minRangeProbab = 0.9;
            midRange = 15;
            midRangeProbab = 0.7;
            maxRange = 30;
            maxRangeProbab = 0.05;
            aiRateOfFire = 1e-06;
            showToPlayer = 1;
            aiRateOfFireDistance = 500;
        };
    };
    class CUP_srifle_LeeEnfield: Rifle_Long_Base_F {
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
        class Single_far_optics1: Single_medium_optics1 {};
    };
    class CUP_Mac10_Base: Rifle_Base_F {
        modes[] = {"Single","FullAuto"};
        class Single: Mode_SemiAuto {
            minRange = 2;
            minRangeProbab = 0.3;
            midRange = 100;
            midRangeProbab = 0.7;
            maxRange = 150;
            maxRangeProbab = 0.05;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 300;
            showToPlayer = 1;
        };
        class FullAuto: Mode_FullAuto {
            minRange = 0;
            minRangeProbab = 0.9;
            midRange = 15;
            midRangeProbab = 0.7;
            maxRange = 30;
            maxRangeProbab = 0.1;
            aiRateOfFire = 1e-06;
            aiRateOfFireDistance = 50;
            showToPlayer = 1;
        };
    };
    class CUP_hgun_Mac10_Base: Pistol_Base_F {
        modes[] = {"Single","FullAuto"};
        class Single: Mode_SemiAuto {
            minRange = 2;
            minRangeProbab = 0.3;
            midRange = 100;
            midRangeProbab = 0.7;
            maxRange = 150;
            maxRangeProbab = 0.05;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 300;
            showToPlayer = 1;
        };
        class FullAuto: Mode_FullAuto {
            minRange = 0;
            minRangeProbab = 0.9;
            midRange = 15;
            midRangeProbab = 0.7;
            maxRange = 30;
            maxRangeProbab = 0.1;
            aiRateOfFire = 1e-06;
            aiRateOfFireDistance = 50;
            showToPlayer = 1;
        };
    };
    class CUP_lmg_MG3: Rifle_Long_Base_F {
        modes[] = {"Manual","close","short","medium","far"};
        class Manual: Mode_FullAuto {
            minRange = 0;
            minRangeProbab = 0.3;
            midRange = 5;
            midRangeProbab = 0.58;
            maxRange = 10;
            maxRangeProbab = 0.04;
            showToPlayer = 1;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 500;
        };
        class close: Manual {
            Burst = 13;
            aiRateOfFire = 0.5;
            aiRateOfFireDistance = 50;
            minRange = 10;
            minRangeProbab = 0.05;
            midRange = 20;
            midRangeProbab = 0.58;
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
            midRangeProbab = 0.58;
            maxRange = 300;
            maxRangeProbab = 0.04;
            showToPlayer = 0;
        };
        class medium: close {
            Burst = 12;
            aiRateOfFire = 3;
            aiRateOfFireDistance = 600;
            minRange = 200;
            minRangeProbab = 0.05;
            midRange = 400;
            midRangeProbab = 0.58;
            maxRange = 600;
            maxRangeProbab = 0.04;
            showToPlayer = 0;
        };
        class far: close {
            Burst = 16;
            aiRateOfFire = 5;
            aiRateOfFireDistance = 1000;
            minRange = 400;
            minRangeProbab = 0.05;
            midRange = 600;
            midRangeProbab = 0.4;
            maxRange = 900;
            maxRangeProbab = 0.01;
            showToPlayer = 0;
        };
    };
    class CUP_smg_MP5SD6: Rifle_Base_F {
        modes[] = {"Single","FullAuto"};
        class Single: Mode_SemiAuto {
            minRange = 2;
            minRangeProbab = 0.25;
            midRange = 20;
            midRangeProbab = 0.7;
            maxRange = 50;
            maxRangeProbab = 0.05;
            showToPlayer = 1;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 500;
        };
        class FullAuto: Mode_FullAuto {
            aiRateOfFire = 0.001;
            minRange = 0;
            minRangeProbab = 0.2;
            midRange = 7;
            midRangeProbab = 0.7;
            maxRange = 15;
            maxRangeProbab = 0.05;
            showToPlayer = 1;
            aiRateOfFireDistance = 500;
        };
        class Burst: Mode_Burst {};
    };
    class CUP_smg_MP5A5: CUP_smg_MP5SD6 {
        modes[] = {"Single","FullAuto"};
        class Single: Mode_SemiAuto {
            minRange = 2;
            minRangeProbab = 0.25;
            midRange = 20;
            midRangeProbab = 0.7;
            maxRange = 50;
            maxRangeProbab = 0.05;
            showToPlayer = 1;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 500;
        };
        class FullAuto: Mode_FullAuto {
            minRange = 0;
            minRangeProbab = 0.2;
            midRange = 20;
            midRangeProbab = 0.7;
            maxRange = 40;
            maxRangeProbab = 0.05;
            showToPlayer = 1;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 500;
        };
        class Burst: Mode_Burst {};
    };
    class CUP_hgun_P30_Base: Pistol_Base_F {
        modes[] = {"Single"};
        class Single: Mode_SemiAuto {
            minRange = 5;
            minRangeProbab = 0.3;
            midRange = 30;
            midRangeProbab = 0.6;
            maxRange = 60;
            maxRangeProbab = 0.1;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 30;
            showToPlayer = 1;
        };
    };
    class CUP_smg_P90_BASE: Rifle_Base_F {
        modes[] = {"Single","FullAuto","Single_medium_optics1","Single_far_optics2","FullAuto_medium"};
        class Single: Mode_SemiAuto {
            minRange = 2;
            minRangeProbab = 0.3;
            midRange = 100;
            midRangeProbab = 0.7;
            maxRange = 150;
            maxRangeProbab = 0.05;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 300;
            showToPlayer = 1;
        };
        class FullAuto: Mode_FullAuto {
            minRange = 0;
            minRangeProbab = 0.9;
            midRange = 15;
            midRangeProbab = 0.7;
            maxRange = 30;
            maxRangeProbab = 0.1;
            aiRateOfFire = 1e-06;
            aiRateOfFireDistance = 50;
            showToPlayer = 1;
        };
        class Single_medium_optics1: Single {};
        class Single_far_optics2: Single_medium_optics1 {};
        class FullAuto_medium: FullAuto {
            showToPlayer = 0;
            Burst = 3;
            minRange = 2;
            minRangeProbab = 0.5;
            midRange = 75;
            midRangeProbab = 0.7;
            maxRange = 150;
            maxRangeProbab = 0.05;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 50;
        };
    };
    class CUP_smg_p90_olive: CUP_smg_P90_BASE {
        modes[] = {"Single","FullAuto","Single_medium_optics1","Single_far_optics2","FullAuto_medium"};
        class Single: Single {
            minRange = 2;
            minRangeProbab = 0.3;
            midRange = 100;
            midRangeProbab = 0.7;
            maxRange = 150;
            maxRangeProbab = 0.05;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 300;
            showToPlayer = 1;
        };
        class FullAuto: FullAuto {
            minRange = 0;
            minRangeProbab = 0.9;
            midRange = 15;
            midRangeProbab = 0.7;
            maxRange = 30;
            maxRangeProbab = 0.1;
            aiRateOfFire = 1e-06;
            aiRateOfFireDistance = 50;
            showToPlayer = 1;
        };
        class Single_medium_optics1: Single_medium_optics1 {};
        class Single_far_optics2: Single_far_optics2 {};
        class FullAuto_medium: FullAuto_medium {
            showToPlayer = 0;
            Burst = 3;
            minRange = 2;
            minRangeProbab = 0.5;
            midRange = 75;
            midRangeProbab = 0.7;
            maxRange = 150;
            maxRangeProbab = 0.05;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 50;
        };
    };
    class CUP_smg_PS90_olive: CUP_smg_p90_olive {
        modes[] = {"Single","Single_medium_optics1","Single_far_optics2"};
        class Single: Single {
            minRange = 2;
            minRangeProbab = 0.5;
            midRange = 225;
            midRangeProbab = 0.7;
            maxRange = 500;
            maxRangeProbab = 0.2;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 300;
            showToPlayer = 1;
        };
        class Single_medium_optics1: Single_medium_optics1 {};
        class Single_far_optics2: Single_far_optics2 {};
    };
    class CUP_hgun_TT: Pistol_Base_F {
        modes[] = {"Single"};
        class Single: Mode_SemiAuto {
            minRange = 5;
            minRangeProbab = 0.3;
            midRange = 25;
            midRangeProbab = 0.6;
            maxRange = 50;
            maxRangeProbab = 0.1;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 25;
            showToPlayer = 1;
        };
    };
    class CUP_UZI_Base: Rifle_Base_F {
        modes[] = {"Single","FullAuto"};
        class Single: Mode_SemiAuto {
            minRange = 2;
            minRangeProbab = 0.3;
            midRange = 100;
            midRangeProbab = 0.7;
            maxRange = 150;
            maxRangeProbab = 0.05;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 300;
            showToPlayer = 1;
        };
        class FullAuto: Mode_FullAuto {
            minRange = 0;
            minRangeProbab = 0.9;
            midRange = 15;
            midRangeProbab = 0.7;
            maxRange = 30;
            maxRangeProbab = 0.1;
            aiRateOfFire = 1e-06;
            aiRateOfFireDistance = 50;
            showToPlayer = 1;
        };
    };
    class CUP_hgun_UZI_Base: Pistol_Base_F {
        modes[] = {"Single","FullAuto"};
        class Single: Mode_SemiAuto {
            minRange = 2;
            minRangeProbab = 0.3;
            midRange = 100;
            midRangeProbab = 0.7;
            maxRange = 150;
            maxRangeProbab = 0.05;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 300;
            showToPlayer = 1;
        };
        class FullAuto: Mode_FullAuto {
            minRange = 0;
            minRangeProbab = 0.9;
            midRange = 15;
            midRangeProbab = 0.7;
            maxRange = 30;
            maxRangeProbab = 0.1;
            aiRateOfFire = 1e-06;
            aiRateOfFireDistance = 50;
            showToPlayer = 1;
        };
    };
    class CUP_sgun_SPAS12: Rifle_Base_F {
        modes[] = {"Single"};
        class Single: Mode_SemiAuto {
            minRange = 0;
            minRangeProbab = 0.5;
            midRange = 60;
            midRangeProbab = 0.2;
            maxRange = 100;
            maxRangeProbab = 0.03;
            showToPlayer = 1;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 500;
        };
    };
    class CUP_arifle_AUG_Base: Rifle_Base_F {
        modes[] = {"FullAuto","Single","FullAuto_medium"};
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
            minRangeProbab = 0.3;
            midRange = 150;
            midRangeProbab = 0.7;
            maxRange = 350;
            maxRangeProbab = 0.1;
            showToPlayer = 1;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 500;
        };
        class FullAuto_medium: FullAuto {
            showToPlayer = 0;
            Burst = 3;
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
    class CUP_srifle_SVD: Rifle_Base_F {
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
        class Single_far_optics1: Single_medium_optics1 {};
    };
    class CUP_hgun_SWM327MP: Pistol_Base_F {
        modes[] = {"Single"};
        class Single: Mode_SemiAuto {
            minRange = 5;
            minRangeProbab = 0.3;
            midRange = 25;
            midRangeProbab = 0.6;
            maxRange = 50;
            maxRangeProbab = 0.1;
            showToPlayer = 1;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 500;
        };
    };
    class CUP_hgun_TEC9: Pistol_Base_F {
        modes[] = {"Single"};
        class Single: Mode_SemiAuto {
            minRange = 5;
            minRangeProbab = 0.3;
            midRange = 25;
            midRangeProbab = 0.6;
            maxRange = 50;
            maxRangeProbab = 0.1;
            showToPlayer = 1;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 500;
        };
    };
    class CUP_hgun_TEC9_FA: CUP_hgun_TEC9 {
        modes[] = {"Full"};
        class Full: Mode_FullAuto {
            aiRateOfFire = 1e-06;
            aiRateOfFireDistance = 500;
            minRange = 5;
            minRangeProbab = 0.3;
            midRange = 25;
            midRangeProbab = 0.6;
            maxRange = 50;
            maxRangeProbab = 0.1;
            showToPlayer = 1;
        };
        class Single: Mode_SemiAuto {};
    };
    class CUP_lmg_UK59: Rifle_Long_Base_F {
        modes[] = {"Manual","close","short","medium","far"};
        class Manual: Mode_FullAuto {
            minRange = 0;
            minRangeProbab = 0.3;
            midRange = 5;
            midRangeProbab = 0.58;
            maxRange = 10;
            maxRangeProbab = 0.04;
            showToPlayer = 1;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 500;
        };
        class close: Manual {
            Burst = 6;
            aiRateOfFire = 0.5;
            aiRateOfFireDistance = 50;
            minRange = 10;
            minRangeProbab = 0.05;
            midRange = 20;
            midRangeProbab = 0.58;
            maxRange = 50;
            maxRangeProbab = 0.04;
            showToPlayer = 0;
        };
        class short: close {
            Burst = 5;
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
            Burst = 4;
            aiRateOfFire = 3;
            aiRateOfFireDistance = 600;
            minRange = 200;
            minRangeProbab = 0.05;
            midRange = 400;
            midRangeProbab = 0.58;
            maxRange = 600;
            maxRangeProbab = 0.04;
            showToPlayer = 0;
        };
        class far: close {
            Burst = 3;
            aiRateOfFire = 5;
            aiRateOfFireDistance = 1000;
            minRange = 400;
            minRangeProbab = 0.05;
            midRange = 600;
            midRangeProbab = 0.4;
            maxRange = 900;
            maxRangeProbab = 0.01;
            showToPlayer = 0;
        };
    };
    class CUP_Vhmg_DSHKM_veh: MGun {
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
            Burst = 10;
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
            Burst = 8;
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
            Burst = 4;
            aiRateOfFire = 3;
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
            Burst = 5;
            aiRateOfFire = 5;
            aiRateOfFireDistance = 1000;
            minRange = 600;
            minRangeProbab = 0.05;
            midRange = 800;
            midRangeProbab = 0.4;
            maxRange = 1200;
            maxRangeProbab = 0.01;
            showToPlayer = 0;
        };
    };
    class CUP_Vhmg_NSVT_veh: CUP_Vhmg_DSHKM_veh {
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
        class close: close {
            showToPlayer = 0;
            Burst = 10;
            aiRateOfFire = 0.5;
            aiRateOfFireDistance = 50;
            minRange = 0;
            minRangeProbab = 0.05;
            midRange = 20;
            midRangeProbab = 0.58;
            maxRange = 100;
            maxRangeProbab = 0.04;
        };
        class short: short {
            Burst = 8;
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
        class medium: medium {
            Burst = 4;
            aiRateOfFire = 3;
            aiRateOfFireDistance = 600;
            minRange = 200;
            minRangeProbab = 0.05;
            midRange = 500;
            midRangeProbab = 0.58;
            maxRange = 800;
            maxRangeProbab = 0.04;
            showToPlayer = 0;
        };
        class far: far {
            Burst = 5;
            aiRateOfFire = 5;
            aiRateOfFireDistance = 1000;
            minRange = 600;
            minRangeProbab = 0.05;
            midRange = 800;
            midRangeProbab = 0.4;
            maxRange = 1200;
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
    class CUP_Vhmg_M2_veh: HMG_M2 {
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
            Burst = 10;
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
            Burst = 8;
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
            Burst = 4;
            aiRateOfFire = 3;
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
            Burst = 5;
            aiRateOfFire = 5;
            aiRateOfFireDistance = 1000;
            minRange = 600;
            minRangeProbab = 0.05;
            midRange = 800;
            midRangeProbab = 0.4;
            maxRange = 1200;
            maxRangeProbab = 0.01;
            showToPlayer = 0;
        };
    };
    class CUP_Vhmg_M3P_veh: CUP_Vhmg_M2_veh {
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
            Burst = 10;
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
            Burst = 8;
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
            Burst = 4;
            aiRateOfFire = 3;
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
            Burst = 5;
            aiRateOfFire = 5;
            aiRateOfFireDistance = 1000;
            minRange = 600;
            minRangeProbab = 0.05;
            midRange = 800;
            midRangeProbab = 0.4;
            maxRange = 1200;
            maxRangeProbab = 0.01;
            showToPlayer = 0;
        };
    };
    class CUP_Vlmg_M240_veh: MGun {
        modes[] = {"Manual","close","short","medium","far"};
        class Manual: Mode_FullAuto {
            showToPlayer = 1;
            aiRateOfFire = 1;
            aiRateOfFireDistance = 10;
            minRange = 0;
            minRangeProbab = 0.01;
            midRange = 1;
            midRangeProbab = 0.01;
            maxRange = 2;
            maxRangeProbab = 0.01;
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
    class CUP_Vlmg_M240_nest: CUP_Vlmg_M240_veh {
        modes[] = {"Manual","close","short","medium","far"};
        class Manual: Manual {
            showToPlayer = 1;
            aiRateOfFire = 1;
            aiRateOfFireDistance = 10;
            minRange = 0;
            minRangeProbab = 0.01;
            midRange = 1;
            midRangeProbab = 0.01;
            maxRange = 2;
            maxRangeProbab = 0.01;
        };
        class close: close {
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
        class short: short {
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
        class medium: medium {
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
        class far: far {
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
    class CUP_Vlmg_MG3_veh_noeject: CUP_Vlmg_M240_veh {
        modes[] = {"Manual","close","short","medium","far"};
        class Manual: Manual {
            showToPlayer = 1;
            aiRateOfFire = 1;
            aiRateOfFireDistance = 10;
            minRange = 0;
            minRangeProbab = 0.01;
            midRange = 1;
            midRangeProbab = 0.01;
            maxRange = 2;
            maxRangeProbab = 0.01;
        };
    };
    class CUP_Vhmg_KORD_veh: MGun {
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
            Burst = 10;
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
            Burst = 8;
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
            Burst = 4;
            aiRateOfFire = 3;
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
            Burst = 5;
            aiRateOfFire = 5;
            aiRateOfFireDistance = 1000;
            minRange = 600;
            minRangeProbab = 0.05;
            midRange = 800;
            midRangeProbab = 0.4;
            maxRange = 1200;
            maxRangeProbab = 0.01;
            showToPlayer = 0;
        };
    };
    class CUP_srifle_VSSVintorez: Rifle_Base_F {
        modes[] = {"Single","Full"};
        class Single: Mode_SemiAuto {
            minRange = 2;
            minRangeProbab = 0.3;
            midRange = 250;
            midRangeProbab = 0.7;
            maxRange = 450;
            maxRangeProbab = 0.05;
            showToPlayer = 1;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 500;
        };
        class Full: Mode_FullAuto {
            minRange = 0;
            minRangeProbab = 0.1;
            midRange = 60;
            midRangeProbab = 0.7;
            maxRange = 100;
            maxRangeProbab = 0.05;
            showToPlayer = 1;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 500;
        };
        class Single_Close_optics1: Single {};
        class Single_medium_optics1: Single_Close_optics1 {};
        class Single_far_optics1: Single_medium_optics1 {};
    };
    class CUP_arifle_SR3M_Vikhr: Rifle_Base_F {
        modes[] = {"Single","Full"};
        class Single: Mode_SemiAuto {
            minRange = 2;
            minRangeProbab = 0.1;
            midRange = 250;
            midRangeProbab = 0.7;
            maxRange = 500;
            maxRangeProbab = 0.05;
            showToPlayer = 1;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 500;
        };
        class Full: Mode_FullAuto {
            minRange = 0;
            minRangeProbab = 0.1;
            midRange = 60;
            midRangeProbab = 0.7;
            maxRange = 100;
            maxRangeProbab = 0.05;
            showToPlayer = 1;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 500;
        };
    };
    class Tavor_base_F: Rifle_Base_F {
        modes[] = {"Single","FullAuto","Single_medium_optics1","Single_medium_optics2","FullAuto_medium","ACE_Burst_far"};
        class Single: Mode_SemiAuto {
            maxRangeProbab = 0.2;
            minRange = 120;
            minRangeProbab = 0.7;
            midRange = 250;
            midRangeProbab = 0.5;
            maxRange = 350;
            showToPlayer = 1;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 500;
        };
        class FullAuto: Mode_FullAuto {
            minRangeProbab = 0.9;
            midRange = 15;
            midRangeProbab = 0.7;
            maxRange = 30;
            maxRangeProbab = 0.05;
            aiRateOfFire = 1e-06;
            minRange = 0;
            showToPlayer = 1;
            aiRateOfFireDistance = 500;
        };
        class Single_medium_optics1: Single {};
        class Single_medium_optics2: Single_medium_optics1 {};
        class FullAuto_medium: FullAuto {
            showToPlayer = 0;
            minRangeProbab = 0.5;
            midRange = 75;
            midRangeProbab = 0.7;
            maxRangeProbab = 0.05;
            aiRateOfFire = 2;
            minRange = 20;
            maxRange = 150;
            Burst = "3 + round random 5";
            aiRateOfFireDistance = 500;
        };
        class ACE_Burst_far: FullAuto_medium {
            aiRateOfFire = 2;
            aiRateOfFireDistance = 400;
            minRange = 300;
            minRangeProbab = 0.1;
            midRange = 400;
            midRangeProbab = 0.2;
            maxRange = 500;
            maxRangeProbab = 0.2;
            Burst = "2 + round random 3";
            showToPlayer = 0;
        };
    };
    class CUP_arifle_X95: Tavor_base_F {
        modes[] = {"Single","FullAuto","Single_medium_optics1","Single_medium_optics2","FullAuto_medium","ACE_Burst_far"};
        class Single: Single {
            maxRangeProbab = 0.2;
            minRange = 120;
            minRangeProbab = 0.7;
            midRange = 250;
            midRangeProbab = 0.5;
            maxRange = 350;
            showToPlayer = 1;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 500;
        };
        class FullAuto: FullAuto {
            minRangeProbab = 0.9;
            midRange = 15;
            midRangeProbab = 0.7;
            maxRange = 30;
            maxRangeProbab = 0.05;
            aiRateOfFire = 1e-06;
            minRange = 0;
            showToPlayer = 1;
            aiRateOfFireDistance = 500;
        };
        class Single_medium_optics1: Single_medium_optics1 {};
        class Single_medium_optics2: Single_medium_optics2 {};
        class FullAuto_medium: FullAuto_medium {
            showToPlayer = 0;
            minRangeProbab = 0.5;
            midRange = 75;
            midRangeProbab = 0.7;
            maxRangeProbab = 0.05;
            aiRateOfFire = 2;
            minRange = 20;
            maxRange = 150;
            Burst = "3 + round random 5";
            aiRateOfFireDistance = 500;
        };
        class ACE_Burst_far: ACE_Burst_far {
            aiRateOfFire = 2;
            aiRateOfFireDistance = 400;
            minRange = 300;
            minRangeProbab = 0.1;
            midRange = 400;
            midRangeProbab = 0.2;
            maxRange = 500;
            maxRangeProbab = 0.2;
            Burst = "2 + round random 3";
            showToPlayer = 0;
        };
    };
    class CUP_sgun_AA12: Rifle_Base_F {
        modes[] = {"FullAuto","Single_Close","Single_far"};
        class FullAuto: Mode_FullAuto {
            aiRateOfFire = 1;
            aiRateOfFireDistance = 20;
            minRange = 0;
            minRangeProbab = 0.1;
            midRange = 10;
            midRangeProbab = 0.8;
            maxRange = 50;
            maxRangeProbab = 0.15;
            showToPlayer = 1;
        };
        class Single: Mode_SemiAuto {};
        class Single_Close: Single {
            showToPlayer = 0;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 200;
            minRange = 50;
            minRangeProbab = 0.1;
            midRange = 170;
            midRangeProbab = 0.8;
            maxRange = 250;
            maxRangeProbab = 0.15;
            Burst = 1;
        };
        class Single_far: Single_Close {
            aiRateOfFire = 4;
            aiRateOfFireDistance = 300;
            minRange = 220;
            minRangeProbab = 0.1;
            midRange = 250;
            midRangeProbab = 0.7;
            maxRange = 350;
            maxRangeProbab = 0.15;
            showToPlayer = 0;
            Burst = 1;
        };
    };
    class CUP_arifle_AK_Base: Rifle_Base_F {
        modes[] = {"FullAuto","Single","Burst","FullAuto_medium"};
        class FullAuto: Mode_FullAuto {
            minRange = 2;
            minRangeProbab = 0.9;
            midRange = 15;
            midRangeProbab = 0.7;
            maxRange = 30;
            maxRangeProbab = 0.05;
            showToPlayer = 1;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 500;
        };
        class Single: Mode_SemiAuto {
            minRange = 2;
            minRangeProbab = 0.5;
            midRange = 150;
            midRangeProbab = 0.7;
            maxRange = 250;
            maxRangeProbab = 0.2;
            showToPlayer = 1;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 500;
        };
        class Burst: Mode_Burst {
            minRange = 2;
            minRangeProbab = 0.9;
            midRange = 50;
            midRangeProbab = 0.7;
            maxRange = 100;
            maxRangeProbab = 0.05;
            showToPlayer = 0;
            Burst = 3;
            aiRateOfFire = 2;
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
    };
    class CUP_arifle_AKS_Base: CUP_arifle_AK_Base {
        modes[] = {"FullAuto","Single","Burst","FullAuto_medium"};
        class FullAuto: FullAuto {
            minRange = 2;
            minRangeProbab = 0.9;
            midRange = 15;
            midRangeProbab = 0.7;
            maxRange = 30;
            maxRangeProbab = 0.05;
            showToPlayer = 1;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 500;
        };
        class Single: Single {
            minRange = 2;
            minRangeProbab = 0.5;
            midRange = 150;
            midRangeProbab = 0.7;
            maxRange = 250;
            maxRangeProbab = 0.2;
            showToPlayer = 1;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 500;
        };
        class Burst: Burst {
            minRange = 2;
            minRangeProbab = 0.9;
            midRange = 50;
            midRangeProbab = 0.7;
            maxRange = 100;
            maxRangeProbab = 0.05;
            showToPlayer = 0;
            Burst = 3;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 500;
        };
    };
    class CUP_arifle_AK107_Base: CUP_arifle_AK_Base {
        modes[] = {"FullAuto","Burst","Single","Burst_medium","Single_medium_optics1","Single_medium_optics2"};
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
        class Burst: Burst {
            minRange = 2;
            minRangeProbab = 0.9;
            midRange = 50;
            midRangeProbab = 0.7;
            maxRange = 100;
            maxRangeProbab = 0.05;
            showToPlayer = 1;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 500;
        };
        class Single: Single {
            minRange = 2;
            minRangeProbab = 0.5;
            midRange = 150;
            midRangeProbab = 0.7;
            maxRange = 250;
            maxRangeProbab = 0.2;
            showToPlayer = 1;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 500;
        };
        class Burst_medium: Burst {
            showToPlayer = 0;
            minRange = 2;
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
    };
    class CUP_arifle_AKM: CUP_arifle_AK_Base {
        modes[] = {"FullAuto","Single","Burst","FullAuto_medium"};
        class FullAuto: Mode_FullAuto {
            minRange = 2;
            minRangeProbab = 0.9;
            midRange = 15;
            midRangeProbab = 0.7;
            maxRange = 30;
            maxRangeProbab = 0.05;
            showToPlayer = 1;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 500;
        };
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
        class Burst: Mode_Burst {
            minRange = 2;
            minRangeProbab = 0.9;
            midRange = 50;
            midRangeProbab = 0.7;
            maxRange = 100;
            maxRangeProbab = 0.05;
            showToPlayer = 0;
            Burst = 3;
            aiRateOfFire = 2;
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
    };
    class CUP_arifle_AKS74U: CUP_arifle_AKS_Base {
        modes[] = {"FullAuto","Single","Burst","FullAuto_medium"};
        class FullAuto: Mode_FullAuto {
            minRange = 2;
            minRangeProbab = 0.9;
            midRange = 10;
            midRangeProbab = 0.7;
            maxRange = 25;
            maxRangeProbab = 0.05;
            showToPlayer = 1;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 500;
        };
        class Single: Mode_SemiAuto {
            minRange = 2;
            minRangeProbab = 0.5;
            midRange = 100;
            midRangeProbab = 0.7;
            maxRange = 200;
            maxRangeProbab = 0.2;
            showToPlayer = 1;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 500;
        };
        class Burst: Mode_Burst {
            minRange = 2;
            minRangeProbab = 0.9;
            midRange = 10;
            midRangeProbab = 0.7;
            maxRange = 25;
            maxRangeProbab = 0.05;
            showToPlayer = 0;
            Burst = 3;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 500;
        };
        class FullAuto_medium: FullAuto {
            showToPlayer = 0;
            Burst = 3;
            minRange = 2;
            minRangeProbab = 0.5;
            midRange = 50;
            midRangeProbab = 0.7;
            maxRange = 75;
            maxRangeProbab = 0.05;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 500;
        };
    };
    class CUP_arifle_AK47: CUP_arifle_AK_Base {
        modes[] = {"FullAuto","Single","Burst","FullAuto_medium"};
        class FullAuto: Mode_FullAuto {
            minRange = 2;
            minRangeProbab = 0.9;
            midRange = 15;
            midRangeProbab = 0.7;
            maxRange = 30;
            maxRangeProbab = 0.05;
            showToPlayer = 1;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 500;
        };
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
        class Burst: Mode_Burst {
            minRange = 2;
            minRangeProbab = 0.9;
            midRange = 50;
            midRangeProbab = 0.7;
            maxRange = 100;
            maxRangeProbab = 0.05;
            showToPlayer = 0;
            Burst = 3;
            aiRateOfFire = 2;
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
    };
    class CUP_arifle_AKS: CUP_arifle_AKM {
        modes[] = {"FullAuto","Single","Burst","FullAuto_medium"};
        class FullAuto: Mode_FullAuto {
            minRange = 2;
            minRangeProbab = 0.9;
            midRange = 15;
            midRangeProbab = 0.7;
            maxRange = 30;
            maxRangeProbab = 0.05;
            showToPlayer = 1;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 500;
        };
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
        class Burst: Mode_Burst {
            minRange = 2;
            minRangeProbab = 0.9;
            midRange = 50;
            midRangeProbab = 0.7;
            maxRange = 100;
            maxRangeProbab = 0.05;
            showToPlayer = 0;
            Burst = 3;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 500;
        };
    };
    class CUP_arifle_AK74: CUP_arifle_AK_Base {
        modes[] = {"FullAuto","Single","Burst","FullAuto_medium","Single_medium_optics1","Single_medium_optics2"};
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
        class Burst: Mode_Burst {
            minRange = 2;
            minRangeProbab = 0.9;
            midRange = 50;
            midRangeProbab = 0.7;
            maxRange = 100;
            maxRangeProbab = 0.05;
            showToPlayer = 0;
            Burst = 3;
            aiRateOfFire = 2;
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
    };
    class CUP_arifle_AK74_GL: CUP_arifle_AK_Base {
        modes[] = {"FullAuto","Single","Burst","FullAuto_medium","Single_medium_optics1","Single_medium_optics2"};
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
        class Single: Mode_SemiAuto {
            minRange = 2;
            minRangeProbab = 0.5;
            midRange = 150;
            midRangeProbab = 0.7;
            maxRange = 250;
            maxRangeProbab = 0.2;
            showToPlayer = 1;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 500;
        };
        class Burst: Mode_Burst {
            minRange = 2;
            minRangeProbab = 0.9;
            midRange = 50;
            midRangeProbab = 0.7;
            maxRange = 100;
            maxRangeProbab = 0.05;
            showToPlayer = 0;
            Burst = 3;
            aiRateOfFire = 2;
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
    };
    class CUP_arifle_AKS74: CUP_arifle_AKS_Base {
        modes[] = {"FullAuto","Single","Burst","FullAuto_medium","Single_medium_optics1","Single_medium_optics2"};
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
        class Single: Mode_SemiAuto {
            minRange = 2;
            minRangeProbab = 0.5;
            midRange = 150;
            midRangeProbab = 0.7;
            maxRange = 250;
            maxRangeProbab = 0.2;
            showToPlayer = 1;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 500;
        };
        class Burst: Mode_Burst {
            minRange = 2;
            minRangeProbab = 0.9;
            midRange = 50;
            midRangeProbab = 0.7;
            maxRange = 100;
            maxRangeProbab = 0.05;
            showToPlayer = 0;
            Burst = 3;
            aiRateOfFire = 2;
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
    };
    class CUP_arifle_AKS74_GL: CUP_arifle_AK74_GL {
        modes[] = {"FullAuto","Single","Burst","FullAuto_medium","Single_medium_optics1","Single_medium_optics2"};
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
        class Single: Mode_SemiAuto {
            minRange = 2;
            minRangeProbab = 0.5;
            midRange = 150;
            midRangeProbab = 0.7;
            maxRange = 250;
            maxRangeProbab = 0.2;
            showToPlayer = 1;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 500;
        };
        class Burst: Mode_Burst {
            minRange = 2;
            minRangeProbab = 0.9;
            midRange = 50;
            midRangeProbab = 0.7;
            maxRange = 100;
            maxRangeProbab = 0.05;
            showToPlayer = 0;
            Burst = 3;
            aiRateOfFire = 2;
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
    };
    class CUP_arifle_AK74M: CUP_arifle_AK_Base {
        modes[] = {"FullAuto","Single","Burst","FullAuto_medium","Single_medium_optics1","Single_medium_optics2"};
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
        class Burst: Mode_Burst {
            minRange = 2;
            minRangeProbab = 0.9;
            midRange = 50;
            midRangeProbab = 0.7;
            maxRange = 100;
            maxRangeProbab = 0.05;
            showToPlayer = 0;
            Burst = 3;
            aiRateOfFire = 2;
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
    };
    class CUP_arifle_AK74M_GL: CUP_arifle_AK_Base {
        modes[] = {"FullAuto","Single","Burst","FullAuto_medium","Single_medium_optics1","Single_medium_optics2"};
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
        class Single: Mode_SemiAuto {
            minRange = 2;
            minRangeProbab = 0.5;
            midRange = 150;
            midRangeProbab = 0.7;
            maxRange = 250;
            maxRangeProbab = 0.2;
            showToPlayer = 1;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 500;
        };
        class Burst: Mode_Burst {
            minRange = 2;
            minRangeProbab = 0.9;
            midRange = 50;
            midRangeProbab = 0.7;
            maxRange = 100;
            maxRangeProbab = 0.05;
            showToPlayer = 0;
            Burst = 3;
            aiRateOfFire = 2;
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
    };
    class CUP_arifle_AK101: CUP_arifle_AK74M {
        modes[] = {"FullAuto","Single","Burst","FullAuto_medium","Single_medium_optics1","Single_medium_optics2"};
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
        class Burst: Mode_Burst {
            minRange = 2;
            minRangeProbab = 0.9;
            midRange = 50;
            midRangeProbab = 0.7;
            maxRange = 100;
            maxRangeProbab = 0.05;
            showToPlayer = 0;
            burst = 3;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 500;
        };
    };
    class CUP_arifle_AK101_GL: CUP_arifle_AK74M_GL {
        modes[] = {"FullAuto","Single","Burst","FullAuto_medium","Single_medium_optics1","Single_medium_optics2"};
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
        class Burst: Mode_Burst {
            minRange = 2;
            minRangeProbab = 0.9;
            midRange = 50;
            midRangeProbab = 0.7;
            maxRange = 100;
            maxRangeProbab = 0.05;
            showToPlayer = 0;
            burst = 3;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 500;
        };
    };
    class CUP_arifle_AK103: CUP_arifle_AK74M {
        modes[] = {"FullAuto","Single","Burst","FullAuto_medium","Single_medium_optics1","Single_medium_optics2"};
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
        class Burst: Mode_Burst {
            minRange = 2;
            minRangeProbab = 0.9;
            midRange = 50;
            midRangeProbab = 0.7;
            maxRange = 100;
            maxRangeProbab = 0.05;
            showToPlayer = 0;
            burst = 3;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 500;
        };
    };
    class CUP_arifle_AK103_GL: CUP_arifle_AK74M_GL {
        modes[] = {"FullAuto","Single","Burst","FullAuto_medium","Single_medium_optics1","Single_medium_optics2"};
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
        class Burst: Mode_Burst {
            minRange = 2;
            minRangeProbab = 0.9;
            midRange = 50;
            midRangeProbab = 0.7;
            maxRange = 100;
            maxRangeProbab = 0.05;
            showToPlayer = 0;
            burst = 3;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 500;
        };
    };
    class CUP_arifle_AK107: CUP_arifle_AK107_Base {
        modes[] = {"FullAuto","Burst","Single","Burst_medium","Single_medium_optics1","Single_medium_optics2"};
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
        class Burst: Mode_Burst {
            minRange = 2;
            minRangeProbab = 0.9;
            midRange = 50;
            midRangeProbab = 0.7;
            maxRange = 100;
            maxRangeProbab = 0.05;
            showToPlayer = 1;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 500;
        };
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
        class Burst_medium: Burst {
            showToPlayer = 0;
            minRange = 2;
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
    };
    class CUP_arifle_AK107_GL: CUP_arifle_AK107_Base {
        modes[] = {"FullAuto","Burst","Single","Burst_medium","Single_medium_optics1","Single_medium_optics2"};
        class FullAuto: Mode_FullAuto {
            minRange = 0;
            minRangeProbab = 0.1;
            midRange = 150;
            midRangeProbab = 0.7;
            maxRange = 300;
            maxRangeProbab = 0.05;
            showToPlayer = 1;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 500;
        };
        class Burst: Mode_Burst {
            minRange = 50;
            minRangeProbab = 0.3;
            midRange = 200;
            midRangeProbab = 0.7;
            maxRange = 500;
            maxRangeProbab = 0.05;
            showToPlayer = 1;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 500;
        };
        class Single: Mode_SemiAuto {
            minRange = 2;
            minRangeProbab = 0.3;
            midRange = 300;
            midRangeProbab = 0.7;
            maxRange = 600;
            maxRangeProbab = 0.04;
            showToPlayer = 1;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 500;
        };
        class Burst_medium: Burst {
            showToPlayer = 0;
            minRange = 2;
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
    };
    class CUP_arifle_AK108: CUP_arifle_AK107 {
        modes[] = {"FullAuto","Burst","Single","Burst_medium","Single_medium_optics1","Single_medium_optics2"};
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
        class Burst: Mode_Burst {
            minRange = 2;
            minRangeProbab = 0.9;
            midRange = 50;
            midRangeProbab = 0.7;
            maxRange = 100;
            maxRangeProbab = 0.05;
            showToPlayer = 1;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 500;
        };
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
    };
    class CUP_arifle_AK108_GL: CUP_arifle_AK107_GL {
        modes[] = {"FullAuto","Burst","Single","Burst_medium","Single_medium_optics1","Single_medium_optics2"};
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
        class Burst: Mode_Burst {
            minRange = 2;
            minRangeProbab = 0.9;
            midRange = 50;
            midRangeProbab = 0.7;
            maxRange = 100;
            maxRangeProbab = 0.05;
            showToPlayer = 1;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 500;
        };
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
    };
    class CUP_arifle_AK102: CUP_arifle_AK_Base {
        modes[] = {"FullAuto","Single","Burst","Burst_medium","Single_medium_optics1","Single_medium_optics2"};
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
        class Single: Mode_SemiAuto {
            minRange = 2;
            minRangeProbab = 0.5;
            midRange = 150;
            midRangeProbab = 0.7;
            maxRange = 250;
            maxRangeProbab = 0.2;
            showToPlayer = 1;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 500;
        };
        class Burst: Mode_Burst {
            minRange = 2;
            minRangeProbab = 0.9;
            midRange = 50;
            midRangeProbab = 0.7;
            maxRange = 100;
            maxRangeProbab = 0.05;
            showToPlayer = 0;
            Burst = 3;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 500;
        };
        class Burst_medium: Burst {
            showToPlayer = 0;
            minRange = 2;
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
    };
    class CUP_arifle_AK104: CUP_arifle_AK_Base {
        modes[] = {"FullAuto","Single","Burst","Burst_medium","Single_medium_optics1","Single_medium_optics2"};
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
        class Single: Mode_SemiAuto {
            minRange = 2;
            minRangeProbab = 0.5;
            midRange = 150;
            midRangeProbab = 0.7;
            maxRange = 250;
            maxRangeProbab = 0.2;
            showToPlayer = 1;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 500;
        };
        class Burst: Mode_Burst {
            minRange = 2;
            minRangeProbab = 0.9;
            midRange = 50;
            midRangeProbab = 0.7;
            maxRange = 100;
            maxRangeProbab = 0.05;
            showToPlayer = 0;
            Burst = 3;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 500;
        };
        class Burst_medium: Burst {
            showToPlayer = 0;
            minRange = 2;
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
    };
    class CUP_arifle_AK105: CUP_arifle_AK_Base {
        modes[] = {"FullAuto","Single","Burst","Burst_medium","Single_medium_optics1","Single_medium_optics2"};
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
        class Single: Mode_SemiAuto {
            minRange = 2;
            minRangeProbab = 0.5;
            midRange = 150;
            midRangeProbab = 0.7;
            maxRange = 250;
            maxRangeProbab = 0.2;
            showToPlayer = 1;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 500;
        };
        class Burst: Mode_Burst {
            minRange = 2;
            minRangeProbab = 0.9;
            midRange = 50;
            midRangeProbab = 0.7;
            maxRange = 100;
            maxRangeProbab = 0.05;
            showToPlayer = 0;
            Burst = 3;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 500;
        };
        class Burst_medium: Burst {
            showToPlayer = 0;
            minRange = 2;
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
    };
    class CUP_arifle_RPK74: CUP_arifle_AK_Base {
        modes[] = {"FullAuto","Single","Manual","close","short","medium","far_optic1","far_optic2"};
        class FullAuto: Mode_FullAuto {
            showToPlayer = 1;
            minRange = 0;
            minRangeProbab = 0.1;
            midRange = 150;
            midRangeProbab = 0.7;
            maxRange = 300;
            maxRangeProbab = 0.05;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 500;
        };
        class Single: Mode_SemiAuto {
            showToPlayer = 1;
            aiRateOfFireDistance = 650;
            minRange = 400;
            minRangeProbab = 0;
            midRange = 600;
            midRangeProbab = 0;
            maxRange = 800;
            maxRangeProbab = 0;
            aiRateOfFire = 2;
        };
        class Manual: Mode_FullAuto {
            minRange = 0;
            minRangeProbab = 0.3;
            midRange = 5;
            midRangeProbab = 0.58;
            maxRange = 10;
            maxRangeProbab = 0.04;
            showToPlayer = 0;
            Burst = 1;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 500;
        };
        class close: Manual {
            Burst = 10;
            aiRateOfFire = 0.5;
            aiRateOfFireDistance = 50;
            minRange = 10;
            minRangeProbab = 0.05;
            midRange = 20;
            midRangeProbab = 0.58;
            maxRange = 50;
            maxRangeProbab = 0.04;
            showToPlayer = 0;
        };
        class short: close {
            Burst = 8;
            aiRateOfFire = 1.5;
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
            Burst = 12;
            aiRateOfFire = 2.5;
            aiRateOfFireDistance = 600;
            minRange = 200;
            minRangeProbab = 0.05;
            midRange = 300;
            midRangeProbab = 0.58;
            maxRange = 500;
            maxRangeProbab = 0.04;
            showToPlayer = 0;
        };
        class far_optic1: medium {};
        class far_optic2: far_optic1 {};
    };
    class CUP_arifle_RPK74_45: CUP_arifle_RPK74 {
        modes[] = {"FullAuto","Single","Manual","close","short","medium","far_optic1","far_optic2"};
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
        class Single: Single {
            showToPlayer = 1;
            aiRateOfFireDistance = 650;
            minRange = 400;
            minRangeProbab = 0;
            midRange = 600;
            midRangeProbab = 0;
            maxRange = 800;
            maxRangeProbab = 0;
            aiRateOfFire = 2;
        };
        class Manual: Manual {
            minRange = 0;
            minRangeProbab = 0.3;
            midRange = 5;
            midRangeProbab = 0.58;
            maxRange = 10;
            maxRangeProbab = 0.04;
            showToPlayer = 0;
            Burst = 1;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 500;
        };
    };
    class CUP_arifle_RPK74M: CUP_arifle_RPK74 {
        modes[] = {"FullAuto","Single","Manual","close","short","medium","far_optic1","far_optic2"};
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
    };
    class CUP_arifle_TYPE_56_2: CUP_arifle_AKM {
        modes[] = {"FullAuto","Single","Burst","FullAuto_medium"};
        class FullAuto: Mode_FullAuto {
            minRange = 2;
            minRangeProbab = 0.9;
            midRange = 15;
            midRangeProbab = 0.7;
            maxRange = 30;
            maxRangeProbab = 0.05;
            showToPlayer = 1;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 500;
        };
        class Single: Mode_SemiAuto {
            minRange = 2;
            minRangeProbab = 0.5;
            midRange = 150;
            midRangeProbab = 0.7;
            maxRange = 250;
            maxRangeProbab = 0.2;
            showToPlayer = 1;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 500;
        };
        class Burst: Mode_Burst {
            minRange = 2;
            minRangeProbab = 0.9;
            midRange = 50;
            midRangeProbab = 0.7;
            maxRange = 100;
            maxRangeProbab = 0.05;
            showToPlayer = 0;
            Burst = 3;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 500;
        };
    };
    class CUP_srifle_AS50: Rifle_Long_Base_F {
        modes[] = {"Single","far_optic1","medium_optic2","far_optic2"};
        class Single: Mode_SemiAuto {
            minRange = 2;
            minRangeProbab = 0.5;
            midRange = 150;
            midRangeProbab = 0.7;
            maxRange = 450;
            maxRangeProbab = 0.3;
            aiRateOfFire = 3;
            aiRateOfFireDistance = 500;
            showToPlayer = 1;
        };
        class far_optic1: Single {};
        class medium_optic2: Single {};
        class far_optic2: far_optic1 {};
    };
    class CUP_srifle_AWM_Base: Rifle_Long_Base_F {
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
        class Single_far_optics1: Single_medium_optics1 {};
    };
    class CUP_smg_bizon: Rifle_Base_F {
        modes[] = {"FullAuto","Single","Burst"};
        class FullAuto: Mode_FullAuto {
            minRange = 0;
            minRangeProbab = 0.2;
            midRange = 20;
            midRangeProbab = 0.7;
            maxRange = 40;
            maxRangeProbab = 0.05;
            showToPlayer = 1;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 500;
        };
        class Single: Mode_SemiAuto {
            minRange = 2;
            minRangeProbab = 0.25;
            midRange = 40;
            midRangeProbab = 0.7;
            maxRange = 150;
            maxRangeProbab = 0.05;
            showToPlayer = 1;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 500;
        };
        class Burst: Mode_Burst {
            minRange = 1;
            minRangeProbab = 0.3;
            midRange = 30;
            midRangeProbab = 0.7;
            maxRange = 60;
            maxRangeProbab = 0.05;
            showToPlayer = 0;
            Burst = 3;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 500;
        };
    };
    class CUP_smg_vityaz: CUP_smg_bizon {
        modes[] = {"FullAuto","Single"};
        class FullAuto: Mode_FullAuto {
            minRange = 0;
            minRangeProbab = 0.2;
            midRange = 20;
            midRangeProbab = 0.7;
            maxRange = 40;
            maxRangeProbab = 0.05;
            showToPlayer = 1;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 500;
        };
        class Single: Mode_SemiAuto {
            minRange = 2;
            minRangeProbab = 0.25;
            midRange = 40;
            midRangeProbab = 0.7;
            maxRange = 150;
            maxRangeProbab = 0.05;
            showToPlayer = 1;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 500;
        };
    };
    class CUP_hgun_Colt1911: Pistol_Base_F {
        modes[] = {"Single"};
        class Single: Mode_SemiAuto {
            minRange = 5;
            minRangeProbab = 0.3;
            midRange = 25;
            midRangeProbab = 0.6;
            maxRange = 50;
            maxRangeProbab = 0.1;
            showToPlayer = 1;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 500;
        };
    };
    class CUP_hgun_Compact: Pistol_Base_F {
        modes[] = {"Single"};
        class Single: Mode_SemiAuto {
            minRange = 5;
            minRangeProbab = 0.3;
            midRange = 25;
            midRangeProbab = 0.6;
            maxRange = 50;
            maxRangeProbab = 0.1;
            showToPlayer = 1;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 500;
        };
    };
    class CUP_arifle_CZ805_Base: Rifle_Base_F {
        modes[] = {"Single","Burst","FullAuto","FullAuto_medium","Single_medium_optics1","Single_far_optics2"};
        class Single: Mode_SemiAuto {
            minRange = 2;
            minRangeProbab = 0.5;
            midRange = 150;
            midRangeProbab = 0.7;
            maxRange = 300;
            maxRangeProbab = 0.2;
            showToPlayer = 1;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 500;
        };
        class Burst: Mode_Burst {
            minRange = 2;
            minRangeProbab = 0.9;
            midRange = 15;
            midRangeProbab = 0.7;
            maxRange = 30;
            maxRangeProbab = 0.1;
            aiRateOfFire = 1e-06;
            showToPlayer = 1;
            aiRateOfFireDistance = 500;
        };
        class FullAuto: Mode_FullAuto {
            minRange = 2;
            minRangeProbab = 0.9;
            midRange = 15;
            midRangeProbab = 0.7;
            maxRange = 30;
            maxRangeProbab = 0.1;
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
            aiRateOfFireDistance = 200;
        };
        class Single_medium_optics1: Single {};
        class Single_far_optics2: Single_medium_optics1 {};
    };
    class CUP_arifle_CZ805_A1: CUP_arifle_CZ805_Base {
        modes[] = {"Single","Burst","FullAuto","FullAuto_medium","Single_medium_optics1","Single_far_optics2"};
        class Single: Single {
            minRange = 2;
            minRangeProbab = 0.5;
            midRange = 150;
            midRangeProbab = 0.7;
            maxRange = 300;
            maxRangeProbab = 0.2;
            showToPlayer = 1;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 500;
        };
        class Burst: Burst {
            minRange = 2;
            minRangeProbab = 0.9;
            midRange = 15;
            midRangeProbab = 0.7;
            maxRange = 30;
            maxRangeProbab = 0.1;
            aiRateOfFire = 1e-06;
            showToPlayer = 1;
            aiRateOfFireDistance = 500;
        };
        class FullAuto: FullAuto {
            minRange = 2;
            minRangeProbab = 0.9;
            midRange = 15;
            midRangeProbab = 0.7;
            maxRange = 30;
            maxRangeProbab = 0.1;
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
            aiRateOfFireDistance = 200;
        };
        class Single_medium_optics1: Single_medium_optics1 {};
        class Single_far_optics2: Single_far_optics2 {};
    };
    class CUP_arifle_CZ805_GL: CUP_arifle_CZ805_Base {
        modes[] = {"Single","Burst","FullAuto","FullAuto_medium","Single_medium_optics1","Single_far_optics2"};
        class Single: Single {
            minRange = 2;
            minRangeProbab = 0.5;
            midRange = 150;
            midRangeProbab = 0.7;
            maxRange = 300;
            maxRangeProbab = 0.2;
            showToPlayer = 1;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 500;
        };
        class Burst: Burst {
            minRange = 2;
            minRangeProbab = 0.9;
            midRange = 15;
            midRangeProbab = 0.7;
            maxRange = 30;
            maxRangeProbab = 0.1;
            aiRateOfFire = 1e-06;
            showToPlayer = 1;
            aiRateOfFireDistance = 500;
        };
        class FullAuto: FullAuto {
            minRange = 2;
            minRangeProbab = 0.9;
            midRange = 15;
            midRangeProbab = 0.7;
            maxRange = 30;
            maxRangeProbab = 0.1;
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
            aiRateOfFireDistance = 200;
        };
        class Single_medium_optics1: Single_medium_optics1 {};
        class Single_far_optics2: Single_far_optics2 {};
    };
    class CUP_hgun_FlareGun: Pistol_Base_F {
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
    class CUP_arifle_FNFAL5061: CUP_arifle_FNFAL {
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
    class CUP_arifle_FNFAL5062: CUP_arifle_FNFAL {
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
    class CUP_arifle_FNFAL_OSW: CUP_arifle_FNFAL {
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
    class CUP_arifle_IMI_Romat: CUP_arifle_FNFAL {
        modes[] = {"Single","Single_medium_optics1","Single_medium_optics2"};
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
        class Single_medium_optics1: Single_medium_optics1 {};
        class Single_medium_optics2: Single_medium_optics2 {};
        class FullAuto: FullAuto {};
        class FullAuto_medium: FullAuto_medium {};
    };
    class CUP_arifle_Steyr_Stg58: CUP_arifle_FNFAL {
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
    class CUP_arifle_Gewehr1: CUP_arifle_FNFAL {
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
    class CUP_arifle_DSA_SA58: CUP_arifle_FNFAL {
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
    class CUP_arifle_DSA_SA58_OSW: CUP_arifle_DSA_SA58 {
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
    class CUP_arifle_DSA_SA58_DMR: CUP_arifle_DSA_SA58 {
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
    class CUP_arifle_G36_Base: Rifle_Base_F {
        modes[] = {"Single","Burst","FullAuto","FullAuto_medium"};
        class Single: Mode_SemiAuto {
            minRange = 2;
            minRangeProbab = 0.3;
            midRange = 150;
            midRangeProbab = 0.7;
            maxRange = 350;
            maxRangeProbab = 0.05;
            showToPlayer = 1;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 500;
        };
        class Burst: Mode_Burst {
            minRange = 2;
            minRangeProbab = 0.9;
            midRange = 50;
            midRangeProbab = 0.7;
            maxRange = 100;
            maxRangeProbab = 0.05;
            Burst = 3;
            showToPlayer = 0;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 500;
        };
        class FullAuto: Mode_FullAuto {
            minRange = 0;
            minRangeProbab = 0.9;
            midRange = 15;
            midRangeProbab = 0.7;
            maxRange = 30;
            maxRangeProbab = 0.05;
            showToPlayer = 1;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 500;
        };
        class FullAuto_medium: FullAuto {
            showToPlayer = 0;
            Burst = 3;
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
    class CUP_arifle_G36_Base_CarryhandleOptics: CUP_arifle_G36_Base {
        modes[] = {"Single","Burst","FullAuto","FullAuto_medium"};
    };
    class CUP_arifle_G36A: CUP_arifle_G36_Base_CarryhandleOptics {
        modes[] = {"Single","Burst","FullAuto","FullAuto_medium"};
        class Single: Single {
            minRange = 2;
            minRangeProbab = 0.3;
            midRange = 150;
            midRangeProbab = 0.7;
            maxRange = 350;
            maxRangeProbab = 0.05;
            showToPlayer = 1;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 500;
        };
        class Burst: Burst {
            minRange = 2;
            minRangeProbab = 0.9;
            midRange = 50;
            midRangeProbab = 0.7;
            maxRange = 100;
            maxRangeProbab = 0.05;
            Burst = 3;
            showToPlayer = 0;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 500;
        };
        class FullAuto: FullAuto {
            minRange = 0;
            minRangeProbab = 0.9;
            midRange = 15;
            midRangeProbab = 0.7;
            maxRange = 30;
            maxRangeProbab = 0.05;
            showToPlayer = 1;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 500;
        };
        class FullAuto_medium: FullAuto_medium {
            showToPlayer = 0;
            Burst = 3;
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
    class CUP_arifle_G36A_RIS: CUP_arifle_G36_Base {
        modes[] = {"Single","Burst","FullAuto","FullAuto_medium"};
        class Single: Single {
            minRange = 2;
            minRangeProbab = 0.3;
            midRange = 150;
            midRangeProbab = 0.7;
            maxRange = 350;
            maxRangeProbab = 0.05;
            showToPlayer = 1;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 500;
        };
        class Burst: Burst {
            minRange = 2;
            minRangeProbab = 0.9;
            midRange = 50;
            midRangeProbab = 0.7;
            maxRange = 100;
            maxRangeProbab = 0.05;
            Burst = 3;
            showToPlayer = 0;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 500;
        };
        class FullAuto: FullAuto {
            minRange = 0;
            minRangeProbab = 0.9;
            midRange = 15;
            midRangeProbab = 0.7;
            maxRange = 30;
            maxRangeProbab = 0.05;
            showToPlayer = 1;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 500;
        };
        class FullAuto_medium: FullAuto_medium {
            showToPlayer = 0;
            Burst = 3;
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
    class CUP_arifle_G36E: CUP_arifle_G36_Base_CarryhandleOptics {
        modes[] = {"Single","Burst","FullAuto","FullAuto_medium"};
        class Single: Single {
            minRange = 2;
            minRangeProbab = 0.3;
            midRange = 150;
            midRangeProbab = 0.7;
            maxRange = 350;
            maxRangeProbab = 0.05;
            showToPlayer = 1;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 500;
        };
        class Burst: Burst {
            showToPlayer = 1;
            minRange = 2;
            minRangeProbab = 0.9;
            midRange = 50;
            midRangeProbab = 0.7;
            maxRange = 100;
            maxRangeProbab = 0.05;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 500;
        };
        class FullAuto: FullAuto {
            minRange = 0;
            minRangeProbab = 0.9;
            midRange = 15;
            midRangeProbab = 0.7;
            maxRange = 30;
            maxRangeProbab = 0.05;
            showToPlayer = 1;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 500;
        };
        class FullAuto_medium: FullAuto_medium {
            showToPlayer = 0;
            Burst = 3;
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
    class CUP_arifle_G36K: CUP_arifle_G36_Base_CarryhandleOptics {
        modes[] = {"Single","FullAuto"};
        class Single: Single {
            minRange = 2;
            minRangeProbab = 0.3;
            midRange = 150;
            midRangeProbab = 0.7;
            maxRange = 350;
            maxRangeProbab = 0.05;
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
            maxRangeProbab = 0.05;
            showToPlayer = 1;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 500;
        };
        class Burst: Burst {};
        class FullAuto_medium: FullAuto_medium {};
    };
    class CUP_arifle_G36C: CUP_arifle_G36_Base {
        modes[] = {"Single","Burst","FullAuto","FullAuto_medium"};
        class Single: Single {
            minRange = 2;
            minRangeProbab = 0.3;
            midRange = 150;
            midRangeProbab = 0.7;
            maxRange = 350;
            maxRangeProbab = 0.05;
            showToPlayer = 1;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 500;
        };
        class Burst: Burst {
            minRange = 2;
            minRangeProbab = 0.9;
            midRange = 50;
            midRangeProbab = 0.7;
            maxRange = 100;
            maxRangeProbab = 0.05;
            Burst = 3;
            showToPlayer = 0;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 500;
        };
        class FullAuto: FullAuto {
            minRange = 0;
            minRangeProbab = 0.9;
            midRange = 15;
            midRangeProbab = 0.7;
            maxRange = 30;
            maxRangeProbab = 0.05;
            showToPlayer = 1;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 500;
        };
        class FullAuto_medium: FullAuto_medium {
            showToPlayer = 0;
            Burst = 3;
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
    class CUP_arifle_MG36: CUP_arifle_G36_Base {
        modes[] = {"Single","FullAuto","close","medium","far"};
        class Single: Mode_SemiAuto {
            minRange = 400;
            minRangeProbab = 0.05;
            midRange = 500;
            midRangeProbab = 0.4;
            maxRange = 600;
            maxRangeProbab = 0.01;
            showToPlayer = 1;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 500;
        };
        class FullAuto: Mode_FullAuto {
            minRange = 0;
            minRangeProbab = 0.3;
            midRange = 5;
            midRangeProbab = 0.58;
            maxRange = 10;
            maxRangeProbab = 0.04;
            showToPlayer = 1;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 500;
        };
        class close: FullAuto {
            Burst = 10;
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
        class medium: close {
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
        class far: close {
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
    };
    class CUP_hgun_Glock17: Pistol_Base_F {
        modes[] = {"Single"};
        class Single: Mode_SemiAuto {
            minRange = 5;
            minRangeProbab = 0.3;
            midRange = 25;
            midRangeProbab = 0.6;
            maxRange = 50;
            maxRangeProbab = 0.1;
            showToPlayer = 1;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 500;
        };
    };
    class CUP_glaunch_Base: Rifle_Base_F {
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
    class CUP_glaunch_M32: CUP_glaunch_Base {
        modes[] = {"Single"};
        class Single: Single {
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
    class CUP_glaunch_M79: CUP_glaunch_Base {
        modes[] = {"Single"};
        class Single: Single {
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
    class CUP_arifle_OTS14_GROZA_Base: Rifle_Base_F {
        modes[] = {"Single","Full","FullAuto_medium"};
        class Single: Mode_SemiAuto {
            minRange = 2;
            minRangeProbab = 0.5;
            midRange = 150;
            midRangeProbab = 0.7;
            maxRange = 300;
            maxRangeProbab = 0.2;
            showToPlayer = 1;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 500;
        };
        class Full: Mode_FullAuto {
            minRange = 2;
            minRangeProbab = 0.9;
            midRange = 10;
            midRangeProbab = 0.7;
            maxRange = 25;
            maxRangeProbab = 0.05;
            showToPlayer = 1;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 500;
        };
        class FullAuto_medium: Full {
            showToPlayer = 0;
            Burst = 3;
            minRange = 2;
            minRangeProbab = 0.5;
            midRange = 75;
            midRangeProbab = 0.7;
            maxRange = 100;
            maxRangeProbab = 0.05;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 200;
        };
    };
    class CUP_arifle_OTS14_GROZA_762_base: CUP_arifle_OTS14_GROZA_Base {
        modes[] = {"Single","Full","FullAuto_medium"};
        class Single: Single {
            minRange = 2;
            minRangeProbab = 0.5;
            midRange = 150;
            midRangeProbab = 0.7;
            maxRange = 300;
            maxRangeProbab = 0.2;
            showToPlayer = 1;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 500;
        };
        class Full: Full {
            minRange = 2;
            minRangeProbab = 0.9;
            midRange = 10;
            midRangeProbab = 0.7;
            maxRange = 25;
            maxRangeProbab = 0.05;
            showToPlayer = 1;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 500;
        };
    };
    class CUP_arifle_HK416_145_Base: Rifle_Base_F {
        modes[] = {"Single","FullAuto","FullAuto_medium","Single_medium_optics1","Single_medium_optics2"};
        class Single: Mode_SemiAuto {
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
        class FullAuto_medium: FullAuto {
            showToPlayer = 0;
            Burst = 3;
            minRange = 2;
            minRangeProbab = 0.5;
            midRange = 100;
            midRangeProbab = 0.7;
            maxRange = 150;
            maxRangeProbab = 0.05;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 500;
        };
        class Single_medium_optics1: Single {};
        class Single_medium_optics2: Single_medium_optics1 {};
        class Burst: Mode_Burst {};
    };
    class CUP_arifle_HK416_11_Base: CUP_arifle_HK416_145_Base {
        modes[] = {"Single","FullAuto"};
        class Single: Single {
            minRange = 2;
            minRangeProbab = 0.5;
            midRange = 150;
            midRangeProbab = 0.7;
            maxRange = 250;
            maxRangeProbab = 0.2;
            aiRateOfFireDistance = 500;
            showToPlayer = 1;
            aiRateOfFire = 2;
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
        class FullAuto_medium: FullAuto_medium {};
        class Single_medium_optics1: Single {};
        class Single_medium_optics2: Single_medium_optics1 {};
    };
    class CUP_arifle_HK417_Base: CUP_arifle_HK416_145_Base {
        modes[] = {"Single","FullAuto","FullAuto_medium","Single_Close_optics1","Single_medium_optics1","Single_far_optics1"};
        class Single: Mode_SemiAuto {
            minRange = 2;
            minRangeProbab = 0.3;
            midRange = 350;
            midRangeProbab = 0.7;
            maxRange = 500;
            maxRangeProbab = 0.05;
            aiRateOfFireDistance = 500;
            showToPlayer = 1;
            aiRateOfFire = 2;
        };
        class FullAuto: Mode_FullAuto {
            minRange = 0;
            minRangeProbab = 0.9;
            midRange = 15;
            midRangeProbab = 0.7;
            maxRange = 30;
            maxRangeProbab = 0.05;
            aiRateOfFireDistance = 500;
            showToPlayer = 1;
            aiRateOfFire = 2;
        };
        class FullAuto_medium: FullAuto {
            showToPlayer = 0;
            Burst = 3;
            minRange = 2;
            minRangeProbab = 0.5;
            midRange = 50;
            midRangeProbab = 0.7;
            maxRange = 100;
            maxRangeProbab = 0.05;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 500;
        };
        class Single_Close_optics1: Single {};
        class Single_medium_optics1: Single_Close_optics1 {};
        class Single_far_optics1: Single_medium_optics1 {};
    };
    class CUP_arifle_HK416_Black: CUP_arifle_HK416_145_Base {
        modes[] = {"Single","FullAuto","FullAuto_medium","Single_medium_optics1","Single_medium_optics2"};
    };
    class CUP_arifle_HK_M27: CUP_arifle_HK416_Black {
        modes[] = {"Single","FullAuto","FullAuto_medium","Single_medium_optics1","Single_medium_optics2"};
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
        class FullAuto_medium: FullAuto_medium {
            showToPlayer = 0;
            Burst = 3;
            minRange = 2;
            minRangeProbab = 0.5;
            midRange = 100;
            midRangeProbab = 0.7;
            maxRange = 150;
            maxRangeProbab = 0.05;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 500;
        };
        class Single_medium_optics1: Single_medium_optics1 {};
        class Single_medium_optics2: Single_medium_optics2 {};
    };
    class CUP_arifle_HK_M27_AG36: CUP_arifle_HK416_Black {
        modes[] = {"Single","FullAuto","FullAuto_medium","Single_medium_optics1","Single_medium_optics2"};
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
        class FullAuto_medium: FullAuto_medium {
            showToPlayer = 0;
            Burst = 3;
            minRange = 2;
            minRangeProbab = 0.5;
            midRange = 100;
            midRangeProbab = 0.7;
            maxRange = 150;
            maxRangeProbab = 0.05;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 500;
        };
        class Single_medium_optics1: Single_medium_optics1 {};
        class Single_medium_optics2: Single_medium_optics2 {};
    };
    class CUP_arifle_HK417_20: CUP_arifle_HK417_Base {
        modes[] = {"Single","FullAuto","FullAuto_medium","Single_Close_optics1","Single_medium_optics1","Single_far_optics1"};
    };
    class CUP_arifle_MR762: CUP_arifle_HK417_20 {
        modes[] = {"Single","Single_Close_optics1","Single_medium_optics1","Single_far_optics1"};
        class Single: Single {
            minRange = 2;
            minRangeProbab = 0.3;
            midRange = 350;
            midRangeProbab = 0.7;
            maxRange = 500;
            maxRangeProbab = 0.05;
            aiRateOfFireDistance = 500;
            showToPlayer = 1;
            aiRateOfFire = 2;
        };
        class Single_Close_optics1: Single_Close_optics1 {};
        class Single_medium_optics1: Single_medium_optics1 {};
        class Single_far_optics1: Single_far_optics1 {};
    };
    class CUP_arifle_HK417_12: CUP_arifle_HK417_20 {
        modes[] = {"Single","FullAuto","FullAuto_medium","Single_Close_optics1","Single_medium_optics1","Single_far_optics1"};
        class Single: Single {
            minRange = 2;
            minRangeProbab = 0.3;
            midRange = 300;
            midRangeProbab = 0.7;
            maxRange = 450;
            maxRangeProbab = 0.05;
            aiRateOfFireDistance = 450;
            showToPlayer = 1;
            aiRateOfFire = 2;
        };
        class FullAuto: FullAuto {
            minRange = 0;
            minRangeProbab = 0.9;
            midRange = 15;
            midRangeProbab = 0.7;
            maxRange = 30;
            maxRangeProbab = 0.05;
            aiRateOfFireDistance = 500;
            showToPlayer = 1;
            aiRateOfFire = 2;
        };
        class FullAuto_medium: FullAuto_medium {
            minRange = 2;
            minRangeProbab = 0.5;
            midRange = 50;
            midRangeProbab = 0.7;
            maxRange = 100;
            maxRangeProbab = 0.05;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 500;
            showToPlayer = 0;
            Burst = 3;
        };
        class Single_Close_optics1: Single_Close_optics1 {};
        class Single_medium_optics1: Single_medium_optics1 {};
        class Single_far_optics1: Single_far_optics1 {};
    };
    class CUP_srifle_CZ550_base: Rifle_Base_F {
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
        class Single_far_optics1: Single_medium_optics1 {};
    };
    class CUP_srifle_CZ550: CUP_srifle_CZ550_base {
        modes[] = {"Single","Single_medium_optics1"};
        class Single: Single {
            minRange = 2;
            minRangeProbab = 0.05;
            midRange = 300;
            midRangeProbab = 0.8;
            maxRange = 500;
            maxRangeProbab = 0.01;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 300;
            showToPlayer = 1;
        };
    };
    class CUP_sgun_CZ584: Rifle_Base_F {
        modes[] = {"Single"};
        class Single: Mode_SemiAuto {
            minRange = 0;
            minRangeProbab = 0.5;
            midRange = 60;
            midRangeProbab = 0.2;
            maxRange = 100;
            maxRangeProbab = 0.03;
            showToPlayer = 1;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 500;
        };
    };
    class CUP_srifle_ksvk: Rifle_Base_F {
        modes[] = {"Single","far_optic1","medium_optic2","far_optic2"};
        class Single: Mode_SemiAuto {
            minRange = 2;
            minRangeProbab = 0.5;
            midRange = 150;
            midRangeProbab = 0.7;
            maxRange = 450;
            maxRangeProbab = 0.3;
            aiRateOfFire = 3;
            aiRateOfFireDistance = 500;
            showToPlayer = 1;
        };
        class far_optic1: Single {};
        class medium_optic2: Single {};
        class far_optic2: far_optic1 {};
    };
    class CUP_srifle_L129A1: Rifle_Base_F {
        modes[] = {"Single","Single_Close_optics1","Single_medium_optics1","Single_far_optics1"};
        class Single: Mode_SemiAuto {
            minRange = 0;
            minRangeProbab = 0.3;
            midRange = 500;
            midRangeProbab = 0.7;
            maxRange = 1000;
            maxRangeProbab = 0.05;
            showToPlayer = 1;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 500;
        };
        class Single_Close_optics1: Single {};
        class Single_medium_optics1: Single_Close_optics1 {};
        class Single_far_optics1: Single_medium_optics1 {};
    };
    class CUP_l85a2_base: Rifle_Base_F {
        modes[] = {"Single","FullAuto","FullAuto_medium","Single_medium_optics1","Single_far_optics2"};
        class Single: Mode_SemiAuto {
            minRange = 2;
            minRangeProbab = 0.5;
            midRange = 150;
            midRangeProbab = 0.7;
            maxRange = 300;
            maxRangeProbab = 0.2;
            showToPlayer = 1;
            aiRateOfFire = 2;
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
        class FullAuto_medium: FullAuto {
            showToPlayer = 0;
            Burst = 3;
            minRange = 2;
            minRangeProbab = 0.5;
            midRange = 75;
            midRangeProbab = 0.7;
            maxRange = 150;
            maxRangeProbab = 0.05;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 200;
        };
        class Single_medium_optics1: Single {};
        class Single_far_optics2: Single_medium_optics1 {};
    };
    class CUP_l85a2: CUP_l85a2_base {
        modes[] = {"Single","FullAuto","FullAuto_medium","Single_medium_optics1","Single_far_optics2"};
    };
    class CUP_arifle_L86A2: CUP_l85a2 {
        modes[] = {"Single","FullAuto","FullAuto_medium","Single_medium_optics1","Single_far_optics2"};
        class Single: Single {
            minRange = 2;
            minRangeProbab = 0.5;
            midRange = 150;
            midRangeProbab = 0.7;
            maxRange = 300;
            maxRangeProbab = 0.2;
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
        class FullAuto_medium: FullAuto_medium {
            Burst = 4;
            showToPlayer = 0;
            minRange = 2;
            minRangeProbab = 0.5;
            midRange = 75;
            midRangeProbab = 0.7;
            maxRange = 150;
            maxRangeProbab = 0.05;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 200;
        };
        class Single_medium_optics1: Single_medium_optics1 {};
        class Single_far_optics2: Single_far_optics2 {};
    };
    class CUP_sgun_M1014_base: Rifle_Base_F {
        modes[] = {"Single","Single_Close","Single_far"};
        class Single: Mode_SemiAuto {
            aiRateOfFire = 1;
            aiRateOfFireDistance = 20;
            minRange = 0;
            minRangeProbab = 0.1;
            midRange = 10;
            midRangeProbab = 0.8;
            maxRange = 50;
            maxRangeProbab = 0.15;
            showToPlayer = 1;
        };
        class Single_Close: Single {
            showToPlayer = 0;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 200;
            minRange = 50;
            minRangeProbab = 0.1;
            midRange = 170;
            midRangeProbab = 0.8;
            maxRange = 250;
            maxRangeProbab = 0.15;
            Burst = 1;
        };
        class Single_far: Single_Close {
            aiRateOfFire = 4;
            aiRateOfFireDistance = 300;
            minRange = 220;
            minRangeProbab = 0.1;
            midRange = 250;
            midRangeProbab = 0.7;
            maxRange = 350;
            maxRangeProbab = 0.15;
            showToPlayer = 0;
            Burst = 1;
        };
    };
    class CUP_sgun_M1014_Entry: CUP_sgun_M1014_base {
        modes[] = {"Single","Single_Close","Single_far"};
        class Single: Single {
            aiRateOfFire = 1;
            aiRateOfFireDistance = 20;
            minRange = 0;
            minRangeProbab = 0.1;
            midRange = 10;
            midRangeProbab = 0.8;
            maxRange = 50;
            maxRangeProbab = 0.15;
            showToPlayer = 1;
        };
        class Single_Close: Single_Close {
            showToPlayer = 0;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 200;
            minRange = 50;
            minRangeProbab = 0.1;
            midRange = 170;
            midRangeProbab = 0.8;
            maxRange = 250;
            maxRangeProbab = 0.15;
            Burst = 1;
        };
        class Single_far: Single_far {
            aiRateOfFire = 4;
            aiRateOfFireDistance = 300;
            minRange = 220;
            minRangeProbab = 0.1;
            midRange = 250;
            midRangeProbab = 0.7;
            maxRange = 350;
            maxRangeProbab = 0.15;
            showToPlayer = 0;
            Burst = 1;
        };
    };
    class CUP_srifle_M107_Base: Rifle_Long_Base_F {
        modes[] = {"Single","far_optic1","medium_optic2","far_optic2"};
        class Single: Mode_SemiAuto {
            minRange = 2;
            minRangeProbab = 0.5;
            midRange = 150;
            midRangeProbab = 0.7;
            maxRange = 450;
            maxRangeProbab = 0.3;
            aiRateOfFire = 3;
            aiRateOfFireDistance = 500;
            showToPlayer = 1;
        };
        class far_optic1: Single {};
        class medium_optic2: Single {};
        class far_optic2: far_optic1 {};
    };
    class CUP_srifle_M110: Rifle_Base_F {
        modes[] = {"Single"};
        class Single: Mode_SemiAuto {
            minRange = 2;
            minRangeProbab = 0.3;
            midRange = 350;
            midRangeProbab = 0.69;
            maxRange = 500;
            maxRangeProbab = 0.045;
            showToPlayer = 1;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 500;
        };
        class Single_Close_optics1: Single {};
        class Single_medium_optics1: Single_Close_optics1 {};
        class Single_far_optics1: Single_medium_optics1 {};
    };
    class CUP_srifle_M14: Rifle_Base_F {
        modes[] = {"Single","FullAuto","Single_Close_optics1","Single_medium_optics1","Single_far_optics1"};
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
        class FullAuto: Mode_FullAuto {
            minRange = 0;
            minRangeProbab = 0.9;
            midRange = 15;
            midRangeProbab = 0.7;
            maxRange = 30;
            maxRangeProbab = 0.05;
            aiRateOfFire = 1e-06;
            showToPlayer = 1;
            aiRateOfFireDistance = 500;
        };
        class Single_Close_optics1: Single {};
        class Single_medium_optics1: Single_Close_optics1 {};
        class Single_far_optics1: Single_medium_optics1 {};
    };
    class CUP_srifle_M21: CUP_srifle_M14 {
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
        class Single_Close_optics1: Single {};
        class Single_medium_optics1: Single_Close_optics1 {};
        class Single_far_optics1: Single_medium_optics1 {};
    };
    class CUP_srifle_M14_DMR: Rifle_Base_F {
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
        class Single_far_optics1: Single_medium_optics1 {};
    };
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
    class CUP_arifle_M4_Base: CUP_arifle_M16_Base {
        modes[] = {"Single","FullAuto","Burst_medium","Single_medium_optics1","Single_medium_optics2"};
        class Single: Mode_SemiAuto {
            minRange = 2;
            minRangeProbab = 0.3;
            midRange = 150;
            midRangeProbab = 0.7;
            maxRange = 300;
            maxRangeProbab = 0.05;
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
        class Single_medium_optics1: Single_medium_optics1 {};
        class Single_medium_optics2: Single_medium_optics2 {};
        class Burst: Burst {};
    };
    class CUP_arifle_M16A2: CUP_arifle_M16_Base {
        modes[] = {"Single","Burst","Burst_medium","Single_medium_optics1","Single_medium_optics2"};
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
        class Single_medium_optics1: Single_medium_optics1 {};
        class Single_medium_optics2: Single_medium_optics2 {};
    };
    class CUP_arifle_M16A2_GL: CUP_arifle_M16_Base {
        modes[] = {"Single","Burst","Burst_medium","Single_medium_optics1","Single_medium_optics2"};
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
        class Single_medium_optics1: Single_medium_optics1 {};
        class Single_medium_optics2: Single_medium_optics2 {};
    };
    class CUP_arifle_M16A4_Base: CUP_arifle_M16_Base {
        modes[] = {"Single","Burst","Burst_medium","Single_medium_optics1","Single_medium_optics2"};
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
        class Single_medium_optics1: Single_medium_optics1 {};
        class Single_medium_optics2: Single_medium_optics2 {};
    };
    class CUP_arifle_M16A4_GL: CUP_arifle_M16_Base {
        modes[] = {"Single","Burst","Burst_medium","Single_medium_optics1","Single_medium_optics2"};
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
        class Single_medium_optics1: Single_medium_optics1 {};
        class Single_medium_optics2: Single_medium_optics2 {};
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
    class CUP_arifle_M16A1GL: CUP_arifle_XM16E1 {
        modes[] = {"Single","FullAuto","Burst_medium","Single_medium_optics1","Single_medium_optics2"};
    };
    class CUP_arifle_M16A1E1GL: CUP_arifle_M16A1GL {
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
    class CUP_arifle_Colt727: CUP_arifle_M16_Base {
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
        class Single_medium_optics1: Single_medium_optics1 {};
        class Single_medium_optics2: Single_medium_optics2 {};
        class Burst: Burst {};
    };
    class CUP_srifle_Mk12SPR: CUP_arifle_M4_Base {
        modes[] = {"Single","Single_medium_optics1","Single_medium_optics2","Single_far_optics1"};
        class Single: Mode_SemiAuto {
            minRange = 0;
            minRangeProbab = 0.3;
            midRange = 300;
            midRangeProbab = 0.7;
            maxRange = 500;
            maxRangeProbab = 0.05;
            showToPlayer = 1;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 500;
        };
        class Single_medium_optics1: Single_medium_optics1 {};
        class Single_medium_optics2: Single_medium_optics2 {};
        class Single_far_optics1: Single_medium_optics1 {};
        class FullAuto: FullAuto {};
        class Burst: Burst {};
        class Burst_medium: Burst_medium {};
    };
    class CUP_arifle_M4A1_BUIS_Base: CUP_arifle_M4_Base {
        modes[] = {"Single","FullAuto","Burst_medium","Single_medium_optics1","Single_medium_optics2"};
    };
    class CUP_arifle_SBR_black: CUP_arifle_M4A1_BUIS_Base {
        modes[] = {"Single","FullAuto","Burst_medium","Single_medium_optics1","Single_medium_optics2"};
        class Single: Single {
            minRange = 2;
            minRangeProbab = 0.3;
            midRange = 150;
            midRangeProbab = 0.7;
            maxRange = 300;
            maxRangeProbab = 0.05;
            showToPlayer = 1;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 500;
        };
        class FullAuto: FullAuto {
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
        class Single_medium_optics1: Single_medium_optics1 {};
        class Single_medium_optics2: Single_medium_optics2 {};
    };
    class CUP_arifle_M4A1_BUIS_NoUnder_Base: CUP_arifle_M4_Base {
        modes[] = {"Single","FullAuto","Burst_medium","Single_medium_optics1","Single_medium_optics2"};
    };
    class CUP_arifle_M4A1_MOE_short_black: CUP_arifle_M4A1_BUIS_NoUnder_Base {
        modes[] = {"Single","FullAuto","Burst_medium","Single_medium_optics1","Single_medium_optics2"};
        class Single: Single {
            minRange = 2;
            minRangeProbab = 0.3;
            midRange = 150;
            midRangeProbab = 0.7;
            maxRange = 300;
            maxRangeProbab = 0.05;
            showToPlayer = 1;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 500;
        };
        class FullAuto: FullAuto {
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
        class Single_medium_optics1: Single_medium_optics1 {};
        class Single_medium_optics2: Single_medium_optics2 {};
        class Burst: Burst {};
    };
    class CUP_arifle_M4A1_standard_short_black: CUP_arifle_M4A1_BUIS_NoUnder_Base {
        modes[] = {"Single","FullAuto","Burst_medium","Single_medium_optics1","Single_medium_optics2"};
        class Single: Single {
            minRange = 2;
            minRangeProbab = 0.3;
            midRange = 150;
            midRangeProbab = 0.7;
            maxRange = 300;
            maxRangeProbab = 0.05;
            showToPlayer = 1;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 500;
        };
        class FullAuto: FullAuto {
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
        class Single_medium_optics1: Single_medium_optics1 {};
        class Single_medium_optics2: Single_medium_optics2 {};
        class Burst: Burst {};
    };
    class CUP_arifle_M4_MOE_BW: CUP_arifle_M4A1_BUIS_NoUnder_Base {
        modes[] = {"Single","Single_medium_optics1","Single_medium_optics2"};
        class Single: Mode_SemiAuto {
            minRange = 2;
            minRangeProbab = 0.5;
            midRange = 150;
            midRangeProbab = 0.7;
            maxRange = 450;
            maxRangeProbab = 0.3;
            aiRateOfFire = 3;
            aiRateOfFireDistance = 500;
            showToPlayer = 1;
        };
        class Single_medium_optics1: Single_medium_optics1 {};
        class Single_medium_optics2: Single_medium_optics2 {};
        class FullAuto: FullAuto {};
        class Burst: Burst {};
        class Burst_medium: Burst_medium {};
    };
    class CUP_hgun_M17_Coyote: Pistol_Base_F {
        modes[] = {"Single"};
        class Single: Mode_SemiAuto {
            minRange = 5;
            minRangeProbab = 0.3;
            midRange = 25;
            midRangeProbab = 0.6;
            maxRange = 50;
            maxRangeProbab = 0.1;
            showToPlayer = 1;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 500;
        };
    };
    class CUP_srifle_M2010_BASE: Rifle_Base_F {
        modes[] = {"Single","Single_medium_optics1","Single_far_optics2"};
        class Single: Mode_SemiAuto {
            minRange = 2;
            minRangeProbab = 0.5;
            midRange = 225;
            midRangeProbab = 0.7;
            maxRange = 500;
            maxRangeProbab = 0.2;
            showToPlayer = 1;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 500;
        };
        class Single_medium_optics1: Single {};
        class Single_far_optics2: Single_medium_optics1 {};
    };
    class CUP_lmg_M240: Rifle_Long_Base_F {
        modes[] = {"Manual","close","short","medium","far"};
        class Manual: Mode_FullAuto {
            minRange = 0;
            minRangeProbab = 0.3;
            midRange = 5;
            midRangeProbab = 0.58;
            maxRange = 10;
            maxRangeProbab = 0.04;
            showToPlayer = 1;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 500;
        };
        class close: Manual {
            Burst = 13;
            aiRateOfFire = 0.5;
            aiRateOfFireDistance = 50;
            minRange = 10;
            minRangeProbab = 0.05;
            midRange = 20;
            midRangeProbab = 0.58;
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
            midRangeProbab = 0.58;
            maxRange = 300;
            maxRangeProbab = 0.04;
            showToPlayer = 0;
        };
        class medium: close {
            Burst = 12;
            aiRateOfFire = 3;
            aiRateOfFireDistance = 600;
            minRange = 200;
            minRangeProbab = 0.05;
            midRange = 400;
            midRangeProbab = 0.58;
            maxRange = 600;
            maxRangeProbab = 0.04;
            showToPlayer = 0;
        };
        class far: close {
            Burst = 16;
            aiRateOfFire = 5;
            aiRateOfFireDistance = 1000;
            minRange = 400;
            minRangeProbab = 0.05;
            midRange = 600;
            midRangeProbab = 0.4;
            maxRange = 900;
            maxRangeProbab = 0.01;
            showToPlayer = 0;
        };
    };
    class CUP_saw_base: Rifle_Long_Base_F {
        modes[] = {"FullAuto","close","short","medium","far_optic1","far_optic2"};
        class FullAuto: Mode_FullAuto {
            minRange = 0;
            minRangeProbab = 0.3;
            midRange = 5;
            midRangeProbab = 0.58;
            maxRange = 10;
            maxRangeProbab = 0.04;
            showToPlayer = 1;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 500;
        };
        class close: FullAuto {
            Burst = 10;
            aiRateOfFire = 0.5;
            aiRateOfFireDistance = 50;
            minRange = 10;
            minRangeProbab = 0.05;
            midRange = 20;
            midRangeProbab = 0.58;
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
            midRangeProbab = 0.58;
            maxRange = 300;
            maxRangeProbab = 0.04;
            showToPlayer = 0;
        };
        class medium: close {
            Burst = 12;
            aiRateOfFire = 3;
            aiRateOfFireDistance = 600;
            minRange = 200;
            minRangeProbab = 0.05;
            midRange = 400;
            midRangeProbab = 0.58;
            maxRange = 600;
            maxRangeProbab = 0.04;
            showToPlayer = 0;
        };
        class far_optic1: medium {};
        class far_optic2: far_optic1 {};
    };
    class CUP_lmg_minimipara: CUP_saw_base {
        modes[] = {"FullAuto","close","short","medium","far_optic1","far_optic2"};
        class FullAuto: FullAuto {
            minRange = 0;
            minRangeProbab = 0.3;
            midRange = 5;
            midRangeProbab = 0.58;
            maxRange = 10;
            maxRangeProbab = 0.04;
            showToPlayer = 1;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 500;
        };
        class close: close {
            Burst = 10;
            aiRateOfFire = 0.5;
            aiRateOfFireDistance = 50;
            minRange = 10;
            minRangeProbab = 0.05;
            midRange = 20;
            midRangeProbab = 0.58;
            maxRange = 50;
            maxRangeProbab = 0.04;
            showToPlayer = 0;
        };
        class short: short {
            Burst = 8;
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
        class medium: medium {
            Burst = 12;
            aiRateOfFire = 3;
            aiRateOfFireDistance = 600;
            minRange = 200;
            minRangeProbab = 0.05;
            midRange = 400;
            midRangeProbab = 0.58;
            maxRange = 600;
            maxRangeProbab = 0.04;
            showToPlayer = 0;
        };
        class far_optic1: far_optic1 {};
        class far_optic2: far_optic2 {};
    };
    class CUP_lmg_minimi: CUP_lmg_minimipara {
        modes[] = {"FullAuto","close","short","medium","far_optic1","far_optic2"};
        class FullAuto: FullAuto {
            minRange = 0;
            minRangeProbab = 0.3;
            midRange = 5;
            midRangeProbab = 0.58;
            maxRange = 10;
            maxRangeProbab = 0.04;
            showToPlayer = 1;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 500;
        };
        class close: close {
            Burst = 10;
            aiRateOfFire = 0.5;
            aiRateOfFireDistance = 50;
            minRange = 10;
            minRangeProbab = 0.05;
            midRange = 20;
            midRangeProbab = 0.58;
            maxRange = 50;
            maxRangeProbab = 0.04;
            showToPlayer = 0;
        };
        class short: short {
            Burst = 8;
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
        class medium: medium {
            Burst = 12;
            aiRateOfFire = 3;
            aiRateOfFireDistance = 600;
            minRange = 200;
            minRangeProbab = 0.05;
            midRange = 400;
            midRangeProbab = 0.58;
            maxRange = 600;
            maxRangeProbab = 0.04;
            showToPlayer = 0;
        };
        class far_optic1: far_optic1 {};
        class far_optic2: far_optic2 {};
    };
    class CUP_lmg_M249_E2: CUP_lmg_minimipara {
        modes[] = {"FullAuto","close","short","medium","far_optic1","far_optic2"};
        class FullAuto: FullAuto {
            minRange = 0;
            minRangeProbab = 0.3;
            midRange = 5;
            midRangeProbab = 0.58;
            maxRange = 10;
            maxRangeProbab = 0.04;
            showToPlayer = 1;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 500;
        };
        class close: close {
            Burst = 10;
            aiRateOfFire = 0.5;
            aiRateOfFireDistance = 50;
            minRange = 10;
            minRangeProbab = 0.05;
            midRange = 20;
            midRangeProbab = 0.58;
            maxRange = 50;
            maxRangeProbab = 0.04;
            showToPlayer = 0;
        };
        class short: short {
            Burst = 8;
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
        class medium: medium {
            Burst = 12;
            aiRateOfFire = 3;
            aiRateOfFireDistance = 600;
            minRange = 200;
            minRangeProbab = 0.05;
            midRange = 400;
            midRangeProbab = 0.58;
            maxRange = 600;
            maxRangeProbab = 0.04;
            showToPlayer = 0;
        };
        class far_optic1: far_optic1 {};
        class far_optic2: far_optic2 {};
    };
    class CUP_lmg_minimi_railed: CUP_lmg_minimipara {
        modes[] = {"FullAuto","close","short","medium","far_optic1","far_optic2"};
        class FullAuto: FullAuto {
            minRange = 0;
            minRangeProbab = 0.3;
            midRange = 5;
            midRangeProbab = 0.58;
            maxRange = 10;
            maxRangeProbab = 0.04;
            showToPlayer = 1;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 500;
        };
        class close: close {
            Burst = 10;
            aiRateOfFire = 0.5;
            aiRateOfFireDistance = 50;
            minRange = 10;
            minRangeProbab = 0.05;
            midRange = 20;
            midRangeProbab = 0.58;
            maxRange = 50;
            maxRangeProbab = 0.04;
            showToPlayer = 0;
        };
        class short: short {
            Burst = 8;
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
        class medium: medium {
            Burst = 12;
            aiRateOfFire = 3;
            aiRateOfFireDistance = 600;
            minRange = 200;
            minRangeProbab = 0.05;
            midRange = 400;
            midRangeProbab = 0.58;
            maxRange = 600;
            maxRangeProbab = 0.04;
            showToPlayer = 0;
        };
        class far_optic1: far_optic1 {};
        class far_optic2: far_optic2 {};
    };
    class CUP_lmg_m249_pip2: CUP_lmg_minimi_railed {
        modes[] = {"FullAuto","close","short","medium","far_optic1","far_optic2"};
        class FullAuto: FullAuto {
            minRange = 0;
            minRangeProbab = 0.3;
            midRange = 5;
            midRangeProbab = 0.58;
            maxRange = 10;
            maxRangeProbab = 0.04;
            showToPlayer = 1;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 500;
        };
        class close: close {
            Burst = 10;
            aiRateOfFire = 0.5;
            aiRateOfFireDistance = 50;
            minRange = 10;
            minRangeProbab = 0.05;
            midRange = 20;
            midRangeProbab = 0.58;
            maxRange = 50;
            maxRangeProbab = 0.04;
            showToPlayer = 0;
        };
        class short: short {
            Burst = 8;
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
        class medium: medium {
            Burst = 12;
            aiRateOfFire = 3;
            aiRateOfFireDistance = 600;
            minRange = 200;
            minRangeProbab = 0.05;
            midRange = 400;
            midRangeProbab = 0.58;
            maxRange = 600;
            maxRangeProbab = 0.04;
            showToPlayer = 0;
        };
        class far_optic1: far_optic1 {};
        class far_optic2: far_optic2 {};
    };
    class CUP_lmg_m249_pip3: CUP_lmg_minimi_railed {
        modes[] = {"FullAuto","close","short","medium","far_optic1","far_optic2"};
        class FullAuto: FullAuto {
            minRange = 0;
            minRangeProbab = 0.3;
            midRange = 5;
            midRangeProbab = 0.58;
            maxRange = 10;
            maxRangeProbab = 0.04;
            showToPlayer = 1;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 500;
        };
        class close: close {
            Burst = 10;
            aiRateOfFire = 0.5;
            aiRateOfFireDistance = 50;
            minRange = 10;
            minRangeProbab = 0.05;
            midRange = 20;
            midRangeProbab = 0.58;
            maxRange = 50;
            maxRangeProbab = 0.04;
            showToPlayer = 0;
        };
        class short: short {
            Burst = 8;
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
        class medium: medium {
            Burst = 12;
            aiRateOfFire = 3;
            aiRateOfFireDistance = 600;
            minRange = 200;
            minRangeProbab = 0.05;
            midRange = 400;
            midRangeProbab = 0.58;
            maxRange = 600;
            maxRangeProbab = 0.04;
            showToPlayer = 0;
        };
        class far_optic1: far_optic1 {};
        class far_optic2: far_optic2 {};
    };
    class CUP_srifle_M24_des: Rifle_Base_F {
        modes[] = {"Single","Single_Close_optics1","Single_medium_optics1","Single_far_optics1"};
        class Single: Mode_SemiAuto {
            minRange = 0;
            minRangeProbab = 0.9;
            midRange = 15;
            midRangeProbab = 0.7;
            maxRange = 30;
            maxRangeProbab = 0.05;
            aiRateOfFire = 1e-06;
            showToPlayer = 1;
            aiRateOfFireDistance = 500;
        };
        class Single_Close_optics1: Single {};
        class Single_medium_optics1: Single_Close_optics1 {};
        class Single_far_optics1: Single_medium_optics1 {};
    };
    class CUP_srifle_M40A3: CUP_srifle_M24_des {
        modes[] = {"Single","Single_Close_optics1","Single_medium_optics1","Single_far_optics1"};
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
    class CUP_smg_M3A1: Rifle_Base_F {
        modes[] = {"FullAuto","FullAuto_medium"};
        class FullAuto: Mode_FullAuto {
            minRange = 0;
            minRangeProbab = 0.2;
            midRange = 20;
            midRangeProbab = 0.7;
            maxRange = 40;
            maxRangeProbab = 0.05;
            showToPlayer = 1;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 500;
        };
        class FullAuto_medium: FullAuto {
            minRange = 2;
            minRangeProbab = 0.3;
            midRange = 50;
            midRangeProbab = 0.7;
            maxRange = 100;
            maxRangeProbab = 0.05;
            aiRateOfFire = 1;
            aiRateOfFireDistance = 250;
            showToPlayer = 1;
        };
    };
    class CUP_M60E4_base: Rifle_Long_Base_F {
        modes[] = {"FullAuto","close","short","medium","far_optic1","far_optic2"};
        class FullAuto: Mode_FullAuto {
            minRange = 0;
            minRangeProbab = 0.3;
            midRange = 5;
            midRangeProbab = 0.58;
            maxRange = 10;
            maxRangeProbab = 0.04;
            showToPlayer = 1;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 500;
        };
        class close: FullAuto {
            Burst = 10;
            aiRateOfFire = 0.5;
            aiRateOfFireDistance = 50;
            minRange = 10;
            minRangeProbab = 0.05;
            midRange = 20;
            midRangeProbab = 0.58;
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
            midRangeProbab = 0.58;
            maxRange = 300;
            maxRangeProbab = 0.04;
            showToPlayer = 0;
        };
        class medium: close {
            Burst = 12;
            aiRateOfFire = 2.5;
            aiRateOfFireDistance = 600;
            minRange = 200;
            minRangeProbab = 0.05;
            midRange = 400;
            midRangeProbab = 0.58;
            maxRange = 600;
            maxRangeProbab = 0.04;
            showToPlayer = 0;
        };
        class far_optic1: medium {};
        class far_optic2: far_optic1 {};
    };
    class CUP_lmg_M60E4: CUP_M60E4_base {
        modes[] = {"FullAuto","close","short","medium","far_optic1","far_optic2"};
        class FullAuto: FullAuto {
            minRange = 0;
            minRangeProbab = 0.3;
            midRange = 5;
            midRangeProbab = 0.58;
            maxRange = 10;
            maxRangeProbab = 0.04;
            showToPlayer = 1;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 500;
        };
        class close: close {
            Burst = 10;
            aiRateOfFire = 0.5;
            aiRateOfFireDistance = 50;
            minRange = 10;
            minRangeProbab = 0.05;
            midRange = 20;
            midRangeProbab = 0.58;
            maxRange = 50;
            maxRangeProbab = 0.04;
            showToPlayer = 0;
        };
        class short: short {
            Burst = 8;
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
        class medium: medium {
            Burst = 12;
            aiRateOfFire = 2.5;
            aiRateOfFireDistance = 600;
            minRange = 200;
            minRangeProbab = 0.05;
            midRange = 400;
            midRangeProbab = 0.58;
            maxRange = 600;
            maxRangeProbab = 0.04;
            showToPlayer = 0;
        };
        class far_optic1: far_optic1 {};
        class far_optic2: far_optic2 {};
    };
    class CUP_lmg_M60E4_norail: CUP_M60E4_base {
        modes[] = {"FullAuto","close","short","medium","far_optic1","far_optic2"};
        class FullAuto: FullAuto {
            minRange = 0;
            minRangeProbab = 0.3;
            midRange = 5;
            midRangeProbab = 0.58;
            maxRange = 10;
            maxRangeProbab = 0.04;
            showToPlayer = 1;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 500;
        };
        class close: close {
            Burst = 10;
            aiRateOfFire = 0.5;
            aiRateOfFireDistance = 50;
            minRange = 10;
            minRangeProbab = 0.05;
            midRange = 20;
            midRangeProbab = 0.58;
            maxRange = 50;
            maxRangeProbab = 0.04;
            showToPlayer = 0;
        };
        class short: short {
            Burst = 8;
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
        class medium: medium {
            Burst = 12;
            aiRateOfFire = 2.5;
            aiRateOfFireDistance = 600;
            minRange = 200;
            minRangeProbab = 0.05;
            midRange = 400;
            midRangeProbab = 0.58;
            maxRange = 600;
            maxRangeProbab = 0.04;
            showToPlayer = 0;
        };
        class far_optic1: far_optic1 {};
        class far_optic2: far_optic2 {};
    };
    class CUP_lmg_M60E4_norail_wood: CUP_M60E4_base {
        modes[] = {"FullAuto","close","short","medium","far_optic1","far_optic2"};
        class FullAuto: FullAuto {
            minRange = 0;
            minRangeProbab = 0.3;
            midRange = 5;
            midRangeProbab = 0.58;
            maxRange = 10;
            maxRangeProbab = 0.04;
            showToPlayer = 1;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 500;
        };
        class close: close {
            Burst = 10;
            aiRateOfFire = 0.5;
            aiRateOfFireDistance = 50;
            minRange = 10;
            minRangeProbab = 0.05;
            midRange = 20;
            midRangeProbab = 0.58;
            maxRange = 50;
            maxRangeProbab = 0.04;
            showToPlayer = 0;
        };
        class short: short {
            Burst = 8;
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
        class medium: medium {
            Burst = 12;
            aiRateOfFire = 2.5;
            aiRateOfFireDistance = 600;
            minRange = 200;
            minRangeProbab = 0.05;
            midRange = 400;
            midRangeProbab = 0.58;
            maxRange = 600;
            maxRangeProbab = 0.04;
            showToPlayer = 0;
        };
        class far_optic1: far_optic1 {};
        class far_optic2: far_optic2 {};
    };
    class CUP_lmg_M60E4_norail_jungle: CUP_M60E4_base {
        modes[] = {"FullAuto","close","short","medium","far_optic1","far_optic2"};
        class FullAuto: FullAuto {
            minRange = 0;
            minRangeProbab = 0.3;
            midRange = 5;
            midRangeProbab = 0.58;
            maxRange = 10;
            maxRangeProbab = 0.04;
            showToPlayer = 1;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 500;
        };
        class close: close {
            Burst = 10;
            aiRateOfFire = 0.5;
            aiRateOfFireDistance = 50;
            minRange = 10;
            minRangeProbab = 0.05;
            midRange = 20;
            midRangeProbab = 0.58;
            maxRange = 50;
            maxRangeProbab = 0.04;
            showToPlayer = 0;
        };
        class short: short {
            Burst = 8;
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
        class medium: medium {
            Burst = 12;
            aiRateOfFire = 2.5;
            aiRateOfFireDistance = 600;
            minRange = 200;
            minRangeProbab = 0.05;
            midRange = 400;
            midRangeProbab = 0.58;
            maxRange = 600;
            maxRangeProbab = 0.04;
            showToPlayer = 0;
        };
        class far_optic1: far_optic1 {};
        class far_optic2: far_optic2 {};
    };
    class CUP_lmg_M60E4_norail_desert: CUP_M60E4_base {
        modes[] = {"FullAuto","close","short","medium","far_optic1","far_optic2"};
        class FullAuto: FullAuto {
            minRange = 0;
            minRangeProbab = 0.3;
            midRange = 5;
            midRangeProbab = 0.58;
            maxRange = 10;
            maxRangeProbab = 0.04;
            showToPlayer = 1;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 500;
        };
        class close: close {
            Burst = 10;
            aiRateOfFire = 0.5;
            aiRateOfFireDistance = 50;
            minRange = 10;
            minRangeProbab = 0.05;
            midRange = 20;
            midRangeProbab = 0.58;
            maxRange = 50;
            maxRangeProbab = 0.04;
            showToPlayer = 0;
        };
        class short: short {
            Burst = 8;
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
        class medium: medium {
            Burst = 12;
            aiRateOfFire = 2.5;
            aiRateOfFireDistance = 600;
            minRange = 200;
            minRangeProbab = 0.05;
            midRange = 400;
            midRangeProbab = 0.58;
            maxRange = 600;
            maxRangeProbab = 0.04;
            showToPlayer = 0;
        };
        class far_optic1: far_optic1 {};
        class far_optic2: far_optic2 {};
    };
    class CUP_hgun_M9: Pistol_Base_F {
        modes[] = {"Single"};
        class Single: Mode_SemiAuto {
            minRange = 5;
            minRangeProbab = 0.3;
            midRange = 25;
            midRangeProbab = 0.6;
            maxRange = 50;
            maxRangeProbab = 0.1;
            showToPlayer = 1;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 500;
        };
    };
    class CUP_hgun_Makarov: Pistol_Base_F {
        modes[] = {"Single"};
        class Single: Mode_SemiAuto {
            minRange = 5;
            minRangeProbab = 0.3;
            midRange = 25;
            midRangeProbab = 0.6;
            maxRange = 50;
            maxRangeProbab = 0.1;
            showToPlayer = 1;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 500;
        };
    };
    class CUP_hgun_PMM: CUP_hgun_Makarov {
        modes[] = {"Single"};
        class Single: Single {
            minRange = 5;
            minRangeProbab = 0.3;
            midRange = 25;
            midRangeProbab = 0.6;
            maxRange = 50;
            maxRangeProbab = 0.1;
            showToPlayer = 1;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 500;
        };
    };
    class CUP_hgun_MicroUzi: Pistol_Base_F {
        modes[] = {"Single","FullAuto"};
        class Single: Mode_SemiAuto {
            minRange = 2;
            minRangeProbab = 0.3;
            midRange = 200;
            midRangeProbab = 0.7;
            maxRange = 350;
            maxRangeProbab = 0.1;
            showToPlayer = 1;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 500;
        };
        class FullAuto: Mode_FullAuto {
            minRange = 0;
            minRangeProbab = 0.7;
            midRange = 25;
            midRangeProbab = 0.3;
            maxRange = 70;
            maxRangeProbab = 0.05;
            showToPlayer = 1;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 500;
        };
    };
    class CUP_hgun_Mk23: Pistol_Base_F {
        modes[] = {"Single"};
        class Single: Mode_SemiAuto {
            minRange = 5;
            minRangeProbab = 0.3;
            midRange = 25;
            midRangeProbab = 0.6;
            maxRange = 50;
            maxRangeProbab = 0.1;
            showToPlayer = 1;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 500;
        };
    };
    class CUP_lmg_Mk48_Base: Rifle_Long_Base_F {
        modes[] = {"Manual","close","short","medium","far","far_optic1","far_optic2"};
        class Manual: Mode_FullAuto {
            minRange = 0;
            minRangeProbab = 0.3;
            midRange = 5;
            midRangeProbab = 0.58;
            maxRange = 10;
            maxRangeProbab = 0.04;
            showToPlayer = 1;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 500;
        };
        class close: Manual {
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
            minRange = 50;
            minRangeProbab = 0.05;
            midRange = 150;
            midRangeProbab = 0.7;
            maxRange = 300;
            maxRangeProbab = 0.04;
            aiRateOfFireDistance = 50;
            showToPlayer = 0;
        };
        class medium: close {
            Burst = 12;
            aiRateOfFire = 3;
            aiRateOfFireDistance = 600;
            minRange = 200;
            minRangeProbab = 0.05;
            midRange = 400;
            midRangeProbab = 0.6;
            maxRange = 600;
            maxRangeProbab = 0.1;
            showToPlayer = 0;
        };
        class far: close {
            Burst = 16;
            aiRateOfFire = 5;
            aiRateOfFireDistance = 1000;
            minRange = 400;
            minRangeProbab = 0.05;
            midRange = 600;
            midRangeProbab = 0.4;
            maxRange = 900;
            maxRangeProbab = 0.01;
            showToPlayer = 0;
        };
        class far_optic1: close {};
        class far_optic2: far_optic1 {};
    };
    class CUP_srifle_Mosin_Nagant: Rifle_Long_Base_F {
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
        class Single_far_optics1: Single_medium_optics1 {};
    };
    class CUP_smg_MP7: Rifle_Short_Base_F {
        modes[] = {"Single","FullAuto"};
        class Single: Mode_SemiAuto {
            minRange = 2;
            minRangeProbab = 0.3;
            midRange = 100;
            midRangeProbab = 0.7;
            maxRange = 150;
            maxRangeProbab = 0.05;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 300;
            showToPlayer = 1;
        };
        class FullAuto: Mode_FullAuto {
            minRange = 0;
            minRangeProbab = 0.9;
            midRange = 15;
            midRangeProbab = 0.7;
            maxRange = 30;
            maxRangeProbab = 0.1;
            aiRateOfFire = 1e-06;
            aiRateOfFireDistance = 50;
            showToPlayer = 1;
        };
    };
    class CUP_hgun_MP7: Pistol_Base_F {
        modes[] = {"Single","FullAuto"};
        class Single: Mode_SemiAuto {
            minRange = 2;
            minRangeProbab = 0.3;
            midRange = 100;
            midRangeProbab = 0.7;
            maxRange = 150;
            maxRangeProbab = 0.05;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 300;
            showToPlayer = 1;
        };
        class FullAuto: Mode_FullAuto {
            minRange = 0;
            minRangeProbab = 0.9;
            midRange = 15;
            midRangeProbab = 0.7;
            maxRange = 30;
            maxRangeProbab = 0.1;
            aiRateOfFire = 1e-06;
            aiRateOfFireDistance = 50;
            showToPlayer = 1;
        };
    };
    class CUP_hgun_PB6P9: Pistol_Base_F {
        modes[] = {"Single"};
        class Single: Mode_SemiAuto {
            minRange = 5;
            minRangeProbab = 0.3;
            midRange = 25;
            midRangeProbab = 0.6;
            maxRange = 50;
            maxRangeProbab = 0.1;
            showToPlayer = 1;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 500;
        };
    };
    class CUP_hgun_Phantom: Pistol_Base_F {
        modes[] = {"Single"};
        class Single: Mode_SemiAuto {
            minRange = 5;
            minRangeProbab = 0.3;
            midRange = 25;
            midRangeProbab = 0.6;
            maxRange = 50;
            maxRangeProbab = 0.1;
            showToPlayer = 1;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 500;
        };
    };
    class CUP_lmg_PKM: Rifle_Long_Base_F {
        modes[] = {"Manual","close","short","medium","far","far_optic1","far_optic2"};
        class Manual: Mode_FullAuto {
            minRange = 0;
            minRangeProbab = 0.3;
            midRange = 5;
            midRangeProbab = 0.58;
            maxRange = 10;
            maxRangeProbab = 0.04;
            showToPlayer = 1;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 500;
        };
        class close: Manual {
            Burst = 6;
            aiRateOfFire = 0.5;
            aiRateOfFireDistance = 50;
            minRange = 10;
            minRangeProbab = 0.05;
            midRange = 20;
            midRangeProbab = 0.58;
            maxRange = 50;
            maxRangeProbab = 0.04;
            showToPlayer = 0;
        };
        class short: close {
            Burst = 5;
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
            Burst = 4;
            aiRateOfFire = 3;
            aiRateOfFireDistance = 600;
            minRange = 200;
            minRangeProbab = 0.05;
            midRange = 400;
            midRangeProbab = 0.58;
            maxRange = 600;
            maxRangeProbab = 0.04;
            showToPlayer = 0;
        };
        class far: close {
            Burst = 3;
            aiRateOfFire = 5;
            aiRateOfFireDistance = 1000;
            minRange = 400;
            minRangeProbab = 0.05;
            midRange = 600;
            midRangeProbab = 0.4;
            maxRange = 900;
            maxRangeProbab = 0.01;
            showToPlayer = 0;
        };
        class far_optic1: close {};
        class far_optic2: far_optic1 {};
    };
    class CUP_srifle_Remington700: Rifle_Long_Base_F {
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
        class Single_far_optics1: Single_medium_optics1 {};
    };
    class CUP_hgun_TaurusTracker455: Pistol_Base_F {
        modes[] = {"Single"};
        class Single: Mode_SemiAuto {
            minRange = 5;
            minRangeProbab = 0.3;
            midRange = 25;
            midRangeProbab = 0.6;
            maxRange = 50;
            maxRangeProbab = 0.1;
            showToPlayer = 1;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 500;
        };
    };
    class CUP_srifle_RSASS_BASE: Rifle_Base_F {
        modes[] = {"Single","Single_medium_optics1","Single_far_optics2"};
        class Single: Mode_SemiAuto {
            minRange = 2;
            minRangeProbab = 0.5;
            midRange = 225;
            midRangeProbab = 0.7;
            maxRange = 500;
            maxRangeProbab = 0.2;
            showToPlayer = 1;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 500;
        };
        class Single_medium_optics1: Single {};
        class Single_far_optics2: Single_medium_optics1 {};
    };
    class CUP_arifle_Sa58_base: Rifle_Base_F {
        modes[] = {"Single","FullAuto","Single_Close_optics1","Single_medium_optics1","Single_far_optics1","FullAuto_medium"};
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
            midRange = 50;
            midRangeProbab = 0.7;
            maxRange = 100;
            maxRangeProbab = 0.05;
            aiRateOfFire = 1e-06;
            showToPlayer = 1;
            aiRateOfFireDistance = 500;
        };
        class Single_Close_optics1: Single {};
        class Single_medium_optics1: Single_Close_optics1 {};
        class Single_far_optics1: Single_medium_optics1 {};
        class FullAuto_medium: FullAuto {
            showToPlayer = 0;
            Burst = 3;
            minRange = 2;
            minRangeProbab = 0.5;
            midRange = 50;
            midRangeProbab = 0.7;
            maxRange = 100;
            maxRangeProbab = 0.05;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 500;
        };
    };
    class CUP_arifle_Sa58_LMG_base: CUP_arifle_Sa58_base {
        modes[] = {"Single","FullAuto","Single_Close_optics1","Single_medium_optics1","Single_far_optics1","FullAuto_medium"};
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
            midRange = 50;
            midRangeProbab = 0.7;
            maxRange = 100;
            maxRangeProbab = 0.05;
            aiRateOfFire = 1e-06;
            showToPlayer = 1;
            aiRateOfFireDistance = 500;
        };
        class Single_Close_optics1: Single_Close_optics1 {};
        class Single_medium_optics1: Single_medium_optics1 {};
        class Single_far_optics1: Single_far_optics1 {};
        class FullAuto_medium: FullAuto_medium {
            showToPlayer = 0;
            Burst = 3;
            minRange = 2;
            minRangeProbab = 0.5;
            midRange = 50;
            midRangeProbab = 0.7;
            maxRange = 100;
            maxRangeProbab = 0.05;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 500;
        };
    };
    class CUP_arifle_Sa58_short_base: CUP_arifle_Sa58_base {
        modes[] = {"Single","FullAuto","Single_Close_optics1","Single_medium_optics1","Single_far_optics1","FullAuto_medium"};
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
            midRange = 50;
            midRangeProbab = 0.7;
            maxRange = 100;
            maxRangeProbab = 0.05;
            aiRateOfFire = 1e-06;
            showToPlayer = 1;
            aiRateOfFireDistance = 500;
        };
        class Single_Close_optics1: Single_Close_optics1 {};
        class Single_medium_optics1: Single_medium_optics1 {};
        class Single_far_optics1: Single_far_optics1 {};
        class FullAuto_medium: FullAuto_medium {
            showToPlayer = 0;
            Burst = 3;
            minRange = 2;
            minRangeProbab = 0.5;
            midRange = 50;
            midRangeProbab = 0.7;
            maxRange = 100;
            maxRangeProbab = 0.05;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 500;
        };
    };
    class CUP_arifle_Sa56_carbine_base: CUP_arifle_Sa58_base {
        modes[] = {"Single","FullAuto","Single_Close_optics1","Single_medium_optics1","Single_far_optics1","FullAuto_medium"};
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
            midRange = 50;
            midRangeProbab = 0.7;
            maxRange = 100;
            maxRangeProbab = 0.05;
            aiRateOfFire = 1e-06;
            showToPlayer = 1;
            aiRateOfFireDistance = 500;
        };
        class Single_Close_optics1: Single_Close_optics1 {};
        class Single_medium_optics1: Single_medium_optics1 {};
        class Single_far_optics1: Single_far_optics1 {};
        class FullAuto_medium: FullAuto_medium {
            showToPlayer = 0;
            Burst = 3;
            minRange = 2;
            minRangeProbab = 0.5;
            midRange = 50;
            midRangeProbab = 0.7;
            maxRange = 100;
            maxRangeProbab = 0.05;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 500;
        };
    };
    class CUP_hgun_SA61: Pistol_Base_F {
        modes[] = {"Single","FullAuto"};
        class Single: Mode_SemiAuto {
            minRange = 2;
            minRangeProbab = 0.3;
            midRange = 200;
            midRangeProbab = 0.7;
            maxRange = 350;
            maxRangeProbab = 0.1;
            showToPlayer = 1;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 500;
        };
        class FullAuto: Mode_FullAuto {
            minRange = 0;
            minRangeProbab = 0.7;
            midRange = 25;
            midRangeProbab = 0.3;
            maxRange = 70;
            maxRangeProbab = 0.05;
            showToPlayer = 1;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 500;
        };
    };
    class CUP_smg_SA61: Rifle_Base_F {
        modes[] = {"Single","FullAuto"};
        class Single: Mode_SemiAuto {
            minRange = 0;
            minRangeProbab = 0.05;
            midRange = 30;
            midRangeProbab = 0.3;
            maxRange = 50;
            maxRangeProbab = 0.04;
            showToPlayer = 1;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 500;
        };
        class FullAuto: Mode_FullAuto {
            minRange = 0;
            minRangeProbab = 0.1;
            midRange = 30;
            midRangeProbab = 0.3;
            maxRange = 50;
            maxRangeProbab = 0.02;
            showToPlayer = 1;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 500;
        };
    };
    class CUP_sgun_Saiga12K: Rifle_Base_F {
        modes[] = {"Single","Single_Close","Single_far"};
        class Single: Mode_SemiAuto {
            aiRateOfFire = 1;
            aiRateOfFireDistance = 20;
            minRange = 0;
            minRangeProbab = 0.1;
            midRange = 10;
            midRangeProbab = 0.8;
            maxRange = 50;
            maxRangeProbab = 0.15;
            showToPlayer = 1;
        };
        class Single_Close: Single {
            showToPlayer = 0;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 200;
            minRange = 50;
            minRangeProbab = 0.1;
            midRange = 170;
            midRangeProbab = 0.8;
            maxRange = 250;
            maxRangeProbab = 0.15;
            Burst = 1;
        };
        class Single_far: Single_Close {
            aiRateOfFire = 4;
            aiRateOfFireDistance = 300;
            minRange = 220;
            minRangeProbab = 0.1;
            midRange = 250;
            midRangeProbab = 0.7;
            maxRange = 350;
            maxRangeProbab = 0.15;
            showToPlayer = 0;
            Burst = 1;
        };
    };
    class CUP_arifle_SCAR_Base: Rifle_Base_F {
        modes[] = {"SCAR_L_Single"};
        class SCAR_L_Single: Mode_SemiAuto {
            minRange = 2;
            minRangeProbab = 0.3;
            midRange = 250;
            midRangeProbab = 0.7;
            maxRange = 400;
            maxRangeProbab = 0.05;
            showToPlayer = 1;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 500;
        };
        class SCAR_L_FullAuto: Mode_FullAuto {};
    };
    class CUP_arifle_Mk17_Base: CUP_arifle_SCAR_Base {
        modes[] = {"SCAR_H_Single","SCAR_H_FullAuto"};
        class SCAR_H_Single: Mode_SemiAuto {
            minRange = 2;
            minRangeProbab = 0.3;
            midRange = 250;
            midRangeProbab = 0.7;
            maxRange = 600;
            maxRangeProbab = 0.05;
            aiRateOfFireDistance = 600;
            showToPlayer = 1;
            aiRateOfFire = 2;
        };
        class SCAR_H_FullAuto: Mode_FullAuto {
            minRange = 0;
            minRangeProbab = 0.1;
            midRange = 30;
            midRangeProbab = 0.7;
            maxRange = 150;
            maxRangeProbab = 0.05;
            showToPlayer = 1;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 500;
        };
    };
    class CUP_arifle_SCAR_L_Base: CUP_arifle_SCAR_Base {
        modes[] = {"SCAR_L_Single"};
    };
    class CUP_arifle_Mk16_STD: CUP_arifle_SCAR_L_Base {
        modes[] = {"SCAR_L_Single","SCAR_L_FullAuto"};
        class SCAR_L_Single: SCAR_L_Single {
            minRange = 2;
            minRangeProbab = 0.3;
            midRange = 250;
            midRangeProbab = 0.9;
            maxRange = 600;
            maxRangeProbab = 0.1;
            aiRateOfFireDistance = 600;
            showToPlayer = 1;
            aiRateOfFire = 2;
        };
        class SCAR_L_FullAuto: SCAR_L_FullAuto {
            minRange = 0;
            minRangeProbab = 0.1;
            midRange = 25;
            midRangeProbab = 0.7;
            maxRange = 70;
            maxRangeProbab = 0.05;
            showToPlayer = 1;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 500;
        };
    };
    class CUP_arifle_Mk16_SV: CUP_arifle_SCAR_L_Base {
        modes[] = {"SCAR_L_Single","SCAR_L_FullAuto"};
        class SCAR_L_Single: SCAR_L_Single {
            minRange = 0;
            minRangeProbab = 0.3;
            midRange = 400;
            midRangeProbab = 0.7;
            maxRange = 800;
            maxRangeProbab = 0.05;
            aiRateOfFireDistance = 800;
            showToPlayer = 1;
            aiRateOfFire = 2;
        };
        class SCAR_L_FullAuto: SCAR_L_FullAuto {
            minRange = 0;
            minRangeProbab = 0.1;
            midRange = 25;
            midRangeProbab = 0.7;
            maxRange = 70;
            maxRangeProbab = 0.05;
            showToPlayer = 1;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 500;
        };
    };
    class CUP_arifle_Mk16_CQC: CUP_arifle_SCAR_L_Base {
        modes[] = {"SCAR_L_Single","SCAR_L_FullAuto"};
        class SCAR_L_Single: SCAR_L_Single {
            minRange = 2;
            minRangeProbab = 0.3;
            midRange = 150;
            midRangeProbab = 0.7;
            maxRange = 300;
            maxRangeProbab = 0.05;
            aiRateOfFireDistance = 300;
            showToPlayer = 1;
            aiRateOfFire = 2;
        };
        class SCAR_L_FullAuto: SCAR_L_FullAuto {
            minRange = 0;
            minRangeProbab = 0.1;
            midRange = 25;
            midRangeProbab = 0.7;
            maxRange = 70;
            maxRangeProbab = 0.05;
            showToPlayer = 1;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 500;
        };
    };
    class CUP_arifle_Mk17_CQC: CUP_arifle_Mk17_Base {
        modes[] = {"SCAR_H_Single","SCAR_H_FullAuto"};
        class SCAR_H_Single: SCAR_H_Single {
            minRange = 2;
            minRangeProbab = 0.3;
            midRange = 150;
            midRangeProbab = 0.7;
            maxRange = 300;
            maxRangeProbab = 0.05;
            aiRateOfFireDistance = 300;
            showToPlayer = 1;
            aiRateOfFire = 2;
        };
        class SCAR_H_FullAuto: SCAR_H_FullAuto {
            minRange = 0;
            minRangeProbab = 0.1;
            midRange = 30;
            midRangeProbab = 0.7;
            maxRange = 150;
            maxRangeProbab = 0.05;
            showToPlayer = 1;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 500;
        };
    };
    class CUP_arifle_Mk17_STD: CUP_arifle_Mk17_Base {
        modes[] = {"SCAR_H_Single","SCAR_H_FullAuto"};
    };
    class CUP_arifle_Mk17_STD_FG: CUP_arifle_Mk17_STD {
        modes[] = {"SCAR_H_Single","SCAR_H_FullAuto"};
        class SCAR_H_Single: SCAR_H_Single {
            minRange = 2;
            minRangeProbab = 0.3;
            midRange = 150;
            midRangeProbab = 0.7;
            maxRange = 300;
            maxRangeProbab = 0.05;
            aiRateOfFireDistance = 300;
            showToPlayer = 1;
            aiRateOfFire = 2;
        };
        class SCAR_H_FullAuto: SCAR_H_FullAuto {
            minRange = 0;
            minRangeProbab = 0.1;
            midRange = 30;
            midRangeProbab = 0.7;
            maxRange = 150;
            maxRangeProbab = 0.05;
            showToPlayer = 1;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 500;
        };
    };
    class CUP_arifle_Mk20: CUP_arifle_Mk17_Base {
        modes[] = {"SCAR_H_Single","SCAR_H_FullAuto"};
        class SCAR_H_Single: SCAR_H_Single {
            minRange = 0;
            minRangeProbab = 0.3;
            midRange = 400;
            midRangeProbab = 0.7;
            maxRange = 800;
            maxRangeProbab = 0.05;
            aiRateOfFireDistance = 800;
            showToPlayer = 1;
            aiRateOfFire = 2;
        };
        class SCAR_H_FullAuto: SCAR_H_FullAuto {
            minRange = 0;
            minRangeProbab = 0.1;
            midRange = 30;
            midRangeProbab = 0.7;
            maxRange = 150;
            maxRangeProbab = 0.05;
            showToPlayer = 1;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 500;
        };
    };
    class CUP_arifle_FN_SCAR_20S: CUP_arifle_Mk20 {
        modes[] = {"SCAR_L_Single"};
        class SCAR_L_Single: SCAR_L_Single {
            minRange = 2;
            minRangeProbab = 0.3;
            midRange = 250;
            midRangeProbab = 0.7;
            maxRange = 400;
            maxRangeProbab = 0.05;
            showToPlayer = 1;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 500;
        };
    };
    class CUP_arifle_Mk20_black: CUP_arifle_Mk20 {
        modes[] = {"SCAR_H_Single","SCAR_H_FullAuto"};
    };
    class CUP_arifle_FN_SCAR_20S_black: CUP_arifle_Mk20_black {
        modes[] = {"SCAR_L_Single"};
        class SCAR_L_Single: SCAR_L_Single {
            minRange = 2;
            minRangeProbab = 0.3;
            midRange = 250;
            midRangeProbab = 0.7;
            maxRange = 400;
            maxRangeProbab = 0.05;
            showToPlayer = 1;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 500;
        };
    };
    class CUP_arifle_Mk17_CQC_FG: CUP_arifle_Mk17_CQC {
        modes[] = {"SCAR_H_Single","SCAR_H_FullAuto"};
    };
    class CUP_arifle_Mk17_STD_FG_Aim_Laser_snds: CUP_arifle_Mk17_CQC_FG {
        modes[] = {"SCAR_H_Single","SCAR_H_FullAuto"};
        class SCAR_H_Single: SCAR_H_Single {
            minRange = 2;
            minRangeProbab = 0.3;
            midRange = 150;
            midRangeProbab = 0.7;
            maxRange = 300;
            maxRangeProbab = 0.05;
            aiRateOfFireDistance = 300;
            showToPlayer = 1;
            aiRateOfFire = 2;
        };
        class SCAR_H_FullAuto: SCAR_H_FullAuto {
            minRange = 0;
            minRangeProbab = 0.1;
            midRange = 30;
            midRangeProbab = 0.7;
            maxRange = 150;
            maxRangeProbab = 0.05;
            showToPlayer = 1;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 500;
        };
    };
    class CUP_arifle_Mk17_CQC_EGLM: CUP_arifle_Mk17_CQC {
        modes[] = {"SCAR_H_Single","SCAR_H_FullAuto"};
    };
    class CUP_arifle_Mk17_STD_EGL_ElcanSpecter_Laser: CUP_arifle_Mk17_CQC_EGLM {
        modes[] = {"SCAR_H_Single","SCAR_H_FullAuto"};
        class SCAR_H_Single: SCAR_H_Single {
            minRange = 2;
            minRangeProbab = 0.3;
            midRange = 150;
            midRangeProbab = 0.7;
            maxRange = 300;
            maxRangeProbab = 0.05;
            aiRateOfFireDistance = 300;
            showToPlayer = 1;
            aiRateOfFire = 2;
        };
        class SCAR_H_FullAuto: SCAR_H_FullAuto {
            minRange = 0;
            minRangeProbab = 0.1;
            midRange = 30;
            midRangeProbab = 0.7;
            maxRange = 150;
            maxRangeProbab = 0.05;
            showToPlayer = 1;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 500;
        };
    };
    class CUP_hgun_BallisticShield_Armed: Rifle_Base_F {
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
    class CUP_smg_SA61_RIS: CUP_smg_SA61 {
        modes[] = {"Single","FullAuto"};
    };
    class CUP_smg_BallisticShield_Sa61: CUP_smg_SA61_RIS {
        modes[] = {"Single","FullAuto"};
        class FullAuto: FullAuto {
            minRange = 0;
            minRangeProbab = 0.1;
            midRange = 30;
            midRangeProbab = 0.3;
            maxRange = 50;
            maxRangeProbab = 0.02;
            showToPlayer = 1;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 500;
        };
    };
    class CUP_smg_vityaz_vfg: CUP_smg_vityaz {
        modes[] = {"FullAuto","Single"};
    };
    class CUP_smg_BallisticShield_PP19: CUP_smg_vityaz_vfg {
        modes[] = {"FullAuto","Single"};
        class FullAuto: FullAuto {
            minRange = 0;
            minRangeProbab = 0.2;
            midRange = 20;
            midRangeProbab = 0.7;
            maxRange = 40;
            maxRangeProbab = 0.05;
            showToPlayer = 1;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 500;
        };
        class Single: Single {
            minRange = 2;
            minRangeProbab = 0.25;
            midRange = 40;
            midRangeProbab = 0.7;
            maxRange = 150;
            maxRangeProbab = 0.05;
            showToPlayer = 1;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 500;
        };
        class Burst: Burst {};
    };
    class CUP_smg_BallisticShield_MP7: CUP_smg_MP7 {
        modes[] = {"Single","FullAuto"};
        class Single: Single {
            minRange = 2;
            minRangeProbab = 0.3;
            midRange = 100;
            midRangeProbab = 0.7;
            maxRange = 150;
            maxRangeProbab = 0.05;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 300;
            showToPlayer = 1;
        };
        class FullAuto: FullAuto {
            minRange = 0;
            minRangeProbab = 0.9;
            midRange = 15;
            midRangeProbab = 0.7;
            maxRange = 30;
            maxRangeProbab = 0.1;
            aiRateOfFire = 1e-06;
            aiRateOfFireDistance = 50;
            showToPlayer = 1;
        };
    };
    class CUP_SKS: Rifle_Base_F {
        modes[] = {"Single"};
        class Single: Mode_SemiAuto {
            minRange = 0;
            minRangeProbab = 0.1;
            midRange = 500;
            midRangeProbab = 0.7;
            maxRange = 1300;
            maxRangeProbab = 0.05;
            showToPlayer = 1;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 500;
        };
    };
    class CUP_sgun_slamfire: Rifle_Base_F {
        modes[] = {"Single"};
        class Single: Mode_SemiAuto {
            minRange = 0;
            minRangeProbab = 0.5;
            midRange = 60;
            midRangeProbab = 0.2;
            maxRange = 100;
            maxRangeProbab = 0.03;
            showToPlayer = 1;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 500;
        };
    };
    class CUP_arifle_xm29_ke_base: Rifle_Base_F {
        modes[] = {"Single","Burst","Fullauto","FullAuto_medium"};
        class Single: Mode_SemiAuto {
            minRange = 2;
            minRangeProbab = 0.3;
            midRange = 150;
            midRangeProbab = 0.7;
            maxRange = 350;
            maxRangeProbab = 0.05;
            showToPlayer = 1;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 500;
        };
        class Burst: Mode_Burst {
            minRange = 2;
            minRangeProbab = 0.9;
            midRange = 50;
            midRangeProbab = 0.7;
            maxRange = 100;
            maxRangeProbab = 0.05;
            showToPlayer = 1;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 500;
        };
        class Fullauto: Mode_FullAuto {
            minRange = 0;
            minRangeProbab = 0.9;
            midRange = 15;
            midRangeProbab = 0.7;
            maxRange = 30;
            maxRangeProbab = 0.05;
            showToPlayer = 1;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 500;
        };
        class FullAuto_medium: Fullauto {
            showToPlayer = 0;
            burst = 3;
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
    class CUP_arifle_m29_ke_caseless_base: CUP_arifle_xm29_ke_base {
        modes[] = {"Single","Burst","Fullauto","FullAuto_medium"};
        class Single: Mode_SemiAuto {
            minRange = 2;
            minRangeProbab = 0.3;
            midRange = 150;
            midRangeProbab = 0.7;
            maxRange = 350;
            maxRangeProbab = 0.05;
            showToPlayer = 1;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 500;
        };
        class Burst: Mode_Burst {
            minRange = 2;
            minRangeProbab = 0.9;
            midRange = 50;
            midRangeProbab = 0.7;
            maxRange = 100;
            maxRangeProbab = 0.05;
            showToPlayer = 1;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 500;
        };
        class Fullauto: Mode_FullAuto {
            minRange = 0;
            minRangeProbab = 0.9;
            midRange = 15;
            midRangeProbab = 0.7;
            maxRange = 30;
            maxRangeProbab = 0.05;
            showToPlayer = 1;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 500;
        };
        class FullAuto_medium: Fullauto {
            showToPlayer = 0;
            burst = 3;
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
    class CUP_arifle_xm29_he_base: CUP_arifle_xm29_ke_base {
        modes[] = {"Single","Burst","Fullauto","FullAuto_medium"};
    };
    class CUP_arifle_m29_he_caseless_base: CUP_arifle_xm29_he_base {
        modes[] = {"Single","Burst","Fullauto","FullAuto_medium"};
        class Single: Mode_SemiAuto {
            minRange = 2;
            minRangeProbab = 0.3;
            midRange = 150;
            midRangeProbab = 0.7;
            maxRange = 350;
            maxRangeProbab = 0.05;
            showToPlayer = 1;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 500;
        };
        class Burst: Mode_Burst {
            minRange = 2;
            minRangeProbab = 0.9;
            midRange = 50;
            midRangeProbab = 0.7;
            maxRange = 100;
            maxRangeProbab = 0.05;
            showToPlayer = 1;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 500;
        };
        class Fullauto: Mode_FullAuto {
            minRange = 0;
            minRangeProbab = 0.9;
            midRange = 15;
            midRangeProbab = 0.7;
            maxRange = 30;
            maxRangeProbab = 0.05;
            showToPlayer = 1;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 500;
        };
        class FullAuto_medium: Fullauto {
            showToPlayer = 0;
            burst = 3;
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
    class CUP_arifle_XM8_Base: Rifle_Base_F {
        modes[] = {"Single","FullAuto"};
        class Single: Mode_SemiAuto {
            minRange = 2;
            minRangeProbab = 0.3;
            midRange = 300;
            midRangeProbab = 0.7;
            maxRange = 600;
            maxRangeProbab = 0.05;
            showToPlayer = 1;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 500;
        };
        class FullAuto: Mode_FullAuto {
            minRange = 0;
            minRangeProbab = 0.1;
            midRange = 30;
            midRangeProbab = 0.7;
            maxRange = 120;
            maxRangeProbab = 0.05;
            showToPlayer = 1;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 500;
        };
        class Burst: Mode_Burst {};
        class FullAuto_medium: FullAuto {};
        class Single_medium_optics1: Single {};
        class Single_far_optics2: Single_medium_optics1 {};
    };
    class CUP_arifle_XM8_Railed_Base: Rifle_Base_F {
        modes[] = {"Single","FullAuto"};
        class Single: Mode_SemiAuto {
            minRange = 2;
            minRangeProbab = 0.3;
            midRange = 300;
            midRangeProbab = 0.7;
            maxRange = 600;
            maxRangeProbab = 0.05;
            showToPlayer = 1;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 500;
        };
        class FullAuto: Mode_FullAuto {
            minRange = 0;
            minRangeProbab = 0.1;
            midRange = 30;
            midRangeProbab = 0.7;
            maxRange = 120;
            maxRangeProbab = 0.05;
            showToPlayer = 1;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 500;
        };
        class Burst: Mode_Burst {};
        class FullAuto_medium: FullAuto {};
        class Single_medium_optics1: Single {};
        class Single_far_optics2: Single_medium_optics1 {};
    };
    class CUP_arifle_XM8_Compact: CUP_arifle_XM8_Base {
        modes[] = {"Single","FullAuto"};
        class Single: Single {
            minRange = 2;
            minRangeProbab = 0.1;
            midRange = 150;
            midRangeProbab = 0.7;
            maxRange = 300;
            maxRangeProbab = 0.05;
            showToPlayer = 1;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 500;
        };
        class FullAuto: FullAuto {
            minRange = 0;
            minRangeProbab = 0.1;
            midRange = 20;
            midRangeProbab = 0.7;
            maxRange = 60;
            maxRangeProbab = 0.05;
            showToPlayer = 1;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 500;
        };
        class Burst: Burst {};
        class FullAuto_medium: FullAuto_medium {};
        class Single_medium_optics1: Single_medium_optics1 {};
        class Single_far_optics2: Single_far_optics2 {};
    };
    class CUP_arifle_XM8_Compact_FG: CUP_arifle_XM8_Base {
        modes[] = {"Single","FullAuto"};
        class Single: Single {
            minRange = 2;
            minRangeProbab = 0.3;
            midRange = 300;
            midRangeProbab = 0.7;
            maxRange = 600;
            maxRangeProbab = 0.05;
            showToPlayer = 1;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 500;
        };
        class FullAuto: FullAuto {
            minRange = 0;
            minRangeProbab = 0.1;
            midRange = 30;
            midRangeProbab = 0.7;
            maxRange = 120;
            maxRangeProbab = 0.05;
            showToPlayer = 1;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 500;
        };
        class Burst: Burst {};
        class FullAuto_medium: FullAuto_medium {};
        class Single_medium_optics1: Single_medium_optics1 {};
        class Single_far_optics2: Single_far_optics2 {};
    };
    class CUP_arifle_XM8_Compact_FG_Rail: CUP_arifle_XM8_Railed_Base {
        modes[] = {"Single","FullAuto"};
        class Single: Single {
            minRange = 2;
            minRangeProbab = 0.3;
            midRange = 300;
            midRangeProbab = 0.7;
            maxRange = 600;
            maxRangeProbab = 0.05;
            showToPlayer = 1;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 500;
        };
        class FullAuto: FullAuto {
            minRange = 0;
            minRangeProbab = 0.1;
            midRange = 30;
            midRangeProbab = 0.7;
            maxRange = 120;
            maxRangeProbab = 0.05;
            showToPlayer = 1;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 500;
        };
        class Burst: Burst {};
        class FullAuto_medium: FullAuto_medium {};
        class Single_medium_optics1: Single_medium_optics1 {};
        class Single_far_optics2: Single_far_optics2 {};
    };
    class CUP_arifle_XM8_Sharpshooter: CUP_arifle_XM8_Base {
        modes[] = {"Single","FullAuto"};
        class Single: Single {
            minRange = 2;
            minRangeProbab = 0.3;
            midRange = 250;
            midRangeProbab = 0.7;
            maxRange = 400;
            maxRangeProbab = 0.05;
            showToPlayer = 1;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 500;
        };
        class FullAuto: FullAuto {
            minRange = 0;
            minRangeProbab = 0.1;
            midRange = 25;
            midRangeProbab = 0.7;
            maxRange = 70;
            maxRangeProbab = 0.05;
            showToPlayer = 1;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 500;
        };
        class Burst: Burst {};
        class FullAuto_medium: FullAuto_medium {};
        class Single_medium_optics1: Single_medium_optics1 {};
        class Single_far_optics2: Single_far_optics2 {};
    };
    class CUP_arifle_XM8_Sharpshooter_FG: CUP_arifle_XM8_Base {
        modes[] = {"Single","FullAuto"};
        class Single: Single {
            minRange = 2;
            minRangeProbab = 0.3;
            midRange = 300;
            midRangeProbab = 0.7;
            maxRange = 600;
            maxRangeProbab = 0.05;
            showToPlayer = 1;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 500;
        };
        class FullAuto: FullAuto {
            minRange = 0;
            minRangeProbab = 0.1;
            midRange = 30;
            midRangeProbab = 0.7;
            maxRange = 120;
            maxRangeProbab = 0.05;
            showToPlayer = 1;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 500;
        };
        class Burst: Burst {};
        class FullAuto_medium: FullAuto_medium {};
        class Single_medium_optics1: Single_medium_optics1 {};
        class Single_far_optics2: Single_far_optics2 {};
    };
    class CUP_arifle_XM8_Sharpshooter_Rail: CUP_arifle_XM8_Railed_Base {
        modes[] = {"Single","FullAuto"};
        class Single: Single {
            minRange = 2;
            minRangeProbab = 0.3;
            midRange = 300;
            midRangeProbab = 0.7;
            maxRange = 600;
            maxRangeProbab = 0.05;
            showToPlayer = 1;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 500;
        };
        class FullAuto: FullAuto {
            minRange = 0;
            minRangeProbab = 0.1;
            midRange = 30;
            midRangeProbab = 0.7;
            maxRange = 120;
            maxRangeProbab = 0.05;
            showToPlayer = 1;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 500;
        };
        class Burst: Burst {};
        class FullAuto_medium: FullAuto_medium {};
        class Single_medium_optics1: Single_medium_optics1 {};
        class Single_far_optics2: Single_far_optics2 {};
    };
    class CUP_arifle_XM8_Sharpshooter_FG_Rail: CUP_arifle_XM8_Railed_Base {
        modes[] = {"Single","FullAuto"};
        class Single: Single {
            minRange = 2;
            minRangeProbab = 0.3;
            midRange = 300;
            midRangeProbab = 0.7;
            maxRange = 600;
            maxRangeProbab = 0.05;
            showToPlayer = 1;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 500;
        };
        class FullAuto: FullAuto {
            minRange = 0;
            minRangeProbab = 0.1;
            midRange = 30;
            midRangeProbab = 0.7;
            maxRange = 120;
            maxRangeProbab = 0.05;
            showToPlayer = 1;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 500;
        };
        class Burst: Burst {};
        class FullAuto_medium: FullAuto_medium {};
        class Single_medium_optics1: Single_medium_optics1 {};
        class Single_far_optics2: Single_far_optics2 {};
    };
    class CUP_arifle_XM8_SAW: CUP_arifle_XM8_Sharpshooter {
        modes[] = {"Single","FullAuto","Close","Short","Medium","Far"};
        class Single: Single {
            minRange = 2;
            minRangeProbab = 0.3;
            midRange = 250;
            midRangeProbab = 0.7;
            maxRange = 400;
            maxRangeProbab = 0.05;
            showToPlayer = 1;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 500;
        };
        class FullAuto: FullAuto {
            minRange = 0;
            minRangeProbab = 0.1;
            midRange = 25;
            midRangeProbab = 0.7;
            maxRange = 70;
            maxRangeProbab = 0.05;
            showToPlayer = 1;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 500;
        };
        class Burst: Burst {};
        class FullAuto_medium: FullAuto_medium {};
        class Single_medium_optics1: Single_medium_optics1 {};
        class Single_far_optics2: Single_far_optics2 {};
        class Manual: FullAuto {};
        class Close: Manual {
            Burst = 10;
            aiRateOfFire = 0.5;
            aiRateOfFireDistance = 50;
            minRange = 10;
            minRangeProbab = 0.05;
            midRange = 20;
            midRangeProbab = 0.58;
            maxRange = 50;
            maxRangeProbab = 0.04;
            showToPlayer = 0;
        };
        class Short: Close {
            Burst = 6;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 200;
            minRange = 50;
            minRangeProbab = 0.05;
            midRange = 100;
            midRangeProbab = 0.58;
            maxRange = 200;
            maxRangeProbab = 0.04;
            showToPlayer = 0;
        };
        class Medium: Close {
            Burst = 8;
            aiRateOfFire = 4;
            aiRateOfFireDistance = 400;
            minRange = 200;
            minRangeProbab = 0.05;
            midRange = 300;
            midRangeProbab = 0.58;
            maxRange = 400;
            maxRangeProbab = 0.04;
            showToPlayer = 0;
        };
        class Far: Close {
            Burst = 7;
            aiRateOfFire = 7;
            aiRateOfFireDistance = 600;
            minRange = 400;
            minRangeProbab = 0.05;
            midRange = 500;
            midRangeProbab = 0.4;
            maxRange = 600;
            maxRangeProbab = 0.01;
            showToPlayer = 0;
        };
    };
    class CUP_arifle_XM8_SAW_FG: CUP_arifle_XM8_Base {
        modes[] = {"Single","FullAuto"};
        class Single: Single {
            minRange = 2;
            minRangeProbab = 0.3;
            midRange = 300;
            midRangeProbab = 0.7;
            maxRange = 600;
            maxRangeProbab = 0.05;
            showToPlayer = 1;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 500;
        };
        class FullAuto: FullAuto {
            minRange = 0;
            minRangeProbab = 0.1;
            midRange = 30;
            midRangeProbab = 0.7;
            maxRange = 120;
            maxRangeProbab = 0.05;
            showToPlayer = 1;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 500;
        };
        class Burst: Burst {};
        class FullAuto_medium: FullAuto_medium {};
        class Single_medium_optics1: Single_medium_optics1 {};
        class Single_far_optics2: Single_far_optics2 {};
    };
    class CUP_arifle_XM8_SAW_Rail: CUP_arifle_XM8_Railed_Base {
        modes[] = {"Single","FullAuto"};
        class Single: Single {
            minRange = 2;
            minRangeProbab = 0.3;
            midRange = 300;
            midRangeProbab = 0.7;
            maxRange = 600;
            maxRangeProbab = 0.05;
            showToPlayer = 1;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 500;
        };
        class FullAuto: FullAuto {
            minRange = 0;
            minRangeProbab = 0.1;
            midRange = 30;
            midRangeProbab = 0.7;
            maxRange = 120;
            maxRangeProbab = 0.05;
            showToPlayer = 1;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 500;
        };
        class Burst: Burst {};
        class FullAuto_medium: FullAuto_medium {};
        class Single_medium_optics1: Single_medium_optics1 {};
        class Single_far_optics2: Single_far_optics2 {};
    };
    class CUP_arifle_XM8_SAW_FG_Rail: CUP_arifle_XM8_Railed_Base {
        modes[] = {"Single","FullAuto"};
        class Single: Single {
            minRange = 2;
            minRangeProbab = 0.3;
            midRange = 300;
            midRangeProbab = 0.7;
            maxRange = 600;
            maxRangeProbab = 0.05;
            showToPlayer = 1;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 500;
        };
        class FullAuto: FullAuto {
            minRange = 0;
            minRangeProbab = 0.1;
            midRange = 30;
            midRangeProbab = 0.7;
            maxRange = 120;
            maxRangeProbab = 0.05;
            showToPlayer = 1;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 500;
        };
        class Burst: Burst {};
        class FullAuto_medium: FullAuto_medium {};
        class Single_medium_optics1: Single_medium_optics1 {};
        class Single_far_optics2: Single_far_optics2 {};
    };
    class CUP_arifle_AK12_Base: Rifle_Base_F {
        modes[] = {"FullAuto","Burst","Single"};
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
        class Burst: Mode_Burst {
            minRange = 2;
            minRangeProbab = 0.9;
            midRange = 50;
            midRangeProbab = 0.7;
            maxRange = 100;
            maxRangeProbab = 0.05;
            showToPlayer = 1;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 500;
        };
        class Single: Mode_SemiAuto {
            minRange = 2;
            minRangeProbab = 0.5;
            midRange = 150;
            midRangeProbab = 0.7;
            maxRange = 250;
            maxRangeProbab = 0.2;
            showToPlayer = 1;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 500;
        };
        class Burst_medium: Burst {};
        class Single_medium_optics1: Single {};
        class Single_medium_optics2: Single_medium_optics1 {};
    };
    class CUP_arifle_AK15_Base: CUP_arifle_AK12_Base {
        modes[] = {"FullAuto","Burst","Single"};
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
        class Burst: Mode_Burst {
            minRange = 2;
            minRangeProbab = 0.9;
            midRange = 50;
            midRangeProbab = 0.7;
            maxRange = 100;
            maxRangeProbab = 0.05;
            showToPlayer = 1;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 500;
        };
        class Single: Mode_SemiAuto {
            minRange = 2;
            minRangeProbab = 0.5;
            midRange = 150;
            midRangeProbab = 0.7;
            maxRange = 250;
            maxRangeProbab = 0.2;
            showToPlayer = 1;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 500;
        };
        class Burst_medium: Burst {};
        class Single_medium_optics1: Single {};
        class Single_medium_optics2: Single_medium_optics1 {};
    };
    class CUP_arifle_AK19_Base: Rifle_Base_F {
        modes[] = {"FullAuto","Single"};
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
        class Single: Mode_SemiAuto {
            minRange = 2;
            minRangeProbab = 0.5;
            midRange = 150;
            midRangeProbab = 0.7;
            maxRange = 250;
            maxRangeProbab = 0.2;
            showToPlayer = 1;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 500;
        };
        class Single_medium_optics1: Single {};
        class Single_medium_optics2: Single_medium_optics1 {};
    };
};
