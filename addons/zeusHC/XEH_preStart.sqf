#include "script_component.hpp"

#include "XEH_PREP.hpp"

private _buildHash = createHashMap;
{
    _buildHash set [configName _x, getArray _x];
} forEach configProperties [(configFile >> QGVAR(garrison_positions)), "isArray _x"];
uiNamespace setVariable [QGVAR(cacheBuildPos), compileFinal _buildHash];
