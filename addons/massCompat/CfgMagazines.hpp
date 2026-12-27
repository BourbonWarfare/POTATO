#pragma hemtt suppress pw3_padded_arg file
// so much padding

class CfgMagazines {
    // temp inheritance
    class 30Rnd_545x39_Mag_F;
    class 30Rnd_762x39_Mag_F;
    class 30Rnd_556x45_Stanag;
    class 150Rnd_556x45_Drum_Mag_F;
    class 30Rnd_65x39_caseless_black_mag;
    class 100Rnd_65x39_caseless_black_mag;
    class 200Rnd_65x39_cased_Box;
    class 30Rnd_580x42_Mag_F;
    class 100Rnd_580x42_Mag_F;
    class 20Rnd_762x51_Mag;
    class 10Rnd_762x54_Mag;
    class 9Rnd_45ACP_Mag;
    class 16Rnd_9x21_Mag;
    class 11Rnd_45ACP_Mag;
    class 6Rnd_45ACP_Cylinder;
    class 10Rnd_338_Mag;
    class 7Rnd_408_Mag;
    class 5Rnd_127x108_Mag;
    class 5Rnd_127x108_APDS_Mag;
    class 130Rnd_338_Mag;
    class 10Rnd_93x64_DMR_05_Mag;
    class 30Rnd_45ACP_Mag_SMG_01;
    class 50Rnd_570x28_SMG_03;
    class 150Rnd_762x51_Box;
    class 150Rnd_762x54_Box;
    class 150Rnd_93x64_Mag;
    class 10Rnd_127x54_Mag;
    class 20Rnd_650x39_Cased_Mag_F;

    class 30Rnd_65x39_caseless_khaki_mag;
    class 30Rnd_65x39_caseless_mag;
    class 100Rnd_65x39_caseless_khaki_mag;
    class 100Rnd_65x39_caseless_mag;
    class 30Rnd_762x39_AK12_Mag_F;

    /* !! spaces are intentionally placed !! */
    // Tiny ammo

    CREATE_MAGAZINE(9x21,9x21mm IMI ,10,16Rnd_9x21_Mag,TYPICAL_SPEED_TINY);

    CREATE_MAGAZINE(45_acp,45 ACP ,6,6Rnd_45ACP_Cylinder,TYPICAL_SPEED_TINY);
    CREATE_MAGAZINE(45_acp,45 ACP ,9,9Rnd_45ACP_Mag,TYPICAL_SPEED_TINY);
    CREATE_MAGAZINE(45_acp,45 ACP ,11,11Rnd_45ACP_Mag,TYPICAL_SPEED_TINY);
    CREATE_MAGAZINE(45_acp,45 ACP ,12,11Rnd_45ACP_Mag,TYPICAL_SPEED_TINY);
    CREATE_MAGAZINE(45_acp,45 ACP ,30,30Rnd_45ACP_Mag_SMG_01,TYPICAL_SPEED_TINY);
    CREATE_MAGAZINE(45_acp,45 ACP ,45,30Rnd_45ACP_Mag_SMG_01,TYPICAL_SPEED_TINY);

    // Small Ammo

    CREATE_MAGAZINE(545x39,5.45x39mm ,30,30Rnd_545x39_Mag_F,TYPICAL_SPEED_SMALL);

    CREATE_MAGAZINE(556x45,5.56x45mm ,30,30Rnd_556x45_Stanag,TYPICAL_SPEED_SMALL);
    CREATE_MAGAZINE(556x45,5.56x45mm ,45,30Rnd_556x45_Stanag,TYPICAL_SPEED_SMALL);
    CREATE_MAGAZINE(556x45,5.56x45mm ,150,150Rnd_556x45_Drum_Mag_F,TYPICAL_SPEED_SMALL);

    CREATE_MAGAZINE(57x28,5.7x28mm ,50,50Rnd_570x28_SMG_03,TYPICAL_SPEED_SMALL);

    CREATE_MAGAZINE(580x42,5.8x42mm ,30,30Rnd_580x42_Mag_F,TYPICAL_SPEED_SMALL);
    CREATE_MAGAZINE(580x42,5.8x42mm ,100,100Rnd_580x42_Mag_F,TYPICAL_SPEED_SMALL);

