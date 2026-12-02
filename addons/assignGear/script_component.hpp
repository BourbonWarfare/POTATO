#define COMPONENT assignGear
#include "\z\potato\addons\core\script_mod.hpp"

// #define DEBUG_MODE_FULL
// #define DISABLE_COMPILE_CACHE
// #define ENABLE_PERFORMANCE_COUNTERS

#ifdef DEBUG_ENABLED_ASSIGNGEAR
    #define DEBUG_MODE_FULL
#endif

#include "\z\potato\addons\core\script_macros.hpp"

// magnified optic zoom threshold
#define MAG_OPTIC_ZOOM_THRESHOLD 0.25

#include "shared_macros.hpp"

// loadout array weapon indexes
#define LAW_WEAPON_INDEX 0
#define LAW_MUZZLE_INDEX 1
#define LAW_POINTER_INDEX 2
#define LAW_OPTIC_INDEX 3
#define LAW_PRIMARY_MUZZLE_MAG_INDEX 4
#define LAW_SECONDARY_MUZZLE_MAG_INDEX 5
#define LAW_BIPOD_INDEX 6

// allowed slots by container
#define VEST_ALLOWED_SLOTS 701
#define UNIFORM_ALLOWED_SLOTS 801
#define BACKPACK_ALLOWED_SLOTS 901

// item types
#define PRIMARY_TYPE 1
#define HANDGUN_TYPE 2
#define LAUNCHER_TYPE 4
#define MUZZLE_TYPE 101
#define OPTIC_TYPE 201
#define POINTER_TYPE 301
#define BIPOD_TYPE 302
#define BINO_TYPE 4096

//// Admin fixes defines
#define ADMIN_FIXES_HASHNAME "adminFixes"

// Type of override
#define ADMIN_FIXES_ADD_CLASSADD 0
#define ADMIN_FIXES_ADD_CLASSOVERRIDE 1
#define ADMIN_FIXES_OVERRIDE_CLASSADD 2
#define ADMIN_FIXES_OVERRIDE_CLASSOVERRIDE 3
