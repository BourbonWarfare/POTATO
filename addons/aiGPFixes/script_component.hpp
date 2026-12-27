#define COMPONENT aiGPFixes
#include "\z\potato\addons\core\script_mod.hpp"

// #define DEBUG_MODE_FULL
// #define DISABLE_COMPILE_CACHE
// #define ENABLE_PERFORMANCE_COUNTERS

#ifdef DEBUG_ENABLED_AI_GP_FIXES
    #define DEBUG_MODE_FULL
#endif

#include "\z\potato\addons\core\script_macros.hpp"

#define AI_DISPERSION_X 50
#define AI_DISPERSION_Y 50

#define UGL_AI_DISPERSION aiDispersionCoefX = AI_DISPERSION_X;\
aiDispersionCoefY = AI_DISPERSION_Y;\
class Single: Mode_SemiAuto {\
aiDispersionCoefX = AI_DISPERSION_X;\
aiDispersionCoefY = AI_DISPERSION_Y;\
}
#define UGL_AI_DISPERSION_TREE aiDispersionCoefX = AI_DISPERSION_X;\
aiDispersionCoefY = AI_DISPERSION_Y;\
class Single: Single {\
aiDispersionCoefX = AI_DISPERSION_X;\
aiDispersionCoefY = AI_DISPERSION_Y;\
}
#undef UGL_AI_DISPERSION
#undef UGL_AI_DISPERSION_TREE
#define UGL_AI_DISPERSION aiDispersionCoefX = AI_DISPERSION_X;\
aiDispersionCoefY = AI_DISPERSION_Y
#define UGL_AI_DISPERSION_TREE aiDispersionCoefX = AI_DISPERSION_X;\
aiDispersionCoefY = AI_DISPERSION_Y

#ifdef DEBUG_MODE_FULL
#define TRACE_CHANGES DOUBLES(ADDON,TRACE) = 20261219
#define UGL_AI_DISPERSION_TRACE aiDispersionCoefX = AI_DISPERSION_X;\
aiDispersionCoefY = AI_DISPERSION_Y;\
class Single: Mode_SemiAuto {\
TRACE_CHANGES;\
aiDispersionCoefX = AI_DISPERSION_X;\
aiDispersionCoefY = AI_DISPERSION_Y;\
}
#define UGL_AI_DISPERSION_TREE_TRACE aiDispersionCoefX = AI_DISPERSION_X;\
aiDispersionCoefY = AI_DISPERSION_Y;\
class Single: Single {\
TRACE_CHANGES;\
aiDispersionCoefX = AI_DISPERSION_X;\
aiDispersionCoefY = AI_DISPERSION_Y;\
}
#else
#define TRACE_CHANGES
#define UGL_AI_DISPERSION_TRACE UGL_AI_DISPERSION
#endif
