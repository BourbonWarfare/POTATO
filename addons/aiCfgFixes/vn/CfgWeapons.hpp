class Mode_FullAuto;
class Mode_SemiAuto;
class CfgWeapons {
    class Pistol_Base_F;
    class Rifle_Base_F;
    class vn_pistol: Pistol_Base_F {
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
    class vn_rifle: Rifle_Base_F {
        modes[] = {"Single","FullAuto","AICQB","AIClose","AIMedium","AIFar","AIOpticmode1","AIOpticmode2"};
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
        class AICQB: Single {
            burst = 6;
            showToPlayer = 0;
            minRange = 0;
            minRangeProbab = 0.9;
            midRange = 50;
            midRangeProbab = 0.7;
            maxRange = 75;
            maxRangeProbab = 0.1;
            aiRateOfFire = 1e-06;
            aiRateOfFireDistance = 50;
        };
        class AIClose: AICQB {
            burst = 1;
            aiRateOfFire = 1e-06;
            aiRateOfFireDistance = 100;
            minRange = 75;
            minRangeProbab = 0.5;
            midRange = 130;
            midRangeProbab = 1;
            maxRange = 190;
            showToPlayer = 0;
            maxRangeProbab = 0.1;
        };
        class AIMedium: AICQB {
            burst = 1;
            minRange = 130;
            minRangeProbab = 0.5;
            midRange = 190;
            midRangeProbab = 1;
            maxRange = 290;
            maxRangeProbab = 0.1;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 250;
            showToPlayer = 0;
        };
        class AIFar: AICQB {
            burst = 1;
            minRange = 190;
            minRangeProbab = 0.5;
            midRange = 290;
            midRangeProbab = 1;
            maxRange = 650;
            maxRangeProbab = 0.5;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 350;
            showToPlayer = 0;
        };
        class AIOpticmode1: Single {

        };
        class AIOpticmode2: Single {

        };
    };
    class vn_smg: vn_rifle {
        modes[] = {"Single","FullAuto","AICQB","AIClose","AIMedium","AIFar","AIOpticmode1","AIOpticmode2"};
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
        class FullAuto: FullAuto {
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
        class AICQB: FullAuto {
            burst = 6;
            showToPlayer = 0;
            minRange = 0;
            minRangeProbab = 0.9;
            midRange = 25;
            midRangeProbab = 0.7;
            maxRange = 60;
            maxRangeProbab = 0.1;
            aiRateOfFire = 1e-06;
            aiRateOfFireDistance = 50;
        };
        class AIClose: AICQB {
            burst = 6;
            aiRateOfFire = 1e-06;
            aiRateOfFireDistance = 100;
            minRange = 60;
            minRangeProbab = 0.5;
            midRange = 100;
            midRangeProbab = 1;
            maxRange = 160;
            showToPlayer = 0;
            maxRangeProbab = 0.1;
        };
        class AIMedium: AICQB {
            burst = 1;
            minRange = 100;
            minRangeProbab = 0.5;
            midRange = 160;
            midRangeProbab = 1;
            maxRange = 250;
            maxRangeProbab = 0.1;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 250;
            showToPlayer = 0;
        };
        class AIFar: AICQB {
            burst = 1;
            minRange = 160;
            minRangeProbab = 0.5;
            midRange = 250;
            midRangeProbab = 1;
            maxRange = 350;
            maxRangeProbab = 0.5;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 350;
            showToPlayer = 0;
        };
    };
    class vn_shotgun: vn_rifle {
        modes[] = {"FullAuto","Single_Close","Single_Far"};
        class FullAuto: FullAuto {
            minRange = 2;
            minRangeProbab = 0.9;
            midRange = 70;
            midRangeProbab = 0.7;
            maxRange = 150;
            maxRangeProbab = 0.1;
            aiRateOfFire = 3;
            aiRateOfFireDistance = 120;
            showToPlayer = 1;
        };
        class Single_Close: FullAuto {
            showToPlayer = 0;
            minRange = 40;
            minRangeProbab = 0.1;
            midRange = 80;
            midRangeProbab = 0.8;
            maxRange = 120;
            maxRangeProbab = 0.15;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 200;
            burst = 1;
        };
        class Single_Far: Single_Close {
            minRange = 120;
            minRangeProbab = 0.1;
            midRange = 150;
            midRangeProbab = 0.7;
            maxRange = 200;
            maxRangeProbab = 0.15;
            aiRateOfFire = 6;
            aiRateOfFireDistance = 300;
            showToPlayer = 0;
            burst = 1;
        };
    };
    class vn_rifle762: vn_rifle {
        modes[] = {"Single","FullAuto","AICQB","AIClose","AIMedium","AIFar"};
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
        class FullAuto: FullAuto {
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
        class AICQB: Single {
            burst = 6;
            showToPlayer = 0;
            minRange = 0;
            minRangeProbab = 0.9;
            midRange = 50;
            midRangeProbab = 0.7;
            maxRange = 90;
            maxRangeProbab = 0.1;
            aiRateOfFire = 1e-06;
            aiRateOfFireDistance = 50;
        };
        class AIClose: AICQB {
            burst = 1;
            aiRateOfFire = 1e-06;
            aiRateOfFireDistance = 100;
            minRange = 90;
            minRangeProbab = 0.5;
            midRange = 190;
            midRangeProbab = 1;
            maxRange = 250;
            showToPlayer = 0;
            maxRangeProbab = 0.1;
        };
        class AIMedium: AICQB {
            burst = 1;
            minRange = 190;
            minRangeProbab = 0.5;
            midRange = 250;
            midRangeProbab = 1;
            maxRange = 350;
            maxRangeProbab = 0.1;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 250;
            showToPlayer = 0;
        };
        class AIFar: AICQB {
            burst = 1;
            minRange = 250;
            minRangeProbab = 0.5;
            midRange = 350;
            midRangeProbab = 1;
            maxRange = 800;
            maxRangeProbab = 0.5;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 350;
            showToPlayer = 0;
        };
    };
    class vn_lmg: vn_rifle {
        modes[] = {"Manual","close","short","medium","far_optic1","far_optic2"};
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
            burst = 10;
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
            burst = 7;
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
        class far_optic1: medium {

        };
        class far_optic2: far_optic1 {

        };
    };
    class vn_m1911: vn_pistol {
        modes[] = {"Single"};
        class Single: Single {
            minRange = 5;
            minRangeProbab = 0.3;
            midRange = 30;
            midRangeProbab = 0.6;
            maxRange = 75;
            maxRangeProbab = 0.1;
            aiRateOfFire = 1;
            aiRateOfFireDistance = 30;
            showToPlayer = 1;
        };
    };
    class vn_mk22: vn_pistol {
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
    class vn_hd: vn_pistol {
        modes[] = {"Single"};
        class Single: Mode_SemiAuto {
            minRange = 5;
            minRangeProbab = 0.3;
            midRange = 30;
            midRangeProbab = 0.6;
            maxRange = 75;
            maxRangeProbab = 0.1;
            aiRateOfFire = 1;
            aiRateOfFireDistance = 30;
            showToPlayer = 1;
        };
    };
    class vn_welrod: vn_hd {
        modes[] = {"Single"};
        class Single: Single {
            minRange = 5;
            minRangeProbab = 0.3;
            midRange = 30;
            midRangeProbab = 0.6;
            maxRange = 75;
            maxRangeProbab = 0.1;
            aiRateOfFire = 1;
            aiRateOfFireDistance = 30;
            showToPlayer = 1;
        };
    };
    class vn_pm: vn_pistol {
        modes[] = {"Single"};
        class Single: Single {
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
    class vn_tt33: vn_pm {
        modes[] = {"Single"};
        class Single: Single {
            minRange = 5;
            minRangeProbab = 0.3;
            midRange = 30;
            midRangeProbab = 0.6;
            maxRange = 75;
            maxRangeProbab = 0.1;
            aiRateOfFire = 1;
            aiRateOfFireDistance = 30;
            showToPlayer = 1;
        };
    };
    class vn_m10: vn_mk22 {
        modes[] = {"Single"};
        class Single: Single {
            minRange = 5;
            minRangeProbab = 0.3;
            midRange = 30;
            midRangeProbab = 0.6;
            maxRange = 75;
            maxRangeProbab = 0.1;
            aiRateOfFire = 1;
            aiRateOfFireDistance = 30;
            showToPlayer = 1;
        };
    };
    class vn_m1897: vn_shotgun {
        modes[] = {"FullAuto","AIClose","AIMedium"};
        class FullAuto: FullAuto {
            minRange = 1;
            minRangeProbab = 0.1;
            midRange = 10;
            midRangeProbab = 0.8;
            maxRange = 50;
            maxRangeProbab = 0.15;
            aiRateOfFire = 1;
            aiRateOfFireDistance = 20;
            showToPlayer = 1;
        };
        class AIClose: FullAuto {
            showToPlayer = 0;
            minRange = 50;
            minRangeProbab = 0.1;
            midRange = 130;
            midRangeProbab = 0.8;
            maxRange = 200;
            maxRangeProbab = 0.15;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 200;
            burst = 1;
        };
        class AIMedium: AIClose {
            minRange = 150;
            minRangeProbab = 0.1;
            midRange = 200;
            midRangeProbab = 0.7;
            maxRange = 300;
            maxRangeProbab = 0.15;
            aiRateOfFire = 4;
            aiRateOfFireDistance = 300;
            showToPlayer = 0;
            burst = 1;
        };
    };
    class vn_izh54: vn_shotgun {
        modes[] = {"FullAuto","AIClose","AIMedium"};
        class FullAuto: FullAuto {
            minRange = 1;
            minRangeProbab = 0.1;
            midRange = 10;
            midRangeProbab = 0.8;
            maxRange = 50;
            maxRangeProbab = 0.15;
            aiRateOfFire = 1;
            aiRateOfFireDistance = 20;
            showToPlayer = 1;
        };
        class AIClose: FullAuto {
            showToPlayer = 0;
            minRange = 50;
            minRangeProbab = 0.1;
            midRange = 130;
            midRangeProbab = 0.8;
            maxRange = 200;
            maxRangeProbab = 0.15;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 200;
            burst = 1;
        };
        class AIMedium: AIClose {
            minRange = 150;
            minRangeProbab = 0.1;
            midRange = 200;
            midRangeProbab = 0.7;
            maxRange = 300;
            maxRangeProbab = 0.15;
            aiRateOfFire = 4;
            aiRateOfFireDistance = 300;
            showToPlayer = 0;
            burst = 1;
        };
    };
    class vn_izh54_shorty: vn_izh54 {
        modes[] = {"FullAuto","AIClose","AIMedium"};
        class FullAuto: FullAuto {
            minRange = 1;
            minRangeProbab = 0.1;
            midRange = 10;
            midRangeProbab = 0.8;
            maxRange = 50;
            maxRangeProbab = 0.15;
            aiRateOfFire = 1;
            aiRateOfFireDistance = 20;
            showToPlayer = 1;
        };
        class AIClose: AIClose {
            showToPlayer = 0;
            minRange = 50;
            minRangeProbab = 0.1;
            midRange = 130;
            midRangeProbab = 0.8;
            maxRange = 200;
            maxRangeProbab = 0.15;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 200;
            burst = 1;
        };
        class AIMedium: AIMedium {
            minRange = 150;
            minRangeProbab = 0.1;
            midRange = 200;
            midRangeProbab = 0.7;
            maxRange = 300;
            maxRangeProbab = 0.15;
            aiRateOfFire = 4;
            aiRateOfFireDistance = 300;
            showToPlayer = 0;
            burst = 1;
        };
    };
    class vn_izh54_p: vn_izh54 {
        modes[] = {"FullAuto","AIClose","AIMedium"};
        class FullAuto: FullAuto {
            minRange = 1;
            minRangeProbab = 0.1;
            midRange = 10;
            midRangeProbab = 0.8;
            maxRange = 50;
            maxRangeProbab = 0.15;
            aiRateOfFire = 1;
            aiRateOfFireDistance = 20;
            showToPlayer = 1;
        };
        class AIClose: AIClose {
            showToPlayer = 0;
            minRange = 50;
            minRangeProbab = 0.1;
            midRange = 130;
            midRangeProbab = 0.8;
            maxRange = 200;
            maxRangeProbab = 0.15;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 200;
            burst = 1;
        };
        class AIMedium: AIMedium {
            minRange = 150;
            minRangeProbab = 0.1;
            midRange = 200;
            midRangeProbab = 0.7;
            maxRange = 300;
            maxRangeProbab = 0.15;
            aiRateOfFire = 4;
            aiRateOfFireDistance = 300;
            showToPlayer = 0;
            burst = 1;
        };
    };
    class vn_pps52: vn_smg {
        modes[] = {"FullAuto","AICQB","AIClose","AIMedium","AIFar"};
        class FullAuto: FullAuto {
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
        class AICQB: FullAuto {
            burst = 3;
            showToPlayer = 0;
            minRange = 0;
            minRangeProbab = 0.9;
            midRange = 50;
            midRangeProbab = 0.7;
            maxRange = 100;
            maxRangeProbab = 0.1;
            aiRateOfFire = 1e-06;
            aiRateOfFireDistance = 50;
        };
        class AIClose: AICQB {
            burst = 1;
            aiRateOfFire = 0.5;
            aiRateOfFireDistance = 150;
            minRange = 50;
            minRangeProbab = 0.5;
            midRange = 150;
            midRangeProbab = 1;
            maxRange = 200;
            showToPlayer = 0;
            maxRangeProbab = 0.1;
        };
        class AIMedium: AICQB {
            burst = 1;
            minRange = 150;
            minRangeProbab = 0.5;
            midRange = 200;
            midRangeProbab = 1;
            maxRange = 250;
            maxRangeProbab = 0.1;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 250;
            showToPlayer = 0;
        };
        class AIFar: AICQB {
            burst = 1;
            minRange = 200;
            minRangeProbab = 0.5;
            midRange = 250;
            midRangeProbab = 1;
            maxRange = 300;
            maxRangeProbab = 0.5;
            aiRateOfFire = 6;
            aiRateOfFireDistance = 300;
            showToPlayer = 0;
        };
    };
    class vn_mc10: vn_pps52 {
        modes[] = {"FullAuto","Single","AICQB","AIClose","AIMedium","AIFar"};
        class FullAuto: FullAuto {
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
            minRange = 30;
            minRangeProbab = 0.25;
            midRange = 300;
            midRangeProbab = 0.58;
            maxRange = 600;
            maxRangeProbab = 0.04;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 500;
        };
        class AICQB: FullAuto {
            burst = 6;
            showToPlayer = 0;
            minRange = 0;
            minRangeProbab = 0.9;
            midRange = 50;
            midRangeProbab = 0.7;
            maxRange = 100;
            maxRangeProbab = 0.1;
            aiRateOfFire = 1e-06;
            aiRateOfFireDistance = 50;
        };
        class AIClose: AICQB {
            burst = 1;
            aiRateOfFire = 0.5;
            aiRateOfFireDistance = 150;
            minRange = 50;
            minRangeProbab = 0.5;
            midRange = 150;
            midRangeProbab = 1;
            maxRange = 200;
            showToPlayer = 0;
            maxRangeProbab = 0.1;
        };
        class AIMedium: AICQB {
            burst = 1;
            minRange = 150;
            minRangeProbab = 0.5;
            midRange = 200;
            midRangeProbab = 1;
            maxRange = 250;
            maxRangeProbab = 0.1;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 250;
            showToPlayer = 0;
        };
        class AIFar: AICQB {
            burst = 1;
            minRange = 200;
            minRangeProbab = 0.5;
            midRange = 250;
            midRangeProbab = 1;
            maxRange = 300;
            maxRangeProbab = 0.5;
            aiRateOfFire = 6;
            aiRateOfFireDistance = 300;
            showToPlayer = 0;
        };
    };
    class vn_ppsh41: vn_smg {
        modes[] = {"Single","FullAuto","AICQB","AIClose","AIMedium","AIFar"};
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
        class FullAuto: FullAuto {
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
        class AICQB: FullAuto {
            burst = 6;
            showToPlayer = 0;
            minRange = 0;
            minRangeProbab = 0.9;
            midRange = 50;
            midRangeProbab = 0.7;
            maxRange = 100;
            maxRangeProbab = 0.1;
            aiRateOfFire = 1e-06;
            aiRateOfFireDistance = 50;
        };
        class AIClose: AICQB {
            burst = 1;
            aiRateOfFire = 0.5;
            aiRateOfFireDistance = 150;
            minRange = 50;
            minRangeProbab = 0.5;
            midRange = 150;
            midRangeProbab = 1;
            maxRange = 250;
            showToPlayer = 0;
            maxRangeProbab = 0.1;
        };
        class AIMedium: AICQB {
            burst = 1;
            minRange = 150;
            minRangeProbab = 0.5;
            midRange = 250;
            midRangeProbab = 1;
            maxRange = 300;
            maxRangeProbab = 0.1;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 250;
            showToPlayer = 0;
        };
        class AIFar: AICQB {
            burst = 1;
            minRange = 250;
            minRangeProbab = 0.5;
            midRange = 350;
            midRangeProbab = 1;
            maxRange = 400;
            maxRangeProbab = 0.5;
            aiRateOfFire = 5;
            aiRateOfFireDistance = 300;
            showToPlayer = 0;
        };
    };
    class vn_k50m: vn_ppsh41 {
        modes[] = {"Single","FullAuto","AICQB","AIClose","AIMedium","AIFar"};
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
        class FullAuto: FullAuto {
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
    class vn_mat49: vn_smg {
        modes[] = {"FullAuto","AICQB","AIClose","AIMedium","AIFar"};
        class FullAuto: FullAuto {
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
        class AICQB: FullAuto {
            burst = 3;
            showToPlayer = 0;
            minRange = 0;
            minRangeProbab = 0.9;
            midRange = 50;
            midRangeProbab = 0.7;
            maxRange = 100;
            maxRangeProbab = 0.1;
            aiRateOfFire = 1e-06;
            aiRateOfFireDistance = 50;
        };
        class AIClose: AICQB {
            burst = 1;
            aiRateOfFire = 0.5;
            aiRateOfFireDistance = 150;
            minRange = 50;
            minRangeProbab = 0.5;
            midRange = 150;
            midRangeProbab = 1;
            maxRange = 250;
            showToPlayer = 0;
            maxRangeProbab = 0.1;
        };
        class AIMedium: AICQB {
            burst = 1;
            minRange = 150;
            minRangeProbab = 0.5;
            midRange = 250;
            midRangeProbab = 1;
            maxRange = 300;
            maxRangeProbab = 0.1;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 250;
            showToPlayer = 0;
        };
        class AIFar: AICQB {
            burst = 1;
            minRange = 250;
            minRangeProbab = 0.5;
            midRange = 300;
            midRangeProbab = 1;
            maxRange = 350;
            maxRangeProbab = 0.5;
            aiRateOfFire = 5;
            aiRateOfFireDistance = 300;
            showToPlayer = 0;
        };
    };
    class vn_mat49_vc: vn_mat49 {
        modes[] = {"FullAuto","AICQB","AIClose","AIMedium","AIFar"};
        class FullAuto: FullAuto {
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
    class vn_m3a1: vn_smg {
        modes[] = {"FullAuto","AICQB","AIClose","AIMedium","AIFar"};
        class FullAuto: FullAuto {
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
        class AICQB: FullAuto {
            burst = 3;
            showToPlayer = 0;
            minRange = 0;
            minRangeProbab = 0.9;
            midRange = 50;
            midRangeProbab = 0.7;
            maxRange = 100;
            maxRangeProbab = 0.1;
            aiRateOfFire = 1e-06;
            aiRateOfFireDistance = 50;
        };
        class AIClose: AICQB {
            burst = 1;
            aiRateOfFire = 0.5;
            aiRateOfFireDistance = 150;
            minRange = 50;
            minRangeProbab = 0.5;
            midRange = 150;
            midRangeProbab = 1;
            maxRange = 200;
            showToPlayer = 0;
            maxRangeProbab = 0.1;
        };
        class AIMedium: AICQB {
            burst = 1;
            minRange = 150;
            minRangeProbab = 0.5;
            midRange = 200;
            midRangeProbab = 1;
            maxRange = 250;
            maxRangeProbab = 0.1;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 250;
            showToPlayer = 0;
        };
        class AIFar: AICQB {
            burst = 1;
            minRange = 200;
            minRangeProbab = 0.5;
            midRange = 250;
            midRangeProbab = 1;
            maxRange = 300;
            maxRangeProbab = 0.5;
            aiRateOfFire = 6;
            aiRateOfFireDistance = 300;
            showToPlayer = 0;
        };
    };
    class vn_sten: vn_smg {
        modes[] = {"Single","FullAuto","AICQB","AIClose","AIMedium","AIFar"};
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
        class FullAuto: FullAuto {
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
        class AICQB: Single {
            burst = 3;
            showToPlayer = 0;
            minRange = 0;
            minRangeProbab = 0.9;
            midRange = 25;
            midRangeProbab = 0.7;
            maxRange = 60;
            maxRangeProbab = 0.1;
            aiRateOfFire = 1e-06;
            aiRateOfFireDistance = 50;
        };
        class AIClose: AICQB {
            burst = 1;
            aiRateOfFire = 1e-06;
            aiRateOfFireDistance = 100;
            minRange = 60;
            minRangeProbab = 0.5;
            midRange = 100;
            midRangeProbab = 1;
            maxRange = 160;
            showToPlayer = 0;
            maxRangeProbab = 0.1;
        };
        class AIMedium: AICQB {
            burst = 1;
            minRange = 100;
            minRangeProbab = 0.5;
            midRange = 150;
            midRangeProbab = 1;
            maxRange = 230;
            maxRangeProbab = 0.1;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 250;
            showToPlayer = 0;
        };
        class AIFar: AICQB {
            burst = 1;
            minRange = 150;
            minRangeProbab = 0.5;
            midRange = 230;
            midRangeProbab = 1;
            maxRange = 250;
            maxRangeProbab = 0.5;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 350;
            showToPlayer = 0;
        };
    };
    class vn_m45: vn_smg {
        modes[] = {"FullAuto","AICQB","AIClose","AIMedium","AIFar"};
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
        class AICQB: FullAuto {
            burst = 3;
            showToPlayer = 0;
            minRange = 0;
            minRangeProbab = 0.9;
            midRange = 50;
            midRangeProbab = 0.7;
            maxRange = 100;
            maxRangeProbab = 0.1;
            aiRateOfFire = 1e-06;
            aiRateOfFireDistance = 50;
        };
        class AIClose: AICQB {
            burst = 1;
            aiRateOfFire = 0.5;
            aiRateOfFireDistance = 150;
            minRange = 50;
            minRangeProbab = 0.5;
            midRange = 150;
            midRangeProbab = 1;
            maxRange = 250;
            showToPlayer = 0;
            maxRangeProbab = 0.1;
        };
        class AIMedium: AICQB {
            burst = 1;
            minRange = 150;
            minRangeProbab = 0.5;
            midRange = 250;
            midRangeProbab = 1;
            maxRange = 300;
            maxRangeProbab = 0.1;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 250;
            showToPlayer = 0;
        };
        class AIFar: AICQB {
            burst = 1;
            minRange = 250;
            minRangeProbab = 0.5;
            midRange = 300;
            midRangeProbab = 1;
            maxRange = 350;
            maxRangeProbab = 0.5;
            aiRateOfFire = 5;
            aiRateOfFireDistance = 300;
            showToPlayer = 0;
        };
    };
    class vn_mp40: vn_smg {
        modes[] = {"FullAuto","AICQB","AIClose","AIMedium","AIFar"};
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
        class AICQB: FullAuto {
            burst = 3;
            showToPlayer = 0;
            minRange = 0;
            minRangeProbab = 0.9;
            midRange = 50;
            midRangeProbab = 0.7;
            maxRange = 100;
            maxRangeProbab = 0.1;
            aiRateOfFire = 1e-06;
            aiRateOfFireDistance = 50;
        };
        class AIClose: AICQB {
            burst = 1;
            aiRateOfFire = 0.5;
            aiRateOfFireDistance = 150;
            minRange = 50;
            minRangeProbab = 0.5;
            midRange = 150;
            midRangeProbab = 1;
            maxRange = 250;
            showToPlayer = 0;
            maxRangeProbab = 0.1;
        };
        class AIMedium: AICQB {
            burst = 1;
            minRange = 150;
            minRangeProbab = 0.5;
            midRange = 250;
            midRangeProbab = 1;
            maxRange = 290;
            maxRangeProbab = 0.1;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 250;
            showToPlayer = 0;
        };
        class AIFar: AICQB {
            burst = 1;
            minRange = 250;
            minRangeProbab = 0.5;
            midRange = 300;
            midRangeProbab = 1;
            maxRange = 330;
            maxRangeProbab = 0.5;
            aiRateOfFire = 5;
            aiRateOfFireDistance = 300;
            showToPlayer = 0;
        };
    };
    class vn_type56: vn_rifle762 {
        modes[] = {"FullAuto","Single","AICQB","AIClose","AIMedium","AIFar"};
        class FullAuto: FullAuto {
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
            minRange = 30;
            minRangeProbab = 0.25;
            midRange = 300;
            midRangeProbab = 0.58;
            maxRange = 600;
            maxRangeProbab = 0.04;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 500;
        };
        class AICQB: Single {
            burst = 3;
            showToPlayer = 0;
            minRange = 0;
            minRangeProbab = 0.9;
            midRange = 50;
            midRangeProbab = 0.7;
            maxRange = 100;
            maxRangeProbab = 0.1;
            aiRateOfFire = 1e-06;
            aiRateOfFireDistance = 50;
        };
        class AIClose: AICQB {
            burst = 1;
            aiRateOfFire = 1;
            aiRateOfFireDistance = 150;
            minRange = 100;
            minRangeProbab = 0.5;
            midRange = 150;
            midRangeProbab = 1;
            maxRange = 250;
            showToPlayer = 0;
            maxRangeProbab = 0.1;
        };
        class AIMedium: AICQB {
            burst = 1;
            minRange = 150;
            minRangeProbab = 0.5;
            midRange = 250;
            midRangeProbab = 1;
            maxRange = 350;
            maxRangeProbab = 0.1;
            aiRateOfFire = 3;
            aiRateOfFireDistance = 250;
            showToPlayer = 0;
        };
        class AIFar: AICQB {
            burst = 1;
            minRange = 300;
            minRangeProbab = 0.5;
            midRange = 500;
            midRangeProbab = 1;
            maxRange = 800;
            maxRangeProbab = 0.5;
            aiRateOfFire = 5;
            aiRateOfFireDistance = 500;
            showToPlayer = 0;
        };
    };
    class vn_m16: vn_rifle {
        modes[] = {"Single","FullAuto","AICQB","AIClose","AIMedium","AIFar","AIOpticmode1","AIOpticmode2"};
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
        class FullAuto: FullAuto {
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
        class AICQB: FullAuto {
            burst = 3;
            showToPlayer = 0;
            minRange = 0;
            minRangeProbab = 0.9;
            midRange = 50;
            midRangeProbab = 0.7;
            maxRange = 100;
            maxRangeProbab = 0.1;
            aiRateOfFire = 1e-06;
            aiRateOfFireDistance = 50;
        };
        class AIClose: AICQB {
            burst = 1;
            aiRateOfFire = 0.5;
            aiRateOfFireDistance = 150;
            minRange = 50;
            minRangeProbab = 0.5;
            midRange = 150;
            midRangeProbab = 1;
            maxRange = 250;
            showToPlayer = 0;
            maxRangeProbab = 0.1;
        };
        class AIMedium: AICQB {
            burst = 1;
            minRange = 150;
            minRangeProbab = 0.5;
            midRange = 250;
            midRangeProbab = 1;
            maxRange = 350;
            maxRangeProbab = 0.1;
            aiRateOfFire = 1.7;
            aiRateOfFireDistance = 250;
            showToPlayer = 0;
        };
        class AIFar: AICQB {
            burst = 1;
            minRange = 300;
            minRangeProbab = 0.5;
            midRange = 450;
            midRangeProbab = 1;
            maxRange = 650;
            maxRangeProbab = 0.5;
            aiRateOfFire = 2.4;
            aiRateOfFireDistance = 350;
            showToPlayer = 0;
        };
        class AIOpticmode1: Single {

        };
        class AIOpticmode2: Single {

        };
    };
    class vn_xm177: vn_m16 {
        modes[] = {"Single","FullAuto","AICQB","AIClose","AIMedium","AIFar","AIOpticmode1","AIOpticmode2"};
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
        class FullAuto: FullAuto {
            aiRateOfFire = 1e-06;
            minRange = 1;
            minRangeProbab = 0.2;
            midRange = 30;
            midRangeProbab = 0.58;
            maxRange = 80;
            maxRangeProbab = 0.04;
            showToPlayer = 1;
            aiRateOfFireDistance = 500;
        };
        class AICQB: FullAuto {
            burst = 3;
            showToPlayer = 0;
            minRange = 0;
            minRangeProbab = 0.9;
            midRange = 50;
            midRangeProbab = 0.7;
            maxRange = 100;
            maxRangeProbab = 0.1;
            aiRateOfFire = 1e-06;
            aiRateOfFireDistance = 50;
        };
        class AIClose: AICQB {
            burst = 1;
            aiRateOfFire = 0.5;
            aiRateOfFireDistance = 150;
            minRange = 50;
            minRangeProbab = 0.5;
            midRange = 150;
            midRangeProbab = 1;
            maxRange = 250;
            showToPlayer = 0;
            maxRangeProbab = 0.1;
        };
        class AIMedium: AICQB {
            burst = 1;
            minRange = 150;
            minRangeProbab = 0.5;
            midRange = 250;
            midRangeProbab = 1;
            maxRange = 350;
            maxRangeProbab = 0.1;
            aiRateOfFire = 1.7;
            aiRateOfFireDistance = 250;
            showToPlayer = 0;
        };
        class AIFar: AICQB {
            burst = 1;
            minRange = 250;
            minRangeProbab = 0.5;
            midRange = 450;
            midRangeProbab = 1;
            maxRange = 590;
            maxRangeProbab = 0.5;
            aiRateOfFire = 2.4;
            aiRateOfFireDistance = 350;
            showToPlayer = 0;
        };
        class AIOpticmode1: Single {

        };
        class AIOpticmode2: Single {

        };
    };
    class vn_xm177_short: vn_xm177 {
        modes[] = {"Single","FullAuto","AICQB","AIClose","AIMedium","AIFar","AIOpticmode1","AIOpticmode2"};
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
        class FullAuto: FullAuto {
            aiRateOfFire = 1e-06;
            minRange = 1;
            minRangeProbab = 0.2;
            midRange = 30;
            midRangeProbab = 0.58;
            maxRange = 80;
            maxRangeProbab = 0.04;
            showToPlayer = 1;
            aiRateOfFireDistance = 500;
        };
        class AICQB: AICQB {
            burst = 3;
            showToPlayer = 0;
            minRange = 0;
            minRangeProbab = 0.9;
            midRange = 50;
            midRangeProbab = 0.7;
            maxRange = 100;
            maxRangeProbab = 0.1;
            aiRateOfFire = 1e-06;
            aiRateOfFireDistance = 50;
        };
        class AIClose: AIClose {
            burst = 1;
            aiRateOfFire = 0.5;
            aiRateOfFireDistance = 150;
            minRange = 50;
            minRangeProbab = 0.5;
            midRange = 150;
            midRangeProbab = 1;
            maxRange = 250;
            showToPlayer = 0;
            maxRangeProbab = 0.1;
        };
        class AIMedium: AIMedium {
            burst = 1;
            minRange = 150;
            minRangeProbab = 0.5;
            midRange = 250;
            midRangeProbab = 1;
            maxRange = 350;
            maxRangeProbab = 0.1;
            aiRateOfFire = 1.7;
            aiRateOfFireDistance = 250;
            showToPlayer = 0;
        };
        class AIFar: AIFar {
            burst = 1;
            minRange = 250;
            minRangeProbab = 0.5;
            midRange = 450;
            midRangeProbab = 1;
            maxRange = 590;
            maxRangeProbab = 0.5;
            aiRateOfFire = 2.4;
            aiRateOfFireDistance = 350;
            showToPlayer = 0;
        };
        class AIOpticmode1: AIOpticmode1 {

        };
        class AIOpticmode2: AIOpticmode2 {

        };
    };
    class vn_m63a: vn_rifle {
        modes[] = {"Single","FullAuto","AICQB","AIClose","AIMedium","AIFar"};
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
        class FullAuto: FullAuto {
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
        class AICQB: Single {
            burst = 3;
            showToPlayer = 0;
            minRange = 0;
            minRangeProbab = 0.9;
            midRange = 50;
            midRangeProbab = 0.7;
            maxRange = 100;
            maxRangeProbab = 0.1;
            aiRateOfFire = 1e-06;
            aiRateOfFireDistance = 50;
        };
        class AIClose: AICQB {
            burst = 1;
            aiRateOfFire = 1.2;
            aiRateOfFireDistance = 150;
            minRange = 50;
            minRangeProbab = 0.5;
            midRange = 150;
            midRangeProbab = 1;
            maxRange = 250;
            showToPlayer = 0;
            maxRangeProbab = 0.1;
        };
        class AIMedium: AICQB {
            burst = 1;
            minRange = 150;
            minRangeProbab = 0.5;
            midRange = 250;
            midRangeProbab = 1;
            maxRange = 350;
            maxRangeProbab = 0.1;
            aiRateOfFire = 2.4;
            aiRateOfFireDistance = 250;
            showToPlayer = 0;
        };
        class AIFar: AICQB {
            burst = 1;
            minRange = 250;
            minRangeProbab = 0.5;
            midRange = 450;
            midRangeProbab = 1;
            maxRange = 580;
            maxRangeProbab = 0.5;
            aiRateOfFire = 3.6;
            aiRateOfFireDistance = 450;
            showToPlayer = 0;
        };
    };
    class vn_m14: vn_rifle762 {
        modes[] = {"Single","FullAuto","AICQB","AIClose","AIMedium","AIFar","AIOpticmode1","AIOpticmode2"};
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
        class AICQB: FullAuto {
            burst = 3;
            showToPlayer = 0;
            minRange = 0;
            minRangeProbab = 0.9;
            midRange = 50;
            midRangeProbab = 0.7;
            maxRange = 100;
            maxRangeProbab = 0.1;
            aiRateOfFire = 1e-06;
            aiRateOfFireDistance = 50;
        };
        class AIClose: AICQB {
            burst = 1;
            aiRateOfFire = 1;
            aiRateOfFireDistance = 150;
            minRange = 50;
            minRangeProbab = 0.5;
            midRange = 150;
            midRangeProbab = 1;
            maxRange = 250;
            showToPlayer = 0;
            maxRangeProbab = 0.1;
        };
        class AIMedium: AICQB {
            burst = 1;
            minRange = 150;
            minRangeProbab = 0.5;
            midRange = 250;
            midRangeProbab = 1;
            maxRange = 350;
            maxRangeProbab = 0.1;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 250;
            showToPlayer = 0;
        };
        class AIFar: AICQB {
            minRange = 250;
            minRangeProbab = 0.5;
            midRange = 350;
            midRangeProbab = 1;
            maxRange = 550;
            maxRangeProbab = 0.5;
            aiRateOfFire = 3;
            aiRateOfFireDistance = 350;
            burst = 3;
            showToPlayer = 0;
        };
        class AIOpticmode1: AICQB {

        };
        class AIOpticmode2: AICQB {

        };
    };
    class vn_rifle_boltaction_base: vn_rifle762 {
        modes[] = {"Single","FullAuto","AICQB","AIClose","AIMedium","AIFar"};
    };
    class vn_m40a1_base: vn_rifle_boltaction_base {
        modes[] = {"Single","AICQB","AIClose","AIMedium","AIFar","AIOpticmode1","AIOpticmode2"};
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
        class AICQB: Single {
            showToPlayer = 0;
            minRange = 0;
            minRangeProbab = 1;
            midRange = 50;
            midRangeProbab = 1;
            maxRange = 100;
            maxRangeProbab = 0.5;
            aiRateOfFire = 1;
            aiRateOfFireDistance = 50;
            burst = 1;
        };
        class AIClose: AICQB {
            minRange = 50;
            minRangeProbab = 0.5;
            midRange = 150;
            midRangeProbab = 1;
            maxRange = 250;
            aiRateOfFire = 1.4;
            aiRateOfFireDistance = 100;
            showToPlayer = 0;
            maxRangeProbab = 0.5;
            burst = 1;
        };
        class AIMedium: AICQB {
            minRange = 250;
            minRangeProbab = 0.5;
            midRange = 350;
            midRangeProbab = 1;
            maxRange = 450;
            maxRangeProbab = 0.1;
            aiRateOfFire = 2.4;
            aiRateOfFireDistance = 250;
            showToPlayer = 0;
            burst = 1;
        };
        class AIFar: AICQB {
            minRange = 350;
            minRangeProbab = 0.5;
            midRange = 500;
            midRangeProbab = 1;
            maxRange = 600;
            maxRangeProbab = 0.5;
            aiRateOfFire = 3.4;
            aiRateOfFireDistance = 450;
            showToPlayer = 0;
            burst = 1;
        };
        class AIOpticmode1: AICQB {

        };
        class AIOpticmode2: AICQB {

        };
    };
    class vn_rifle_boltaction_clip_base: vn_rifle_boltaction_base {
        modes[] = {"Single","FullAuto","AICQB","AIClose","AIMedium","AIFar"};
    };
    class vn_m38: vn_rifle_boltaction_clip_base {
        modes[] = {"Single","AICQB","AIClose","AIMedium","AIFar","AIOpticmode1","AIOpticmode2"};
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
        class AICQB: Single {
            showToPlayer = 0;
            minRange = 0;
            minRangeProbab = 1;
            midRange = 50;
            midRangeProbab = 1;
            maxRange = 100;
            maxRangeProbab = 0.5;
            aiRateOfFire = 1;
            aiRateOfFireDistance = 50;
            burst = 1;
        };
        class AIClose: AICQB {
            minRange = 50;
            minRangeProbab = 0.5;
            midRange = 150;
            midRangeProbab = 1;
            maxRange = 250;
            aiRateOfFire = 1.5;
            aiRateOfFireDistance = 100;
            showToPlayer = 0;
            maxRangeProbab = 0.5;
            burst = 1;
        };
        class AIMedium: AICQB {
            minRange = 250;
            minRangeProbab = 0.5;
            midRange = 350;
            midRangeProbab = 1;
            maxRange = 450;
            maxRangeProbab = 0.1;
            aiRateOfFire = 2.5;
            aiRateOfFireDistance = 250;
            showToPlayer = 0;
            burst = 1;
        };
        class AIFar: AICQB {
            minRange = 350;
            minRangeProbab = 0.5;
            midRange = 500;
            midRangeProbab = 1;
            maxRange = 600;
            maxRangeProbab = 0.5;
            aiRateOfFire = 3.5;
            aiRateOfFireDistance = 450;
            showToPlayer = 0;
            burst = 1;
        };
        class AIOpticmode1: AICQB {

        };
        class AIOpticmode2: AICQB {

        };
    };
    class vn_sks: vn_rifle762 {
        modes[] = {"Single","AICQB","AIClose","AIMedium","AIFar","AIOpticmode1","AIOpticmode2"};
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
        class AICQB: Single {
            showToPlayer = 0;
            minRange = 0;
            minRangeProbab = 1;
            midRange = 50;
            midRangeProbab = 1;
            maxRange = 100;
            maxRangeProbab = 0.5;
            aiRateOfFire = 0.1;
            aiRateOfFireDistance = 50;
            burst = 1;
        };
        class AIClose: AICQB {
            minRange = 50;
            minRangeProbab = 0.5;
            midRange = 150;
            midRangeProbab = 1;
            maxRange = 250;
            aiRateOfFire = 1;
            aiRateOfFireDistance = 150;
            showToPlayer = 0;
            maxRangeProbab = 0.5;
            burst = 1;
        };
        class AIMedium: AICQB {
            minRange = 150;
            minRangeProbab = 0.5;
            midRange = 250;
            midRangeProbab = 1;
            maxRange = 350;
            maxRangeProbab = 0.1;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 250;
            showToPlayer = 0;
            burst = 1;
        };
        class AIFar: AICQB {
            minRange = 250;
            minRangeProbab = 0.5;
            midRange = 350;
            midRangeProbab = 1;
            maxRange = 600;
            maxRangeProbab = 0.5;
            aiRateOfFire = 3;
            aiRateOfFireDistance = 350;
            showToPlayer = 0;
            burst = 1;
        };
        class AIOpticmode1: AICQB {

        };
        class AIOpticmode2: AICQB {

        };
    };
    class vn_m1carbine: vn_rifle762 {
        modes[] = {"Single","AICQB","AIClose","AIMedium","AIFar","AIOpticmode1","AIOpticmode2"};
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
        class AICQB: Single {
            showToPlayer = 0;
            minRange = 0;
            minRangeProbab = 1;
            midRange = 50;
            midRangeProbab = 1;
            maxRange = 100;
            maxRangeProbab = 0.5;
            aiRateOfFire = 0.1;
            aiRateOfFireDistance = 50;
            burst = 1;
        };
        class AIClose: AICQB {
            minRange = 50;
            minRangeProbab = 0.5;
            midRange = 150;
            midRangeProbab = 1;
            maxRange = 250;
            aiRateOfFire = 1;
            aiRateOfFireDistance = 150;
            showToPlayer = 0;
            maxRangeProbab = 0.5;
            burst = 1;
        };
        class AIMedium: AICQB {
            minRange = 150;
            minRangeProbab = 0.5;
            midRange = 250;
            midRangeProbab = 1;
            maxRange = 350;
            maxRangeProbab = 0.1;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 250;
            showToPlayer = 0;
            burst = 1;
        };
        class AIFar: AICQB {
            minRange = 250;
            minRangeProbab = 0.5;
            midRange = 350;
            midRangeProbab = 1;
            maxRange = 550;
            maxRangeProbab = 0.5;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 350;
            showToPlayer = 0;
            burst = 1;
        };
        class AIOpticmode1: AICQB {

        };
        class AIOpticmode2: AICQB {

        };
    };
    class vn_m2carbine: vn_m1carbine {
        modes[] = {"Single","FullAuto","AICQB","AIClose","AIMedium","AIFar","AIOpticmode1","AIOpticmode2"};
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
        class AICQB: FullAuto {
            burst = 3;
            showToPlayer = 0;
            minRange = 0;
            minRangeProbab = 1;
            midRange = 50;
            midRangeProbab = 1;
            maxRange = 100;
            maxRangeProbab = 0.5;
            aiRateOfFire = 0.1;
            aiRateOfFireDistance = 50;
        };
        class AIClose: AICQB {
            burst = 1;
            minRange = 50;
            minRangeProbab = 0.5;
            midRange = 150;
            midRangeProbab = 1;
            maxRange = 250;
            aiRateOfFire = 1;
            aiRateOfFireDistance = 150;
            showToPlayer = 0;
            maxRangeProbab = 0.5;
        };
        class AIMedium: AICQB {
            burst = 1;
            minRange = 150;
            minRangeProbab = 0.5;
            midRange = 250;
            midRangeProbab = 1;
            maxRange = 350;
            maxRangeProbab = 0.1;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 250;
            showToPlayer = 0;
        };
        class AIFar: AICQB {
            burst = 1;
            minRange = 250;
            minRangeProbab = 0.5;
            midRange = 350;
            midRangeProbab = 1;
            maxRange = 550;
            maxRangeProbab = 0.5;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 350;
            showToPlayer = 0;
        };
        class AIOpticmode1: AICQB {

        };
        class AIOpticmode2: AICQB {

        };
    };
    class vn_m4956: vn_rifle762 {
        modes[] = {"Single","AICQB","AIClose","AIMedium","AIFar","AIOpticmode1","AIOpticmode2"};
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
        class AICQB: Single {
            showToPlayer = 0;
            minRange = 0;
            minRangeProbab = 1;
            midRange = 50;
            midRangeProbab = 1;
            maxRange = 100;
            maxRangeProbab = 0.5;
            aiRateOfFire = 0.1;
            aiRateOfFireDistance = 50;
            burst = 1;
        };
        class AIClose: AICQB {
            minRange = 50;
            minRangeProbab = 0.5;
            midRange = 150;
            midRangeProbab = 1;
            maxRange = 250;
            aiRateOfFire = 1;
            aiRateOfFireDistance = 150;
            showToPlayer = 0;
            maxRangeProbab = 0.5;
            burst = 1;
        };
        class AIMedium: AICQB {
            minRange = 150;
            minRangeProbab = 0.5;
            midRange = 250;
            midRangeProbab = 1;
            maxRange = 350;
            maxRangeProbab = 0.1;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 250;
            showToPlayer = 0;
            burst = 1;
        };
        class AIFar: AICQB {
            minRange = 250;
            minRangeProbab = 0.5;
            midRange = 350;
            midRangeProbab = 1;
            maxRange = 600;
            maxRangeProbab = 0.5;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 350;
            showToPlayer = 0;
            burst = 1;
        };
        class AIOpticmode1: AICQB {

        };
        class AIOpticmode2: AICQB {

        };
    };
    class vn_rpd: vn_lmg {
        modes[] = {"FullAuto","AIClose","AIMedium","AIFar"};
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
        class AIClose: FullAuto {
            burst = 10;
            aiRateOfFire = 1e-06;
            aiRateOfFireDistance = 50;
            minRange = 0;
            minRangeProbab = 0.05;
            midRange = 70;
            midRangeProbab = 0.7;
            maxRange = 150;
            maxRangeProbab = 0.04;
            showToPlayer = 0;
        };
        class AIMedium: AIClose {
            burst = 4;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 300;
            minRange = 75;
            minRangeProbab = 0.05;
            midRange = 250;
            midRangeProbab = 0.7;
            maxRange = 500;
            maxRangeProbab = 0.04;
            showToPlayer = 0;
        };
        class AIFar: AIClose {
            burst = 3;
            aiRateOfFire = 4;
            aiRateOfFireDistance = 600;
            minRange = 300;
            minRangeProbab = 0.05;
            midRange = 700;
            midRangeProbab = 0.6;
            maxRange = 1000;
            maxRangeProbab = 0.1;
            showToPlayer = 0;
        };
    };
    class vn_rpd_shorty: vn_rpd {
        modes[] = {"FullAuto","AIClose","AIMedium","AIFar"};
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
        class AIClose: AIClose {
            burst = 10;
            aiRateOfFire = 1e-06;
            aiRateOfFireDistance = 50;
            minRange = 0;
            minRangeProbab = 0.05;
            midRange = 70;
            midRangeProbab = 0.7;
            maxRange = 150;
            maxRangeProbab = 0.04;
            showToPlayer = 0;
        };
        class AIMedium: AIMedium {
            burst = 4;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 300;
            minRange = 75;
            minRangeProbab = 0.05;
            midRange = 250;
            midRangeProbab = 0.7;
            maxRange = 500;
            maxRangeProbab = 0.04;
            showToPlayer = 0;
        };
        class AIFar: AIFar {
            burst = 3;
            aiRateOfFire = 4;
            aiRateOfFireDistance = 600;
            minRange = 300;
            minRangeProbab = 0.05;
            midRange = 700;
            midRangeProbab = 0.6;
            maxRange = 1000;
            maxRangeProbab = 0.1;
            showToPlayer = 0;
        };
    };
    class vn_dp28: vn_lmg {
        modes[] = {"FullAuto","AICQB","AIClose","AIMedium","AIFar"};
        class FullAuto: FullAuto {
            aiRateOfFire = 1e-06;
            aiRateOfFireDistance = 50;
            minRange = 0;
            minRangeProbab = 0.05;
            midRange = 25;
            midRangeProbab = 0.7;
            maxRange = 50;
            maxRangeProbab = 0.04;
            showToPlayer = 1;
        };
        class AICQB: FullAuto {
            burst = 8;
            showToPlayer = 0;
            minRange = 0;
            minRangeProbab = 0.9;
            midRange = 50;
            midRangeProbab = 0.7;
            maxRange = 100;
            maxRangeProbab = 0.1;
            aiRateOfFire = 1e-06;
            aiRateOfFireDistance = 50;
        };
        class AIClose: AICQB {
            burst = 6;
            aiRateOfFire = 1;
            aiRateOfFireDistance = 150;
            minRange = 100;
            minRangeProbab = 0.5;
            midRange = 150;
            midRangeProbab = 1;
            maxRange = 250;
            showToPlayer = 0;
            maxRangeProbab = 0.1;
        };
        class AIMedium: AICQB {
            burst = 4;
            minRange = 150;
            minRangeProbab = 0.5;
            midRange = 250;
            midRangeProbab = 1;
            maxRange = 350;
            maxRangeProbab = 0.1;
            aiRateOfFire = 3;
            aiRateOfFireDistance = 250;
            showToPlayer = 0;
        };
        class AIFar: AICQB {
            burst = 3;
            minRange = 300;
            minRangeProbab = 0.5;
            midRange = 500;
            midRangeProbab = 1;
            maxRange = 800;
            maxRangeProbab = 0.5;
            aiRateOfFire = 5;
            aiRateOfFireDistance = 500;
            showToPlayer = 0;
        };
    };
    class vn_pk: vn_lmg {
        modes[] = {"FullAuto","AICQB","AIClose","AIMedium","AIFar"};
        class FullAuto: FullAuto {
            minRange = 0;
            minRangeProbab = 0.3;
            midRange = 5;
            midRangeProbab = 0.58;
            maxRange = 10;
            maxRangeProbab = 0.04;
            aiRateOfFire = 1e-06;
            aiRateOfFireDistance = 50;
            showToPlayer = 1;
        };
        class AICQB: FullAuto {
            burst = 6;
            showToPlayer = 0;
            minRange = 0;
            minRangeProbab = 0.9;
            midRange = 50;
            midRangeProbab = 0.7;
            maxRange = 100;
            maxRangeProbab = 0.1;
            aiRateOfFire = 1e-06;
            aiRateOfFireDistance = 50;
        };
        class AIClose: AICQB {
            burst = 5;
            aiRateOfFire = 1;
            aiRateOfFireDistance = 150;
            minRange = 100;
            minRangeProbab = 0.5;
            midRange = 150;
            midRangeProbab = 1;
            maxRange = 250;
            showToPlayer = 0;
            maxRangeProbab = 0.1;
        };
        class AIMedium: AICQB {
            burst = 4;
            minRange = 150;
            minRangeProbab = 0.5;
            midRange = 250;
            midRangeProbab = 1;
            maxRange = 350;
            maxRangeProbab = 0.1;
            aiRateOfFire = 3;
            aiRateOfFireDistance = 250;
            showToPlayer = 0;
        };
        class AIFar: AICQB {
            burst = 3;
            minRange = 300;
            minRangeProbab = 0.5;
            midRange = 500;
            midRangeProbab = 1;
            maxRange = 800;
            maxRangeProbab = 0.5;
            aiRateOfFire = 5;
            aiRateOfFireDistance = 500;
            showToPlayer = 0;
        };
    };
    class vn_m60: vn_lmg {
        modes[] = {"FullAuto","AICQB","AIClose","AIMedium","AIFar"};
        class FullAuto: FullAuto {
            showToPlayer = 1;
            aiRateOfFire = 1e-06;
            aiRateOfFireDistance = 50;
            minRange = 2;
            minRangeProbab = 0.9;
            midRange = 25;
            midRangeProbab = 0.7;
            maxRange = 70;
            maxRangeProbab = 0.1;
        };
        class AICQB: FullAuto {
            burst = 6;
            showToPlayer = 0;
            minRange = 0;
            minRangeProbab = 0.9;
            midRange = 50;
            midRangeProbab = 0.7;
            maxRange = 100;
            maxRangeProbab = 0.1;
            aiRateOfFire = 1e-06;
            aiRateOfFireDistance = 50;
        };
        class AIClose: AICQB {
            burst = 5;
            aiRateOfFire = 1;
            aiRateOfFireDistance = 150;
            minRange = 100;
            minRangeProbab = 0.5;
            midRange = 150;
            midRangeProbab = 1;
            maxRange = 250;
            showToPlayer = 0;
            maxRangeProbab = 0.1;
        };
        class AIMedium: AICQB {
            burst = 4;
            minRange = 150;
            minRangeProbab = 0.5;
            midRange = 250;
            midRangeProbab = 1;
            maxRange = 350;
            maxRangeProbab = 0.1;
            aiRateOfFire = 3;
            aiRateOfFireDistance = 250;
            showToPlayer = 0;
        };
        class AIFar: AICQB {
            burst = 3;
            minRange = 300;
            minRangeProbab = 0.5;
            midRange = 500;
            midRangeProbab = 1;
            maxRange = 800;
            maxRangeProbab = 0.5;
            aiRateOfFire = 5;
            aiRateOfFireDistance = 500;
            showToPlayer = 0;
        };
    };
    class vn_m60_shorty: vn_m60 {
        modes[] = {"FullAuto","AICQB","AIClose","AIMedium","AIFar"};
        class FullAuto: FullAuto {
            showToPlayer = 1;
            aiRateOfFire = 1e-06;
            aiRateOfFireDistance = 50;
            minRange = 2;
            minRangeProbab = 0.9;
            midRange = 25;
            midRangeProbab = 0.7;
            maxRange = 70;
            maxRangeProbab = 0.1;
        };
        class AICQB: FullAuto {
            burst = 6;
            showToPlayer = 0;
            minRange = 0;
            minRangeProbab = 0.9;
            midRange = 50;
            midRangeProbab = 0.7;
            maxRange = 100;
            maxRangeProbab = 0.1;
            aiRateOfFire = 1e-06;
            aiRateOfFireDistance = 50;
        };
        class AIClose: AICQB {
            burst = 5;
            aiRateOfFire = 1;
            aiRateOfFireDistance = 150;
            minRange = 100;
            minRangeProbab = 0.5;
            midRange = 150;
            midRangeProbab = 1;
            maxRange = 250;
            showToPlayer = 0;
            maxRangeProbab = 0.1;
        };
        class AIMedium: AICQB {
            burst = 4;
            minRange = 150;
            minRangeProbab = 0.5;
            midRange = 250;
            midRangeProbab = 1;
            maxRange = 350;
            maxRangeProbab = 0.1;
            aiRateOfFire = 3;
            aiRateOfFireDistance = 250;
            showToPlayer = 0;
        };
        class AIFar: AICQB {
            burst = 3;
            minRange = 300;
            minRangeProbab = 0.5;
            midRange = 500;
            midRangeProbab = 1;
            maxRange = 800;
            maxRangeProbab = 0.5;
            aiRateOfFire = 5;
            aiRateOfFireDistance = 500;
            showToPlayer = 0;
        };
    };
    class vn_m79: vn_rifle {
        modes[] = {"Single","FullAuto","AICQB","AIClose","AIMedium","AIFar","AIOpticmode1","AIOpticmode2"};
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
    class vn_m79_p: vn_pistol {
        modes[] = {"Single"};
        class Single: Single {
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
    class vn_mk1_udg: vn_smg {
        modes[] = {"Single"};
        class Single: Single {
            minRange = 5;
            minRangeProbab = 0.3;
            midRange = 30;
            midRangeProbab = 0.6;
            maxRange = 75;
            maxRangeProbab = 0.1;
            aiRateOfFire = 1;
            aiRateOfFireDistance = 30;
            showToPlayer = 1;
        };
    };
    class vn_mpu: vn_smg {
        modes[] = {"FullAuto","Single","AICQB","AIClose","AIMedium","AIFar"};
        class FullAuto: FullAuto {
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
            minRange = 30;
            minRangeProbab = 0.25;
            midRange = 300;
            midRangeProbab = 0.58;
            maxRange = 600;
            maxRangeProbab = 0.04;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 500;
        };
        class AICQB: FullAuto {
            burst = 6;
            showToPlayer = 0;
            minRange = 0;
            minRangeProbab = 0.9;
            midRange = 50;
            midRangeProbab = 0.7;
            maxRange = 100;
            maxRangeProbab = 0.1;
            aiRateOfFire = 1e-06;
            aiRateOfFireDistance = 50;
        };
        class AIClose: AICQB {
            burst = 1;
            aiRateOfFire = 0.5;
            aiRateOfFireDistance = 150;
            minRange = 50;
            minRangeProbab = 0.5;
            midRange = 150;
            midRangeProbab = 1;
            maxRange = 200;
            showToPlayer = 0;
            maxRangeProbab = 0.1;
        };
        class AIMedium: AICQB {
            burst = 1;
            minRange = 150;
            minRangeProbab = 0.5;
            midRange = 200;
            midRangeProbab = 1;
            maxRange = 250;
            maxRangeProbab = 0.1;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 250;
            showToPlayer = 0;
        };
        class AIFar: AICQB {
            burst = 1;
            minRange = 200;
            minRangeProbab = 0.5;
            midRange = 250;
            midRangeProbab = 1;
            maxRange = 300;
            maxRangeProbab = 0.5;
            aiRateOfFire = 6;
            aiRateOfFireDistance = 300;
            showToPlayer = 0;
        };
    };
    class vn_vz61_p: vn_pistol {
        modes[] = {"Single","FullAuto"};
        class Single: Single {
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
        class FullAuto: Mode_FullAuto {
            aiRateOfFire = 0.001;
            minRange = 0;
            minRangeProbab = 0.3;
            midRange = 15;
            midRangeProbab = 0.6;
            maxRange = 30;
            maxRangeProbab = 0.1;
            aiRateOfFireDistance = 30;
            showToPlayer = 1;
        };
    };
    class vn_vz61: vn_smg {
        modes[] = {"FullAuto","Single","AICQB","AIClose","AIMedium","AIFar"};
        class FullAuto: FullAuto {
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
            minRange = 30;
            minRangeProbab = 0.25;
            midRange = 300;
            midRangeProbab = 0.58;
            maxRange = 600;
            maxRangeProbab = 0.04;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 500;
        };
        class AICQB: FullAuto {
            burst = 6;
            showToPlayer = 0;
            minRange = 0;
            minRangeProbab = 0.9;
            midRange = 50;
            midRangeProbab = 0.7;
            maxRange = 100;
            maxRangeProbab = 0.1;
            aiRateOfFire = 1e-06;
            aiRateOfFireDistance = 50;
        };
        class AIClose: AICQB {
            burst = 1;
            aiRateOfFire = 0.5;
            aiRateOfFireDistance = 150;
            minRange = 50;
            minRangeProbab = 0.5;
            midRange = 150;
            midRangeProbab = 1;
            maxRange = 200;
            showToPlayer = 0;
            maxRangeProbab = 0.1;
        };
        class AIMedium: AICQB {
            burst = 1;
            minRange = 150;
            minRangeProbab = 0.5;
            midRange = 200;
            midRangeProbab = 1;
            maxRange = 250;
            maxRangeProbab = 0.1;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 250;
            showToPlayer = 0;
        };
        class AIFar: AICQB {
            burst = 1;
            minRange = 200;
            minRangeProbab = 0.5;
            midRange = 250;
            midRangeProbab = 1;
            maxRange = 300;
            maxRangeProbab = 0.5;
            aiRateOfFire = 6;
            aiRateOfFireDistance = 300;
            showToPlayer = 0;
        };
    };
    class vn_m1a1_tommy: vn_smg {
        modes[] = {"FullAuto","Single","AICQB","AIClose","AIMedium","AIFar"};
        class FullAuto: FullAuto {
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
            minRange = 30;
            minRangeProbab = 0.25;
            midRange = 300;
            midRangeProbab = 0.58;
            maxRange = 600;
            maxRangeProbab = 0.04;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 500;
        };
        class AICQB: Single {
            burst = 3;
            showToPlayer = 0;
            minRange = 0;
            minRangeProbab = 0.9;
            midRange = 25;
            midRangeProbab = 0.7;
            maxRange = 60;
            maxRangeProbab = 0.1;
            aiRateOfFire = 1e-06;
            aiRateOfFireDistance = 50;
        };
        class AIClose: AICQB {
            burst = 1;
            aiRateOfFire = 1e-06;
            aiRateOfFireDistance = 100;
            minRange = 60;
            minRangeProbab = 0.5;
            midRange = 100;
            midRangeProbab = 1;
            maxRange = 160;
            showToPlayer = 0;
            maxRangeProbab = 0.1;
        };
        class AIMedium: AICQB {
            burst = 1;
            minRange = 100;
            minRangeProbab = 0.5;
            midRange = 150;
            midRangeProbab = 1;
            maxRange = 230;
            maxRangeProbab = 0.1;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 250;
            showToPlayer = 0;
        };
        class AIFar: AICQB {
            burst = 1;
            minRange = 150;
            minRangeProbab = 0.5;
            midRange = 230;
            midRangeProbab = 1;
            maxRange = 250;
            maxRangeProbab = 0.5;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 350;
            showToPlayer = 0;
        };
    };
    class vn_m1928a1_tommy: vn_m1a1_tommy {
        modes[] = {"FullAuto","Single","AICQB","AIClose","AIMedium","AIFar"};
        class FullAuto: FullAuto {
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
    class vn_m1928_tommy: vn_m1a1_tommy {
        modes[] = {"FullAuto","Single","AICQB","AIClose","AIMedium","AIFar"};
        class FullAuto: FullAuto {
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
    class vn_m63a_lmg: vn_rifle {
        modes[] = {"FullAuto","Single","AICQB","AIClose","AIMedium","AIFar"};
        class FullAuto: FullAuto {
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
            minRange = 30;
            minRangeProbab = 0.25;
            midRange = 300;
            midRangeProbab = 0.58;
            maxRange = 600;
            maxRangeProbab = 0.04;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 500;
        };
        class AICQB: Single {
            burst = 3;
            showToPlayer = 0;
            minRange = 0;
            minRangeProbab = 0.9;
            midRange = 50;
            midRangeProbab = 0.7;
            maxRange = 100;
            maxRangeProbab = 0.1;
            aiRateOfFire = 1e-06;
            aiRateOfFireDistance = 50;
        };
        class AIClose: FullAuto {
            burst = 10;
            aiRateOfFire = 1e-06;
            aiRateOfFireDistance = 50;
            minRange = 0;
            minRangeProbab = 0.05;
            midRange = 70;
            midRangeProbab = 0.7;
            maxRange = 150;
            maxRangeProbab = 0.04;
            showToPlayer = 0;
        };
        class AIMedium: AIClose {
            burst = 4;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 300;
            minRange = 75;
            minRangeProbab = 0.05;
            midRange = 250;
            midRangeProbab = 0.7;
            maxRange = 500;
            maxRangeProbab = 0.04;
            showToPlayer = 0;
        };
        class AIFar: AIClose {
            burst = 3;
            aiRateOfFire = 4;
            aiRateOfFireDistance = 600;
            minRange = 300;
            minRangeProbab = 0.05;
            midRange = 700;
            midRangeProbab = 0.6;
            maxRange = 1000;
            maxRangeProbab = 0.1;
            showToPlayer = 0;
        };
    };
    class vn_f1_smg: vn_smg {
        modes[] = {"Single","FullAuto","AICQB","AIClose","AIMedium","AIFar"};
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
        class FullAuto: FullAuto {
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
        class AICQB: FullAuto {
            burst = 6;
            showToPlayer = 0;
            minRange = 0;
            minRangeProbab = 0.9;
            midRange = 50;
            midRangeProbab = 0.7;
            maxRange = 100;
            maxRangeProbab = 0.1;
            aiRateOfFire = 1e-06;
            aiRateOfFireDistance = 50;
        };
        class AIClose: AICQB {
            burst = 1;
            aiRateOfFire = 0.5;
            aiRateOfFireDistance = 150;
            minRange = 50;
            minRangeProbab = 0.5;
            midRange = 150;
            midRangeProbab = 1;
            maxRange = 250;
            showToPlayer = 0;
            maxRangeProbab = 0.1;
        };
        class AIMedium: AICQB {
            burst = 1;
            minRange = 150;
            minRangeProbab = 0.5;
            midRange = 250;
            midRangeProbab = 1;
            maxRange = 300;
            maxRangeProbab = 0.1;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 250;
            showToPlayer = 0;
        };
        class AIFar: AICQB {
            burst = 1;
            minRange = 250;
            minRangeProbab = 0.5;
            midRange = 350;
            midRangeProbab = 1;
            maxRange = 400;
            maxRangeProbab = 0.5;
            aiRateOfFire = 5;
            aiRateOfFireDistance = 300;
            showToPlayer = 0;
        };
    };
    class vn_m1_garand: vn_rifle762 {
        modes[] = {"Single","AICQB","AIClose","AIMedium","AIFar","AIOpticmode1","AIOpticmode2"};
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
        class AICQB: Single {
            showToPlayer = 0;
            minRange = 0;
            minRangeProbab = 1;
            midRange = 50;
            midRangeProbab = 1;
            maxRange = 100;
            maxRangeProbab = 0.5;
            aiRateOfFire = 0.1;
            aiRateOfFireDistance = 50;
            burst = 1;
        };
        class AIClose: AICQB {
            minRange = 50;
            minRangeProbab = 0.5;
            midRange = 150;
            midRangeProbab = 1;
            maxRange = 250;
            aiRateOfFire = 1;
            aiRateOfFireDistance = 150;
            showToPlayer = 0;
            maxRangeProbab = 0.5;
            burst = 1;
        };
        class AIMedium: AICQB {
            minRange = 150;
            minRangeProbab = 0.5;
            midRange = 250;
            midRangeProbab = 1;
            maxRange = 350;
            maxRangeProbab = 0.1;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 250;
            showToPlayer = 0;
            burst = 1;
        };
        class AIFar: AICQB {
            minRange = 250;
            minRangeProbab = 0.5;
            midRange = 350;
            midRangeProbab = 1;
            maxRange = 550;
            maxRangeProbab = 0.5;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 350;
            showToPlayer = 0;
            burst = 1;
        };
        class AIOpticmode1: AICQB {

        };
        class AIOpticmode2: AICQB {

        };
    };
    class vn_l1a1_01: vn_rifle762 {
        modes[] = {"Single","AICQB","AIClose","AIMedium","AIFar","AIOpticmode1","AIOpticmode2"};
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
        class FullAuto: FullAuto {

        };
        class AICQB: FullAuto {
            burst = 3;
            showToPlayer = 0;
            minRange = 0;
            minRangeProbab = 0.9;
            midRange = 50;
            midRangeProbab = 0.7;
            maxRange = 100;
            maxRangeProbab = 0.1;
            aiRateOfFire = 1e-06;
            aiRateOfFireDistance = 50;
        };
        class AIClose: AICQB {
            burst = 1;
            aiRateOfFire = 1;
            aiRateOfFireDistance = 150;
            minRange = 50;
            minRangeProbab = 0.5;
            midRange = 150;
            midRangeProbab = 1;
            maxRange = 250;
            showToPlayer = 0;
            maxRangeProbab = 0.1;
        };
        class AIMedium: AICQB {
            burst = 1;
            minRange = 150;
            minRangeProbab = 0.5;
            midRange = 250;
            midRangeProbab = 1;
            maxRange = 350;
            maxRangeProbab = 0.1;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 250;
            showToPlayer = 0;
        };
        class AIFar: AICQB {
            minRange = 250;
            minRangeProbab = 0.5;
            midRange = 350;
            midRangeProbab = 1;
            maxRange = 550;
            maxRangeProbab = 0.5;
            aiRateOfFire = 3;
            aiRateOfFireDistance = 350;
            burst = 3;
            showToPlayer = 0;
        };
        class AIOpticmode1: AICQB {

        };
        class AIOpticmode2: AICQB {

        };
    };
    class vn_vz54: vn_rifle762 {
        modes[] = {"Single","AICQB","AIClose","AIMedium","AIFar","AIOpticmode1","AIOpticmode2"};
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
        class AICQB: Single {
            showToPlayer = 0;
            minRange = 0;
            minRangeProbab = 1;
            midRange = 50;
            midRangeProbab = 1;
            maxRange = 100;
            maxRangeProbab = 0.5;
            aiRateOfFire = 1;
            aiRateOfFireDistance = 50;
            burst = 1;
        };
        class AIClose: AICQB {
            minRange = 50;
            minRangeProbab = 0.5;
            midRange = 150;
            midRangeProbab = 1;
            maxRange = 250;
            aiRateOfFire = 1.4;
            aiRateOfFireDistance = 100;
            showToPlayer = 0;
            maxRangeProbab = 0.5;
            burst = 1;
        };
        class AIMedium: AICQB {
            minRange = 250;
            minRangeProbab = 0.5;
            midRange = 350;
            midRangeProbab = 1;
            maxRange = 450;
            maxRangeProbab = 0.1;
            aiRateOfFire = 2.4;
            aiRateOfFireDistance = 250;
            showToPlayer = 0;
            burst = 1;
        };
        class AIFar: AICQB {
            minRange = 350;
            minRangeProbab = 0.5;
            midRange = 500;
            midRangeProbab = 1;
            maxRange = 600;
            maxRangeProbab = 0.5;
            aiRateOfFire = 3.4;
            aiRateOfFireDistance = 450;
            showToPlayer = 0;
            burst = 1;
        };
        class AIOpticmode1: AICQB {

        };
        class AIOpticmode2: AICQB {

        };
    };
    class vn_m1918: vn_lmg {
        modes[] = {"FullAutoSlow","FullAuto","AIClose","AIMedium","AIFar"};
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
        class FullAutoSlow: FullAuto {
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
        class AIClose: FullAuto {
            burst = 10;
            aiRateOfFire = 1e-06;
            aiRateOfFireDistance = 50;
            minRange = 0;
            minRangeProbab = 0.05;
            midRange = 70;
            midRangeProbab = 0.7;
            maxRange = 150;
            maxRangeProbab = 0.04;
            showToPlayer = 0;
        };
        class AIMedium: AIClose {
            burst = 4;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 300;
            minRange = 75;
            minRangeProbab = 0.05;
            midRange = 250;
            midRangeProbab = 0.7;
            maxRange = 500;
            maxRangeProbab = 0.04;
            showToPlayer = 0;
        };
        class AIFar: AIClose {
            burst = 3;
            aiRateOfFire = 4;
            aiRateOfFireDistance = 600;
            minRange = 300;
            minRangeProbab = 0.05;
            midRange = 700;
            midRangeProbab = 0.6;
            maxRange = 1000;
            maxRangeProbab = 0.1;
            showToPlayer = 0;
        };
    };
    class vn_type64: vn_pistol {
        modes[] = {"Single"};
        class Single: Single {
            minRange = 5;
            minRangeProbab = 0.3;
            midRange = 30;
            midRangeProbab = 0.6;
            maxRange = 75;
            maxRangeProbab = 0.1;
            aiRateOfFire = 1;
            aiRateOfFireDistance = 30;
            showToPlayer = 1;
        };
    };
    class vn_ppk: vn_pistol {
        modes[] = {"Single"};
        class Single: Single {
            minRange = 5;
            minRangeProbab = 0.3;
            midRange = 30;
            midRangeProbab = 0.6;
            maxRange = 75;
            maxRangeProbab = 0.1;
            aiRateOfFire = 1;
            aiRateOfFireDistance = 30;
            showToPlayer = 1;
        };
    };
    class vn_p38: vn_pistol {
        modes[] = {"Single"};
        class Single: Single {
            minRange = 5;
            minRangeProbab = 0.3;
            midRange = 30;
            midRangeProbab = 0.6;
            maxRange = 75;
            maxRangeProbab = 0.1;
            aiRateOfFire = 1;
            aiRateOfFireDistance = 30;
            showToPlayer = 1;
        };
    };
    class vn_type64_smg: vn_smg {
        modes[] = {"FullAuto","Single","AICQB","AIClose","AIMedium","AIFar"};
        class FullAuto: FullAuto {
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
            minRange = 30;
            minRangeProbab = 0.25;
            midRange = 300;
            midRangeProbab = 0.58;
            maxRange = 600;
            maxRangeProbab = 0.04;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 500;
        };
        class AICQB: Single {
            burst = 3;
            showToPlayer = 0;
            minRange = 0;
            minRangeProbab = 0.9;
            midRange = 25;
            midRangeProbab = 0.7;
            maxRange = 60;
            maxRangeProbab = 0.1;
            aiRateOfFire = 1e-06;
            aiRateOfFireDistance = 50;
        };
        class AIClose: AICQB {
            burst = 1;
            aiRateOfFire = 1e-06;
            aiRateOfFireDistance = 100;
            minRange = 60;
            minRangeProbab = 0.5;
            midRange = 100;
            midRangeProbab = 1;
            maxRange = 160;
            showToPlayer = 0;
            maxRangeProbab = 0.1;
        };
        class AIMedium: AICQB {
            burst = 1;
            minRange = 100;
            minRangeProbab = 0.5;
            midRange = 150;
            midRangeProbab = 1;
            maxRange = 230;
            maxRangeProbab = 0.1;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 250;
            showToPlayer = 0;
        };
        class AIFar: AICQB {
            burst = 1;
            minRange = 150;
            minRangeProbab = 0.5;
            midRange = 230;
            midRangeProbab = 1;
            maxRange = 250;
            maxRangeProbab = 0.5;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 350;
            showToPlayer = 0;
        };
    };
    class vn_l2a3: vn_smg {
        modes[] = {"FullAuto","Single","AICQB","AIClose","AIMedium","AIFar"};
        class FullAuto: FullAuto {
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
            minRange = 30;
            minRangeProbab = 0.25;
            midRange = 300;
            midRangeProbab = 0.58;
            maxRange = 600;
            maxRangeProbab = 0.04;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 500;
        };
        class AICQB: FullAuto {
            burst = 6;
            showToPlayer = 0;
            minRange = 0;
            minRangeProbab = 0.9;
            midRange = 50;
            midRangeProbab = 0.7;
            maxRange = 100;
            maxRangeProbab = 0.1;
            aiRateOfFire = 1e-06;
            aiRateOfFireDistance = 50;
        };
        class AIClose: AICQB {
            burst = 1;
            aiRateOfFire = 0.5;
            aiRateOfFireDistance = 150;
            minRange = 50;
            minRangeProbab = 0.5;
            midRange = 150;
            midRangeProbab = 1;
            maxRange = 250;
            showToPlayer = 0;
            maxRangeProbab = 0.1;
        };
        class AIMedium: AICQB {
            burst = 1;
            minRange = 150;
            minRangeProbab = 0.5;
            midRange = 250;
            midRangeProbab = 1;
            maxRange = 300;
            maxRangeProbab = 0.1;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 250;
            showToPlayer = 0;
        };
        class AIFar: AICQB {
            burst = 1;
            minRange = 250;
            minRangeProbab = 0.5;
            midRange = 350;
            midRangeProbab = 1;
            maxRange = 400;
            maxRangeProbab = 0.5;
            aiRateOfFire = 5;
            aiRateOfFireDistance = 300;
            showToPlayer = 0;
        };
    };
    class vn_l34a1: vn_l2a3 {
        modes[] = {"FullAuto","Single","AICQB","AIClose","AIMedium","AIFar"};
        class FullAuto: FullAuto {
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
    class vn_l34a1_xm148: vn_l2a3 {
        modes[] = {"FullAuto","Single","AICQB","AIClose","AIMedium","AIFar"};
        class FullAuto: FullAuto {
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
    class vn_kbkg: vn_rifle {
        modes[] = {"FullAuto","Single","AICQB","AIClose","AIMedium","AIFar"};
        class FullAuto: FullAuto {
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
            minRange = 30;
            minRangeProbab = 0.25;
            midRange = 300;
            midRangeProbab = 0.58;
            maxRange = 600;
            maxRangeProbab = 0.04;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 500;
        };
        class AICQB: Single {
            burst = 3;
            showToPlayer = 0;
            minRange = 0;
            minRangeProbab = 0.9;
            midRange = 50;
            midRangeProbab = 0.7;
            maxRange = 100;
            maxRangeProbab = 0.1;
            aiRateOfFire = 1e-06;
            aiRateOfFireDistance = 50;
        };
        class AIClose: AICQB {
            burst = 1;
            aiRateOfFire = 1;
            aiRateOfFireDistance = 150;
            minRange = 100;
            minRangeProbab = 0.5;
            midRange = 150;
            midRangeProbab = 1;
            maxRange = 250;
            showToPlayer = 0;
            maxRangeProbab = 0.1;
        };
        class AIMedium: AICQB {
            burst = 1;
            minRange = 150;
            minRangeProbab = 0.5;
            midRange = 250;
            midRangeProbab = 1;
            maxRange = 350;
            maxRangeProbab = 0.1;
            aiRateOfFire = 3;
            aiRateOfFireDistance = 250;
            showToPlayer = 0;
        };
        class AIFar: AICQB {
            burst = 1;
            minRange = 300;
            minRangeProbab = 0.5;
            midRange = 500;
            midRangeProbab = 1;
            maxRange = 800;
            maxRangeProbab = 0.5;
            aiRateOfFire = 5;
            aiRateOfFireDistance = 500;
            showToPlayer = 0;
        };
    };
    class vn_ak_01: vn_type56 {
        modes[] = {"FullAuto","Single","AICQB","AIClose","AIMedium","AIFar"};
        class FullAuto: FullAuto {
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
    class vn_m1903: vn_rifle762 {
        modes[] = {"Single","AICQB","AIClose","AIMedium","AIFar","AIOpticmode1","AIOpticmode2"};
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
        class AICQB: Single {
            showToPlayer = 0;
            minRange = 0;
            minRangeProbab = 1;
            midRange = 50;
            midRangeProbab = 1;
            maxRange = 100;
            maxRangeProbab = 0.5;
            aiRateOfFire = 1;
            aiRateOfFireDistance = 50;
            burst = 1;
        };
        class AIClose: AICQB {
            minRange = 50;
            minRangeProbab = 0.5;
            midRange = 150;
            midRangeProbab = 1;
            maxRange = 250;
            aiRateOfFire = 1.5;
            aiRateOfFireDistance = 100;
            showToPlayer = 0;
            maxRangeProbab = 0.5;
            burst = 1;
        };
        class AIMedium: AICQB {
            minRange = 250;
            minRangeProbab = 0.5;
            midRange = 350;
            midRangeProbab = 1;
            maxRange = 450;
            maxRangeProbab = 0.1;
            aiRateOfFire = 2.5;
            aiRateOfFireDistance = 250;
            showToPlayer = 0;
            burst = 1;
        };
        class AIFar: AICQB {
            minRange = 350;
            minRangeProbab = 0.5;
            midRange = 500;
            midRangeProbab = 1;
            maxRange = 600;
            maxRangeProbab = 0.5;
            aiRateOfFire = 3.5;
            aiRateOfFireDistance = 450;
            showToPlayer = 0;
            burst = 1;
        };
        class AIOpticmode1: AICQB {

        };
        class AIOpticmode2: AICQB {

        };
    };
    class vn_svd: vn_rifle762 {
        modes[] = {"Single","AICQB","AIClose","AIMedium","AIFar","AIOpticmode1","AIOpticmode2"};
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
        class AICQB: Single {
            showToPlayer = 0;
            minRange = 0;
            minRangeProbab = 1;
            midRange = 50;
            midRangeProbab = 1;
            maxRange = 100;
            maxRangeProbab = 0.5;
            aiRateOfFire = 0.1;
            aiRateOfFireDistance = 50;
            burst = 1;
        };
        class AIClose: AICQB {
            minRange = 50;
            minRangeProbab = 0.5;
            midRange = 150;
            midRangeProbab = 1;
            maxRange = 250;
            aiRateOfFire = 1;
            aiRateOfFireDistance = 150;
            showToPlayer = 0;
            maxRangeProbab = 0.5;
            burst = 1;
        };
        class AIMedium: AICQB {
            minRange = 150;
            minRangeProbab = 0.5;
            midRange = 250;
            midRangeProbab = 1;
            maxRange = 350;
            maxRangeProbab = 0.1;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 250;
            showToPlayer = 0;
            burst = 1;
        };
        class AIFar: AICQB {
            minRange = 250;
            minRangeProbab = 0.5;
            midRange = 350;
            midRangeProbab = 1;
            maxRange = 550;
            maxRangeProbab = 0.5;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 350;
            showToPlayer = 0;
            burst = 1;
        };
        class AIOpticmode1: AICQB {

        };
        class AIOpticmode2: AICQB {

        };
    };
    class vn_m36: vn_rifle762 {
        modes[] = {"Single","AICQB","AIClose","AIMedium","AIFar","AIOpticmode1","AIOpticmode2"};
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
        class AICQB: Single {
            showToPlayer = 0;
            minRange = 0;
            minRangeProbab = 1;
            midRange = 50;
            midRangeProbab = 1;
            maxRange = 100;
            maxRangeProbab = 0.5;
            aiRateOfFire = 1;
            aiRateOfFireDistance = 50;
            burst = 1;
        };
        class AIClose: AICQB {
            minRange = 50;
            minRangeProbab = 0.5;
            midRange = 150;
            midRangeProbab = 1;
            maxRange = 250;
            aiRateOfFire = 1.5;
            aiRateOfFireDistance = 100;
            showToPlayer = 0;
            maxRangeProbab = 0.5;
            burst = 1;
        };
        class AIMedium: AICQB {
            minRange = 250;
            minRangeProbab = 0.5;
            midRange = 350;
            midRangeProbab = 1;
            maxRange = 450;
            maxRangeProbab = 0.1;
            aiRateOfFire = 2.5;
            aiRateOfFireDistance = 250;
            showToPlayer = 0;
            burst = 1;
        };
        class AIFar: AICQB {
            minRange = 350;
            minRangeProbab = 0.5;
            midRange = 500;
            midRangeProbab = 1;
            maxRange = 600;
            maxRangeProbab = 0.5;
            aiRateOfFire = 3.5;
            aiRateOfFireDistance = 450;
            showToPlayer = 0;
            burst = 1;
        };
        class AIOpticmode1: AICQB {

        };
        class AIOpticmode2: AICQB {

        };
    };
    class vn_k98k: vn_rifle762 {
        modes[] = {"Single","AICQB","AIClose","AIMedium","AIFar","AIOpticmode1","AIOpticmode2"};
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
        class AICQB: Single {
            showToPlayer = 0;
            minRange = 0;
            minRangeProbab = 1;
            midRange = 50;
            midRangeProbab = 1;
            maxRange = 100;
            maxRangeProbab = 0.5;
            aiRateOfFire = 1;
            aiRateOfFireDistance = 50;
            burst = 1;
        };
        class AIClose: AICQB {
            minRange = 50;
            minRangeProbab = 0.5;
            midRange = 150;
            midRangeProbab = 1;
            maxRange = 250;
            aiRateOfFire = 1.5;
            aiRateOfFireDistance = 100;
            showToPlayer = 0;
            maxRangeProbab = 0.5;
            burst = 1;
        };
        class AIMedium: AICQB {
            minRange = 250;
            minRangeProbab = 0.5;
            midRange = 350;
            midRangeProbab = 1;
            maxRange = 450;
            maxRangeProbab = 0.1;
            aiRateOfFire = 2.5;
            aiRateOfFireDistance = 250;
            showToPlayer = 0;
            burst = 1;
        };
        class AIFar: AICQB {
            minRange = 350;
            minRangeProbab = 0.5;
            midRange = 500;
            midRangeProbab = 1;
            maxRange = 600;
            maxRangeProbab = 0.5;
            aiRateOfFire = 3.5;
            aiRateOfFireDistance = 450;
            showToPlayer = 0;
            burst = 1;
        };
        class AIOpticmode1: AICQB {

        };
        class AIOpticmode2: AICQB {

        };
    };
    class vn_m14a1: vn_m14 {
        modes[] = {"Single","FullAuto","AICQB","AIClose","AIMedium","AIFar","AIOpticmode1","AIOpticmode2"};
    };
    class vn_m14a1_shorty: vn_m14a1 {
        modes[] = {"Single","FullAuto","AICQB","AIClose","AIMedium","AIFar","AIOpticmode1","AIOpticmode2"};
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
        class FullAuto: FullAuto {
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
        class AICQB: AICQB {
            burst = 3;
            showToPlayer = 0;
            minRange = 0;
            minRangeProbab = 0.9;
            midRange = 50;
            midRangeProbab = 0.7;
            maxRange = 100;
            maxRangeProbab = 0.1;
            aiRateOfFire = 1e-06;
            aiRateOfFireDistance = 50;
        };
        class AIClose: AIClose {
            burst = 1;
            aiRateOfFire = 1;
            aiRateOfFireDistance = 150;
            minRange = 50;
            minRangeProbab = 0.5;
            midRange = 150;
            midRangeProbab = 1;
            maxRange = 250;
            showToPlayer = 0;
            maxRangeProbab = 0.1;
        };
        class AIMedium: AIMedium {
            burst = 1;
            minRange = 150;
            minRangeProbab = 0.5;
            midRange = 250;
            midRangeProbab = 1;
            maxRange = 350;
            maxRangeProbab = 0.1;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 250;
            showToPlayer = 0;
        };
        class AIFar: AIFar {
            minRange = 250;
            minRangeProbab = 0.5;
            midRange = 350;
            midRangeProbab = 1;
            maxRange = 550;
            maxRangeProbab = 0.5;
            aiRateOfFire = 3;
            aiRateOfFireDistance = 350;
            burst = 3;
            showToPlayer = 0;
        };
        class AIOpticmode1: AIOpticmode1 {

        };
        class AIOpticmode2: AIOpticmode2 {

        };
    };
    class vn_m1carbine_shorty: vn_rifle762 {
        modes[] = {"Single","AICQB","AIClose","AIMedium","AIFar","AIOpticmode1","AIOpticmode2"};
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
        class AICQB: Single {
            showToPlayer = 0;
            minRange = 0;
            minRangeProbab = 1;
            midRange = 50;
            midRangeProbab = 1;
            maxRange = 100;
            maxRangeProbab = 0.5;
            aiRateOfFire = 0.1;
            aiRateOfFireDistance = 50;
            burst = 1;
        };
        class AIClose: AICQB {
            minRange = 50;
            minRangeProbab = 0.5;
            midRange = 150;
            midRangeProbab = 1;
            maxRange = 250;
            aiRateOfFire = 1;
            aiRateOfFireDistance = 150;
            showToPlayer = 0;
            maxRangeProbab = 0.5;
            burst = 1;
        };
        class AIMedium: AICQB {
            minRange = 150;
            minRangeProbab = 0.5;
            midRange = 250;
            midRangeProbab = 1;
            maxRange = 350;
            maxRangeProbab = 0.1;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 250;
            showToPlayer = 0;
            burst = 1;
        };
        class AIFar: AICQB {
            minRange = 250;
            minRangeProbab = 0.5;
            midRange = 350;
            midRangeProbab = 1;
            maxRange = 550;
            maxRangeProbab = 0.5;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 350;
            showToPlayer = 0;
            burst = 1;
        };
        class AIOpticmode1: AICQB {

        };
        class AIOpticmode2: AICQB {

        };
    };
    class vn_l4: vn_lmg {
        modes[] = {"FullAuto","Single","AIClose","AIMedium","AIFar"};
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
        class AIClose: FullAuto {
            burst = 10;
            aiRateOfFire = 1e-06;
            aiRateOfFireDistance = 50;
            minRange = 0;
            minRangeProbab = 0.05;
            midRange = 70;
            midRangeProbab = 0.7;
            maxRange = 150;
            maxRangeProbab = 0.04;
            showToPlayer = 0;
        };
        class AIMedium: AIClose {
            burst = 4;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 300;
            minRange = 75;
            minRangeProbab = 0.05;
            midRange = 250;
            midRangeProbab = 0.7;
            maxRange = 500;
            maxRangeProbab = 0.04;
            showToPlayer = 0;
        };
        class AIFar: AIClose {
            burst = 3;
            aiRateOfFire = 4;
            aiRateOfFireDistance = 600;
            minRange = 300;
            minRangeProbab = 0.05;
            midRange = 700;
            midRangeProbab = 0.6;
            maxRange = 1000;
            maxRangeProbab = 0.1;
            showToPlayer = 0;
        };
    };
    class vn_mg42: vn_lmg {
        modes[] = {"FullAuto","Single","AIClose","AIMedium","AIFar"};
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
        class AIClose: FullAuto {
            burst = 10;
            aiRateOfFire = 1e-06;
            aiRateOfFireDistance = 50;
            minRange = 0;
            minRangeProbab = 0.05;
            midRange = 70;
            midRangeProbab = 0.7;
            maxRange = 150;
            maxRangeProbab = 0.04;
            showToPlayer = 0;
        };
        class AIMedium: AIClose {
            burst = 4;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 300;
            minRange = 75;
            minRangeProbab = 0.05;
            midRange = 250;
            midRangeProbab = 0.7;
            maxRange = 500;
            maxRangeProbab = 0.04;
            showToPlayer = 0;
        };
        class AIFar: AIClose {
            burst = 3;
            aiRateOfFire = 4;
            aiRateOfFireDistance = 600;
            minRange = 300;
            minRangeProbab = 0.05;
            midRange = 700;
            midRangeProbab = 0.6;
            maxRange = 1000;
            maxRangeProbab = 0.1;
            showToPlayer = 0;
        };
    };
};

