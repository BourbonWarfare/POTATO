#define COMPONENT metrics
#define COMPONENT_BEAUTIFIED Metrics
#include "\z\potato\addons\core\script_mod.hpp"

// #define DEBUG_MODE_FULL
// #define DISABLE_COMPILE_CACHE
// #define ENABLE_PERFORMANCE_COUNTERS

#include "\z\potato\addons\core\script_macros.hpp"

#define MAX_BATCH_GROUPS 128
#define MAX_GROUP_ROWS 256

#define SESSION_SECRET (localNamespace getVariable[QGVAR(sessionSecret), ""])
#define SESSION_SECRETS (localNamespace getVariable QGVAR(sessionSecrets))

#define JITTER (random 5)
#define BUFFER_WINDOW 120
