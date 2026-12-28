#include "script_component.hpp"

ADDON = false;

PREP_RECOMPILE_START;
#include "XEH_PREP.hpp"
PREP_RECOMPILE_END;

#include "initSettings.inc.sqf"

if (isDedicated) then {
    // Experiment name: [sample rate, end date, collector source, condition source].
    GVAR(experiments) = profileNamespace getVariable [QGVAR(experiments), createHashMap];
    // Client owner ID: session secret; never persisted or broadcast.
    localNamespace setVariable [QGVAR(sessionSecrets), createHashMap];
};
if (hasInterface) then {
    // Experiment name: [state, collector CODE, condition CODE].
    GVAR(experiments) = createHashMap;
    localNamespace setVariable [QGVAR(sessionSecret), ""];
};

ADDON = true;
