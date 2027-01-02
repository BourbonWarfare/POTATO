class gm_FullAuto;
class gm_Burst;
class gm_SemiAuto;
class CfgWeapons {
    class gm_machineGun_base;
    class gm_rifle_base;
    class gm_pistol_base;
    class gm_mg3_base: gm_machineGun_base {
        modes[] = {"Fullauto","ai_FullAuto_close","ai_FullAuto_short","ai_FullAuto_medium","ai_FullAuto_far"};
        class Fullauto: gm_FullAuto {
            aiRateOfFire = 1;
            minRange = 0;
            minRangeProbab = 0.3;
            midRange = 5;
            midRangeProbab = 0.58;
            maxRange = 10;
            maxRangeProbab = 0.04;
            showToPlayer = 1;
            aiRateOfFireDistance = 500;
        };
        class ai_FullAuto_close: Fullauto {
            burst = 5;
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
        class ai_FullAuto_short: ai_FullAuto_close {
            burst = 4;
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
        class ai_FullAuto_medium: ai_FullAuto_close {
            burst = 3;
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
        class ai_FullAuto_far: ai_FullAuto_medium {
            burst = 2;
            aiRateOfFire = 10;
            aiRateOfFireDistance = 1000;
            minRange = 300;
            minRangeProbab = 0.05;
            midRange = 500;
            midRangeProbab = 0.4;
            maxRange = 650;
            maxRangeProbab = 0.01;
            showToPlayer = 0;
        };
    };
    class gm_mg3_veh_base: gm_mg3_base {
        modes[] = {"Fullauto","ai_FullAuto_close","ai_FullAuto_short","ai_FullAuto_medium","ai_FullAuto_far"};
        class Fullauto: Fullauto {
            aiRateOfFire = 1;
            minRange = 0;
            minRangeProbab = 0.3;
            midRange = 5;
            midRangeProbab = 0.58;
            maxRange = 10;
            maxRangeProbab = 0.04;
            showToPlayer = 1;
            aiRateOfFireDistance = 500;
        };
        class ai_FullAuto_close: ai_FullAuto_close {
            burst = 5;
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
    };
    class gm_pk_base: gm_machineGun_base {
        modes[] = {"Fullauto","ai_FullAuto_close","ai_FullAuto_short","ai_FullAuto_medium","ai_FullAuto_far"};
        class Fullauto: gm_FullAuto {
            minRange = 0;
            minRangeProbab = 0.3;
            midRange = 5;
            midRangeProbab = 0.58;
            maxRange = 10;
            maxRangeProbab = 0.04;
            aiRateOfFire = 1e-06;
            showToPlayer = 1;
            aiRateOfFireDistance = 500;
        };
        class ai_FullAuto_close: Fullauto {
            burst = 5;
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
        class ai_FullAuto_short: ai_FullAuto_close {
            burst = 4;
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
        class ai_FullAuto_medium: ai_FullAuto_close {
            burst = 3;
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
        class ai_FullAuto_far: ai_FullAuto_medium {
            burst = 2;
            aiRateOfFire = 10;
            aiRateOfFireDistance = 1000;
            minRange = 300;
            minRangeProbab = 0.05;
            midRange = 500;
            midRangeProbab = 0.4;
            maxRange = 650;
            maxRangeProbab = 0.01;
            showToPlayer = 0;
        };
    };
    class gm_pkt_base: gm_pk_base {
        modes[] = {"Fullauto","ai_FullAuto_close","ai_FullAuto_short","ai_FullAuto_medium","ai_FullAuto_far"};
        class Fullauto: Fullauto {
            minRange = 0;
            minRangeProbab = 0.3;
            midRange = 5;
            midRangeProbab = 0.58;
            maxRange = 10;
            maxRangeProbab = 0.04;
            aiRateOfFire = 1e-06;
            showToPlayer = 1;
            aiRateOfFireDistance = 500;
        };
    };
    class gm_pkt_veh_base: gm_pkt_base {
        modes[] = {"Fullauto","ai_FullAuto_close","ai_FullAuto_short","ai_FullAuto_medium","ai_FullAuto_far"};
        class Fullauto: gm_FullAuto {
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
    class gm_pkt_coax: gm_pkt_veh_base {
        modes[] = {"Fullauto","ai_FullAuto_close","ai_FullAuto_short","ai_FullAuto_medium","ai_FullAuto_far"};
        class Fullauto: gm_FullAuto {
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
    class gm_pkt_quad_mi2: gm_pkt_coax {
        modes[] = {"Fullauto","ai_FullAuto_close","ai_FullAuto_short","ai_FullAuto_medium"};
        class Fullauto: gm_FullAuto {
            minRange = 0;
            minRangeProbab = 0.3;
            midRange = 5;
            midRangeProbab = 0.58;
            maxRange = 10;
            maxRangeProbab = 0.04;
            aiRateOfFire = 1e-06;
            showToPlayer = 1;
            aiRateOfFireDistance = 500;
        };
        class ai_FullAuto_close: Fullauto {
            burst = 100;
            aiRateOfFire = 0.5;
            aiRateOfFireDistance = 50;
            minRange = 10*2;
            minRangeProbab = 0.05;
            midRange = 20*2;
            midRangeProbab = 0.7;
            maxRange = 50*2;
            maxRangeProbab = 0.04;
            showToPlayer = 0;
        };
        class ai_FullAuto_short: ai_FullAuto_close {
            burst = 75;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 300;
            minRange = 50*2;
            minRangeProbab = 0.05;
            midRange = 150*2;
            midRangeProbab = 0.7;
            maxRange = 300*2;
            maxRangeProbab = 0.04;
            showToPlayer = 0;
        };
        class ai_FullAuto_medium: ai_FullAuto_close {
            burst = 50;
            aiRateOfFire = 4;
            aiRateOfFireDistance = 600;
            minRange = 200*2;
            minRangeProbab = 0.05;
            midRange = 300*2;
            midRangeProbab = 0.7;
            maxRange = 500*2;
            maxRangeProbab = 0.1;
            showToPlayer = 0;
        };
    };
    class gm_sgm_base: gm_machineGun_base {
        modes[] = {"Fullauto","ai_FullAuto_close","ai_FullAuto_short","ai_FullAuto_medium","ai_FullAuto_far"};
        class Fullauto: gm_FullAuto {
            minRange = 0;
            minRangeProbab = 0.3;
            midRange = 5;
            midRangeProbab = 0.58;
            maxRange = 10;
            maxRangeProbab = 0.04;
            aiRateOfFire = 1e-06;
            showToPlayer = 1;
            aiRateOfFireDistance = 500;
        };
        class ai_FullAuto_close: Fullauto {
            burst = 5;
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
        class ai_FullAuto_short: ai_FullAuto_close {
            burst = 4;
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
        class ai_FullAuto_medium: ai_FullAuto_close {
            burst = 3;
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
        class ai_FullAuto_far: ai_FullAuto_medium {
            burst = 2;
            aiRateOfFire = 10;
            aiRateOfFireDistance = 1000;
            minRange = 300;
            minRangeProbab = 0.05;
            midRange = 500;
            midRangeProbab = 0.4;
            maxRange = 650;
            maxRangeProbab = 0.01;
            showToPlayer = 0;
        };
    };
    class gm_mp2_base: gm_rifle_base {
        modes[] = {"SemiAuto","Fullauto"};
        class SemiAuto: gm_SemiAuto {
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
        class Fullauto: gm_FullAuto {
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
    class gm_mp5_base: gm_rifle_base {
        modes[] = {"SemiAuto","Fullauto","SemiAuto_optics_close","SemiAuto_optics_medium","SemiAuto_optics_far"};
        class SemiAuto: gm_SemiAuto {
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
        class Fullauto: gm_FullAuto {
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
        class SemiAuto_optics_close: SemiAuto {};
        class SemiAuto_optics_medium: SemiAuto_optics_close {};
        class SemiAuto_optics_far: SemiAuto_optics_medium {};
        class Burst: gm_Burst {};
    };
    class gm_mp5sd_base: gm_mp5_base {
        modes[] = {"SemiAuto","Fullauto","SemiAuto_optics_close","SemiAuto_optics_medium","SemiAuto_optics_far"};
        class SemiAuto: SemiAuto {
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
        class Fullauto: Fullauto {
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
        class SemiAuto_optics_close: SemiAuto_optics_close {};
        class SemiAuto_optics_medium: SemiAuto_optics_medium {};
        class SemiAuto_optics_far: SemiAuto_optics_far {};
        class Burst: Burst {};
    };
    class gm_pm63_base: gm_rifle_base {
        modes[] = {"SemiAuto","Fullauto"};
        class SemiAuto: gm_SemiAuto {
            minRange = 2;
            minRangeProbab = 0.3;
            midRange = 50;
            midRangeProbab = 0.7;
            maxRange = 75;
            maxRangeProbab = 0.05;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 150;
            showToPlayer = 1;
        };
        class Fullauto: gm_FullAuto {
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
    class gm_lp1_base: gm_pistol_base {
        modes[] = {"manual"};
        class manual: gm_SemiAuto {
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
    class gm_p1_base: gm_pistol_base {
        modes[] = {"manual"};
        class manual: gm_SemiAuto {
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
    class gm_p1sd_base: gm_p1_base {
        modes[] = {"manual"};
        class manual: manual {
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
    class gm_p210_base: gm_pistol_base {
        modes[] = {"manual"};
        class manual: gm_SemiAuto {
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
    class gm_p2a1_base: gm_pistol_base {
        modes[] = {"manual"};
        class manual: gm_SemiAuto {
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
    class gm_pm_base: gm_pistol_base {
        modes[] = {"manual"};
        class manual: gm_SemiAuto {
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
    class gm_ak47_base: gm_rifle_base {
        modes[] = {"SemiAuto","Fullauto"};
        class SemiAuto: gm_SemiAuto {
            minRange = 2;
            minRangeProbab = 0.3;
            midRange = 325;
            midRangeProbab = 0.7;
            maxRange = 450;
            maxRangeProbab = 0.05;
            showToPlayer = 1;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 500;
        };
        class Fullauto: gm_FullAuto {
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
    class gm_akm_base: gm_ak47_base {
        modes[] = {"SemiAuto","Fullauto"};
    };
    class gm_akms_base: gm_akm_base {
        modes[] = {"SemiAuto","Fullauto"};
    };
    class gm_akmsn_base: gm_akms_base {
        modes[] = {"SemiAuto","Fullauto"};
    };
    class gm_mpikms72k_base: gm_akmsn_base {
        modes[] = {"SemiAuto","Fullauto"};
    };
    class gm_mpikms72ksd_base: gm_mpikms72k_base {
        modes[] = {"SemiAuto"};
        class SemiAuto: SemiAuto {
            minRange = 2;
            minRangeProbab = 0.3;
            midRange = 325;
            midRangeProbab = 0.7;
            maxRange = 450;
            maxRangeProbab = 0.05;
            showToPlayer = 1;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 500;
        };
    };
    class gm_mpikms72k_brn: gm_mpikms72k_base {
        modes[] = {"SemiAuto","Fullauto"};
        class SemiAuto: SemiAuto {
            minRange = 2;
            minRangeProbab = 0.3;
            midRange = 325;
            midRangeProbab = 0.7;
            maxRange = 450;
            maxRangeProbab = 0.05;
            showToPlayer = 1;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 500;
        };
        class Fullauto: Fullauto {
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
    class gm_mpikms72k_blk: gm_mpikms72k_base {
        modes[] = {"SemiAuto","Fullauto"};
        class SemiAuto: SemiAuto {
            minRange = 2;
            minRangeProbab = 0.3;
            midRange = 325;
            midRangeProbab = 0.7;
            maxRange = 450;
            maxRangeProbab = 0.05;
            showToPlayer = 1;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 500;
        };
        class Fullauto: Fullauto {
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
    class gm_mpikms72k_prp: gm_mpikms72k_base {
        modes[] = {"SemiAuto","Fullauto"};
        class SemiAuto: SemiAuto {
            minRange = 2;
            minRangeProbab = 0.3;
            midRange = 325;
            midRangeProbab = 0.7;
            maxRange = 450;
            maxRangeProbab = 0.05;
            showToPlayer = 1;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 500;
        };
        class Fullauto: Fullauto {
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
    class gm_rpk_base: gm_ak47_base {
        modes[] = {"SemiAuto","Fullauto","ai_FullAuto_close","ai_FullAuto_medium","ai_FullAuto_far"};
        class SemiAuto: gm_SemiAuto {
            minRange = 0;
            midRange = 0;
            maxRange = 0;
            aiRateOfFire = 1e-06;
            showToPlayer = 1;
            minRangeProbab = 0.25;
            midRangeProbab = 0.58;
            maxRangeProbab = 0.04;
            aiRateOfFireDistance = 500;
        };
        class Fullauto: gm_FullAuto {
            minRange = 0;
            midRange = 0;
            maxRange = 0;
            aiRateOfFire = 1e-06;
            minRangeProbab = 0.2;
            midRangeProbab = 0.58;
            maxRangeProbab = 0.04;
            showToPlayer = 1;
            aiRateOfFireDistance = 500;
        };
        class ai_FullAuto_close: Fullauto {
            burst = 10;
            aiRateOfFire = 0.5;
            aiRateOfFireDistance = 100;
            minRange = 0;
            minRangeProbab = 0.05;
            midRange = 25;
            midRangeProbab = 0.7;
            maxRange = 50;
            maxRangeProbab = 0.04;
            showToPlayer = 0;
        };
        class ai_FullAuto_medium: ai_FullAuto_close {
            burst = 5;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 200;
            minRange = 50;
            minRangeProbab = 0.05;
            midRange = 200;
            midRangeProbab = 0.7;
            maxRange = 400;
            maxRangeProbab = 0.04;
            showToPlayer = 0;
        };
        class ai_FullAuto_far: ai_FullAuto_close {
            burst = 3;
            aiRateOfFire = 4;
            aiRateOfFireDistance = 600;
            minRange = 400;
            minRangeProbab = 0.05;
            midRange = 600;
            midRangeProbab = 0.6;
            maxRange = 800;
            maxRangeProbab = 0.1;
            showToPlayer = 0;
        };
    };
    class gm_ak74_base: gm_rifle_base {
        modes[] = {"SemiAuto","Fullauto"};
        class SemiAuto: gm_SemiAuto {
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
        class Fullauto: gm_FullAuto {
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
    class gm_aks74_base: gm_ak74_base {
        modes[] = {"SemiAuto","Fullauto"};
    };
    class gm_aks74n_base: gm_aks74_base {
        modes[] = {"SemiAuto","Fullauto"};
    };
    class gm_aks74nk_base: gm_aks74n_base {
        modes[] = {"SemiAuto","Fullauto"};
        class SemiAuto: SemiAuto {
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
        class Fullauto: Fullauto {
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
    class gm_rpk74_base: gm_ak74_base {
        modes[] = {"SemiAuto","Fullauto","ai_FullAuto_close","ai_FullAuto_medium","ai_FullAuto_far"};
        class SemiAuto: gm_SemiAuto {
            minRange = 0;
            midRange = 0;
            maxRange = 0;
            aiRateOfFire = 1e-06;
            showToPlayer = 1;
            minRangeProbab = 0.25;
            midRangeProbab = 0.58;
            maxRangeProbab = 0.04;
            aiRateOfFireDistance = 500;
        };
        class Fullauto: gm_FullAuto {
            minRange = 0;
            midRange = 0;
            maxRange = 0;
            aiRateOfFire = 1e-06;
            minRangeProbab = 0.2;
            midRangeProbab = 0.58;
            maxRangeProbab = 0.04;
            showToPlayer = 1;
            aiRateOfFireDistance = 500;
        };
        class ai_FullAuto_close: Fullauto {
            burst = 10;
            aiRateOfFire = 0.5;
            aiRateOfFireDistance = 100;
            minRange = 0;
            minRangeProbab = 0.05;
            midRange = 25;
            midRangeProbab = 0.7;
            maxRange = 50;
            maxRangeProbab = 0.04;
            showToPlayer = 0;
        };
        class ai_FullAuto_medium: ai_FullAuto_close {
            burst = 5;
            aiRateOfFire = 2;
            aiRateOfFireDistance = 200;
            minRange = 50;
            minRangeProbab = 0.05;
            midRange = 200;
            midRangeProbab = 0.7;
            maxRange = 400;
            maxRangeProbab = 0.04;
            showToPlayer = 0;
        };
        class ai_FullAuto_far: ai_FullAuto_close {
            burst = 3;
            aiRateOfFire = 4;
            aiRateOfFireDistance = 600;
            minRange = 400;
            minRangeProbab = 0.05;
            midRange = 600;
            midRangeProbab = 0.6;
            maxRange = 800;
            maxRangeProbab = 0.1;
            showToPlayer = 0;
        };
    };
    class gm_g11_base: gm_rifle_base {
        modes[] = {"SemiAuto","Burst","FullAuto"};
        class SemiAuto: gm_SemiAuto {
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
        class Burst: gm_Burst {
            minRange = 50;
            minRangeProbab = 0.9;
            midRange = 100;
            midRangeProbab = 0.7;
            maxRange = 200;
            maxRangeProbab = 0.1;
            aiRateOfFire = 1e-06;
            aiRateOfFireDistance = 50;
            showToPlayer = 1;
        };
        class FullAuto: gm_FullAuto {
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
    class gm_g36_base: gm_rifle_base {
        modes[] = {"SemiAuto","FullAuto"};
        class SemiAuto: gm_SemiAuto {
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
        class FullAuto: gm_FullAuto {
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
    class gm_g3_base: gm_rifle_base {
        modes[] = {"SemiAuto","Fullauto","SemiAuto_optics_close","SemiAuto_optics_medium","SemiAuto_optics_far"};
        class SemiAuto: gm_SemiAuto {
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
        class Fullauto: gm_FullAuto {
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
        class SemiAuto_optics_close: SemiAuto {};
        class SemiAuto_optics_medium: SemiAuto_optics_close {};
        class SemiAuto_optics_far: SemiAuto_optics_medium {};
        class Burst: gm_Burst {};
    };
    class gm_g3ka4_base: gm_g3_base {
        modes[] = {"SemiAuto","Fullauto","SemiAuto_optics_close","SemiAuto_optics_medium","SemiAuto_optics_far"};
        class SemiAuto: SemiAuto {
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
        class Fullauto: Fullauto {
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
        class Burst: Burst {};
    };
    class gm_g3sg1_base: gm_g3_base {
        modes[] = {"SemiAuto","Fullauto","SemiAuto_optics_close","SemiAuto_optics_medium","SemiAuto_optics_far"};
        class SemiAuto: SemiAuto {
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
    class gm_hk33_base: gm_rifle_base {
        modes[] = {"SemiAuto","Fullauto","SemiAuto_optics_close","SemiAuto_optics_medium","SemiAuto_optics_far"};
        class SemiAuto: gm_SemiAuto {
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
        class Fullauto: gm_FullAuto {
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
        class SemiAuto_optics_close: SemiAuto {};
        class SemiAuto_optics_medium: SemiAuto_optics_close {};
        class SemiAuto_optics_far: SemiAuto_optics_medium {};
        class Burst: gm_Burst {};
    };
    class gm_hk33sg1_base: gm_hk33_base {
        modes[] = {"SemiAuto","Fullauto","SemiAuto_optics_close","SemiAuto_optics_medium","SemiAuto_optics_far"};
        class SemiAuto: SemiAuto {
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
    class gm_hk33k_base: gm_hk33_base {
        modes[] = {"SemiAuto","Fullauto","SemiAuto_optics_close","SemiAuto_optics_medium","SemiAuto_optics_far"};
        class SemiAuto: SemiAuto {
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
        class Fullauto: Fullauto {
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
        class SemiAuto_optics_close: SemiAuto_optics_close {};
        class SemiAuto_optics_medium: SemiAuto_optics_medium {};
        class SemiAuto_optics_far: SemiAuto_optics_far {};
        class Burst: Burst {};
    };
    class gm_hk512_base: gm_rifle_base {
        modes[] = {"SemiAuto","SemiAuto_optics_close","SemiAuto_optics_medium","SemiAuto_optics_far"};
        class SemiAuto: gm_SemiAuto {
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
        class SemiAuto_optics_close: SemiAuto {};
        class SemiAuto_optics_medium: SemiAuto_optics_close {};
        class SemiAuto_optics_far: SemiAuto_optics_medium {};
    };
    class gm_m16_base: gm_rifle_base {
        modes[] = {"SemiAuto","FullAuto"};
        class SemiAuto: gm_SemiAuto {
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
        class FullAuto: gm_FullAuto {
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
        class Burst: gm_Burst {};
    };
    class gm_m16a2_base: gm_m16_base {
        modes[] = {"SemiAuto","Burst"};
        class Burst: Burst {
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
    class gm_sg550_base: gm_rifle_base {
        modes[] = {"SemiAuto","Burst","FullAuto"};
        class SemiAuto: gm_SemiAuto {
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
        class Burst: gm_Burst {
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
        class FullAuto: gm_FullAuto {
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
    class gm_sg550_ris_base: gm_sg550_base {
        modes[] = {"SemiAuto","Burst","FullAuto"};
        class SemiAuto: SemiAuto {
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
        class Burst: Burst {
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
    class gm_sg550_oli: gm_sg550_base {
        modes[] = {"SemiAuto","Burst","FullAuto"};
        class SemiAuto: SemiAuto {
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
        class Burst: Burst {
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
    class gm_sg550_blk: gm_sg550_base {
        modes[] = {"SemiAuto","Burst","FullAuto"};
        class SemiAuto: SemiAuto {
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
        class Burst: Burst {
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
    class gm_sg551_base: gm_sg550_base {
        modes[] = {"SemiAuto","Burst","FullAuto"};
        class SemiAuto: SemiAuto {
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
        class Burst: Burst {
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
    class gm_sg542_base: gm_sg550_base {
        modes[] = {"SemiAuto","Burst","FullAuto"};
        class SemiAuto: gm_SemiAuto {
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
        class Burst: gm_Burst {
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
        class FullAuto: gm_FullAuto {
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
    class gm_psg1_base: gm_g3_base {
        modes[] = {"SemiAuto","SemiAuto_optics_close","SemiAuto_optics_medium","SemiAuto_optics_far"};
        class SemiAuto: SemiAuto {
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
        class SemiAuto_optics_close: SemiAuto_optics_close {};
        class SemiAuto_optics_medium: SemiAuto_optics_medium {};
        class SemiAuto_optics_far: SemiAuto_optics_far {};
    };
    class gm_msg90_base: gm_psg1_base {
        modes[] = {"SemiAuto","SemiAuto_optics_close","SemiAuto_optics_medium","SemiAuto_optics_far"};
        class SemiAuto: SemiAuto {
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
        class SemiAuto_optics_close: SemiAuto_optics_close {};
        class SemiAuto_optics_medium: SemiAuto_optics_medium {};
        class SemiAuto_optics_far: SemiAuto_optics_far {};
    };
    class gm_svd_base: gm_rifle_base {
        modes[] = {"SemiAuto","SemiAuto_optics_close","SemiAuto_optics_medium","SemiAuto_optics_far"};
        class SemiAuto: gm_SemiAuto {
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
        class SemiAuto_optics_close: SemiAuto {};
        class SemiAuto_optics_medium: SemiAuto_optics_close {};
        class SemiAuto_optics_far: SemiAuto_optics_medium {};
    };
    class gm_g8_base: gm_g3_base {
        modes[] = {"SemiAuto","Fullauto","SemiAuto_optics_close","SemiAuto_optics_medium","SemiAuto_optics_far"};
        class SemiAuto: SemiAuto {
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
        class Fullauto: FullAuto {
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
        class SemiAuto_optics_close: SemiAuto_optics_close {};
        class SemiAuto_optics_medium: SemiAuto_optics_medium {};
        class SemiAuto_optics_far: SemiAuto_optics_far {};
        class Burst: Burst {};
    };
    class gm_mg8_base: gm_g8_base {
        modes[] = {"SemiAuto","Fullauto","SemiAuto_optics_close","SemiAuto_optics_medium","SemiAuto_optics_far","ai_FullAuto_close","ai_FullAuto_short","ai_FullAuto_medium","ai_FullAuto_far"};
        class Fullauto: Fullauto {
            minRange = 0;
            minRangeProbab = 0.3;
            midRange = 5;
            midRangeProbab = 0.58;
            maxRange = 10;
            maxRangeProbab = 0.04;
            aiRateOfFire = 1e-06;
            showToPlayer = 1;
            aiRateOfFireDistance = 500;
        };
        class ai_FullAuto_close: Fullauto {
            aiRateOfFire = 0.5;
            aiRateOfFireDistance = 50;
            minRange = 10;
            minRangeProbab = 0.05;
            midRange = 20;
            midRangeProbab = 0.7;
            maxRange = 50;
            maxRangeProbab = 0.04;
            showToPlayer = 0;
            burst = 1;
        };
        class ai_FullAuto_short: ai_FullAuto_close {
            burst = 4;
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
        class ai_FullAuto_medium: ai_FullAuto_close {
            burst = 3;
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
        class ai_FullAuto_far: ai_FullAuto_medium {
            burst = 2;
            aiRateOfFire = 10;
            aiRateOfFireDistance = 1000;
            minRange = 300;
            minRangeProbab = 0.05;
            midRange = 500;
            midRangeProbab = 0.4;
            maxRange = 650;
            maxRangeProbab = 0.01;
            showToPlayer = 0;
        };
    };
    class gm_hk53_base: gm_hk33_base {
        modes[] = {"SemiAuto","Fullauto","SemiAuto_optics_close","SemiAuto_optics_medium","SemiAuto_optics_far"};
        class SemiAuto: SemiAuto {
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
        class Fullauto: Fullauto {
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
        class SemiAuto_optics_close: SemiAuto_optics_close {};
        class SemiAuto_optics_medium: SemiAuto_optics_medium {};
        class SemiAuto_optics_far: SemiAuto_optics_far {};
        class Burst: Burst {};
    };
};
