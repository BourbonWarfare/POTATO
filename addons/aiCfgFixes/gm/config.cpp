#include "\z\potato\addons\aiCfgFixes\script_component.hpp"
#undef COMPONENT
#define COMPONENT aiCfgFixes_gm

class CfgPatches {
    class ADDON {
        units[] = {};
        weapons[] = {};
        requiredVersion = REQUIRED_VERSION;
        requiredAddons[] = {
            "potato_core", "ace_ai", "potato_aiCfgFixes",
            "A3_Data_F_Decade_Loadorder",
            "gm_core","gm_core_animations","gm_core_characters","gm_core_weapons","gm_vehicles_land_wheeled_typ1","gm_vehicles_land_wheeled_typ2","gm_vehicles_land_wheeled_u1300l","gm_vehicles_land_wheeled_w123","gm_weapons_attachments_muzzles_bayonet_6x3","gm_weapons_attachments_muzzles_bayonet_g3","gm_weapons_attachments_muzzles_suppressor_atec150","gm_weapons_attachments_muzzles_suppressor_hknavy","gm_weapons_attachments_muzzles_suppressor_kacnavy","gm_weapons_attachments_muzzles_suppressor_m10","gm_weapons_attachments_muzzles_suppressor_pbs1","gm_weapons_attachments_muzzles_suppressor_pbs4","gm_weapons_attachments_muzzles_suppressor_safloryt","gm_weapons_attachments_muzzles_suppressor_tgpp","gm_weapons_attachments_muzzles_suppressor_tgpv","gm_weapons_attachments_optics_c79","gm_weapons_attachments_optics_colt4x","gm_weapons_attachments_optics_diavari_da","gm_weapons_attachments_optics_feroz24","gm_weapons_attachments_optics_feroz2x17","gm_weapons_attachments_optics_feroz51","gm_weapons_attachments_optics_lightscope","gm_weapons_attachments_optics_lsscope","gm_weapons_attachments_optics_nspu","gm_weapons_attachments_optics_pgo7","gm_weapons_attachments_optics_pka","gm_weapons_attachments_optics_pso1","gm_weapons_attachments_optics_rv","gm_weapons_attachments_optics_zf10x42","gm_weapons_attachments_optics_zf6x42","gm_weapons_attachments_optics_zfk4x25","gm_weapons_attachments_optics_zln1k","gm_weapons_attachments_optics_zpp","gm_weapons_attachments_optics_zvn64","gm_weapons_attachments_side_flashlightp2","gm_weapons_attachments_side_surefire","gm_weapons_cannons_100mm_d10t","gm_weapons_cannons_105mm_l7","gm_weapons_cannons_120mm_rh120","gm_weapons_cannons_122mm_2a18","gm_weapons_cannons_145mm_kpvt","gm_weapons_cannons_155mm_m126","gm_weapons_cannons_20mm_rh202","gm_weapons_cannons_23mm_2a7","gm_weapons_cannons_23mm_ns23","gm_weapons_cannons_25mm_kba","gm_weapons_cannons_35mm_l90","gm_weapons_cannons_73mm_2a28","gm_weapons_cannons_76mm_d56t","gm_weapons_equipment_binoculars_df7x40","gm_weapons_equipment_binoculars_edf7x40","gm_weapons_equipment_binoculars_fero51","gm_weapons_equipment_binoculars_ferod12","gm_weapons_equipment_binoculars_ferod16","gm_weapons_equipment_binoculars_lp7","gm_weapons_equipment_binoculars_lpr1","gm_weapons_equipment_binoculars_photocamera_01","gm_weapons_equipment_nvgs_ferod51","gm_weapons_equipment_nvgs_nsg66","gm_weapons_equipment_tools","gm_weapons_items","gm_weapons_items_gc_items","gm_weapons_items_ge_items","gm_weapons_launchers_carlgustaf","gm_weapons_launchers_fagot","gm_weapons_launchers_fim43","gm_weapons_launchers_hk69","gm_weapons_launchers_hot","gm_weapons_launchers_luna","gm_weapons_launchers_m72","gm_weapons_launchers_maljutka","gm_weapons_launchers_mars2","gm_weapons_launchers_milan","gm_weapons_launchers_mlrs_110mm","gm_weapons_launchers_mlrs_122mm","gm_weapons_launchers_pallad","gm_weapons_launchers_pzf3","gm_weapons_launchers_pzf44_2","gm_weapons_launchers_rpg18","gm_weapons_launchers_rpg7","gm_weapons_launchers_ss11","gm_weapons_launchers_strela","gm_weapons_cannons_dshkm","gm_weapons_cannons_m2","gm_weapons_machineguns_mg3","gm_weapons_machineguns_pk","gm_weapons_machineguns_sgm","gm_weapons_machinepistols_gm_mp2","gm_weapons_rifles_mp5","gm_weapons_machinepistols_gm_pm63","gm_weapons_mortars_2s12","gm_weapons_mortars_m120","gm_weapons_pistols_lp1","gm_weapons_pistols_p1","gm_weapons_pistols_p210","gm_weapons_pistols_p2a1","gm_weapons_pistols_pm","gm_weapons_pistols_pn3","gm_weapons_rifles_ak47","gm_weapons_rifles_ak74","gm_weapons_rifles_g11","gm_weapons_rifles_g36","gm_weapons_rifles_g3","gm_weapons_rifles_hk33","gm_weapons_rifles_hk512","gm_weapons_rifles_m16","gm_weapons_rifles_sg550","gm_weapons_sniperrifles_psg1","gm_weapons_rifles_svd","gm_characters_gc_characters","gm_characters_ge_characters","gm_characters_pl_characters","gm_characters_xx_characters","gm_characters_gc_civilians","gm_cbrnmarker","gm_vehicles_land_wheeled_bicycle","gm_weapons_launchers_platan","gm_weapons_launchers_spg9","gm_weapons_machineguns_g8","gm_weapons_machinepistols_hk53","gm_characters_dk_characters","gm_characters_xx_revolutionaries"
        };
        skipWhenMissingDependencies = 1;
        author = "Bourbon Warfare";
        authorUrl = "https://github.com/BourbonWarfare/POTATO";
        VERSION_CONFIG;
    };
};

#include "CfgAmmo.hpp"
#include "CfgWeapons.hpp"

