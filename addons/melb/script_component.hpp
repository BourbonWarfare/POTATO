#define COMPONENT melb
#define COMPONENT_BEAUTIFIED MELB
#include "\z\potato\addons\core\script_mod.hpp"

// #define DEBUG_MODE_FULL
// #define DISABLE_COMPILE_CACHE
// #define ENABLE_PERFORMANCE_COUNTERS

#ifdef DEBUG_ENABLED_MELB
    #define DEBUG_MODE_FULL
#endif

#ifdef DEBUG_SETTINGS_MELB
    #define DEBUG_SETTINGS DEBUG_SETTINGS_MELB
#endif

#include "\z\potato\addons\core\script_macros.hpp"

#define MODE_DEFAULT [0, 0]
#define ZOOM_DEFAULT 0.8
#define ZOOM_PREOPEN 28 // value read before camera is first used