    CREATE_MAGAZINE(65x39,6.5x39mm ,30,30Rnd_65x39_caseless_black_mag,TYPICAL_SPEED_SMALL);
    CREATE_ALT_MAGAZINE(65x39,6.5x39mm ,30,30Rnd_65x39_caseless_khaki_mag,TYPICAL_SPEED_SMALL,khaki);
    CREATE_ALT_MAGAZINE(65x39,6.5x39mm ,30,30Rnd_65x39_caseless_mag,TYPICAL_SPEED_SMALL,sand);
    CREATE_MAGAZINE(65x39,6.5x39mm ,100,100Rnd_65x39_caseless_black_mag,TYPICAL_SPEED_SMALL);
    CREATE_ALT_MAGAZINE(65x39,6.5x39mm ,100,100Rnd_65x39_caseless_khaki_mag,TYPICAL_SPEED_SMALL,khaki_large);
    CREATE_ALT_MAGAZINE(65x39,6.5x39mm ,100,100Rnd_65x39_caseless_mag,TYPICAL_SPEED_SMALL,sand_large);
    CREATE_MAGAZINE(65x39,6.5x39mm ,20,20Rnd_650x39_Cased_Mag_F,TYPICAL_SPEED_SMALL);
    CREATE_BOX(65x39,6.5x39mm ,100,200Rnd_65x39_cased_Box,TYPICAL_SPEED_SMALL);
    CREATE_BOX(65x39,6.5x39mm ,200,200Rnd_65x39_cased_Box,TYPICAL_SPEED_SMALL);

    CREATE_MAGAZINE(762x39,7.62x39mm ,30,30Rnd_762x39_Mag_F,TYPICAL_SPEED_SMALL);
    CREATE_ALT_MAGAZINE(762x39,7.62x39mm ,30,30Rnd_762x39_AK12_Mag_F,TYPICAL_SPEED_SMALL,ak12);

    // Medium Ammo
    CREATE_MAGAZINE(762x51,7.62x51mm ,20,20Rnd_762x51_Mag,TYPICAL_SPEED_MEDIUM);
    CREATE_BOX(762x51,7.62x51mm ,150,150Rnd_762x51_Box,TYPICAL_SPEED_MEDIUM);

    CREATE_MAGAZINE(762x54,7.62x54mm ,10,10Rnd_762x54_Mag,TYPICAL_SPEED_MEDIUM);
    CREATE_BOX(762x54,7.62x54mmR ,100,150Rnd_762x54_Box,TYPICAL_SPEED_MEDIUM);
    CREATE_BOX(762x54,7.62x54mmR ,150,150Rnd_762x54_Box,TYPICAL_SPEED_MEDIUM);

    CREATE_MAGAZINE(338_lm,.338 Lapua Magnum ,10,10Rnd_338_Mag,TYPICAL_SPEED_MEDIUM);

    CREATE_BOX(338_nm,.338 Norma Magnum ,130,130Rnd_338_Mag,TYPICAL_SPEED_MEDIUM);

    CREATE_MAGAZINE(408,408 Chey Tac ,7,7Rnd_408_Mag,TYPICAL_SPEED_MEDIUM);

    CREATE_MAGAZINE(127x54,12.7x54mm ,10,10Rnd_127x54_Mag,TYPICAL_SPEED_MEDIUM);

    // Large Ammo
    CREATE_MAGAZINE(93x64,9.3x64mm ,10,10Rnd_93x64_DMR_05_Mag,TYPICAL_SPEED_LARGE);
    CREATE_BOX(93x64,9.3x64mm ,150,150Rnd_93x64_Mag,TYPICAL_SPEED_LARGE);

    CREATE_MAGAZINE(127x108,12.7x108mm ,5,5Rnd_127x108_Mag,TYPICAL_SPEED_LARGE);
    CREATE_MAGAZINE(127x108_slap,12.7x108mm SLAP ,5,5Rnd_127x108_APDS_Mag,TYPICAL_SPEED_LARGE);

    class 200Rnd_65x39_cased_Box_Tracer_Green: potato_box_65x39_200rnd_tracer_Green { scope = 1; };

    class 100Rnd_65x39_cased_Box_Tracer_Yellow: potato_box_65x39_100rnd_tracer_Yellow { scope = 1; };
    class 100Rnd_65x39_cased_Box_Tracer_Red: potato_box_65x39_100rnd_tracer_Red { scope = 1; };
    class 100Rnd_65x39_cased_Box_Tracer_Green: potato_box_65x39_100rnd_tracer_Green { scope = 1; };

    class 150Rnd_762x54_Box_Tracer_Red: potato_box_762x54_150rnd_tracer_Red { scope = 1; };
    class 150Rnd_762x54_Box_Tracer_Yellow: potato_box_762x54_150rnd_tracer_Yellow { scope = 1; };
    class 100Rnd_762x54_Box_Tracer_Green: potato_box_762x54_150rnd_tracer_Green { scope = 1; };

    class 100Rnd_762x54_Box_Tracer_Red: potato_box_762x54_100rnd_tracer_Red { scope = 1; };
    class 100Rnd_762x54_Box_Tracer_Yellow: potato_box_762x54_100rnd_tracer_Yellow { scope = 1; };
};
