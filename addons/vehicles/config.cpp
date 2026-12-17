#include "script_component.hpp"

class CfgPatches 
{
    class ADDON 
    {
        name = COMPONENT_NAME;
        units[] = {};
        weapons[] = {};
        requiredVersion = REQUIRED_VERSION;
        requiredAddons[] = {};
        author = AUTHOR;
        authors[] = { AUTHOR };
        authorUrl = "";
        VERSION_CONFIG;
    };
};

class CfgVehicles{
    #include "andor/CfgVehicles.hpp"
};