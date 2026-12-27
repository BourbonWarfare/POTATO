class CfgWeapons {
    class Rifle_Base_F;
    class Pistol_Base_F;
    class Rifle_Long_Base_F;
    class Rifle_Short_Base_F;
    class arifle_MSBS65_base_F: Rifle_Base_F {
        magazineWell[] += { "CBA_65x39_MX" };
    };

    class hgun_P07_F: Pistol_Base_F {
        magazineWell[] += { "CBA_9x19_CZP07" };
    };

    class pdw2000_base_F: Rifle_Short_Base_F {
        magazineWell[] += { QGVAR(magwell_9x19_pdw) };
    };

    class hgun_Pistol_01_F: Pistol_Base_F {
        magazineWell[] += { "CBA_9x21_SR1M" };
    };

    class hgun_Pistol_heavy_01_F: Pistol_Base_F {
        magazineWell[] += { "CBA_45ACP_Glock_Cpct" };
    };

    class hgun_Rook40_F: Pistol_Base_F {
        magazineWell[] += { "CBA_9x19_MP443" };
    };

    class DMR_02_base_F: Rifle_Long_Base_F {
        magazineWell[] += { "CBA_338LM_AI" };
    };

    class DMR_07_base_F: Rifle_Long_Base_F {
        magazineWell[] += { QGVAR(magwell_65x39_dmr07) };
    };

};
