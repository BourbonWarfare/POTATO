#include "script_component.hpp"

#include "XEH_PREP.hpp"

if (isDedicated) then {
    ["*", { _this call FUNC(handle) }] call potato_server_interface_fnc_sse_subscribe;
};
