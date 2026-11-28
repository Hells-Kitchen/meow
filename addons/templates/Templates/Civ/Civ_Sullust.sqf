private _hasKND = isClass (configFile >> "CfgPatches" >> "knd_common");
private _hasLLTE = isClass (configFile >> "CfgPatches" >> "JMSLLTE_empire_mod");

private _hasApex = "expansion" in A3A_enabledDLC;

private _hasSFA = isClass (configFile >> "CfgPatches" >> "SFA_Core");

//////////////////////////////
//   Civilian Information   //
//////////////////////////////

//////////////////////////
//       Vehicles       //
//////////////////////////

private _vehiclesCivCar = [
    "ls_vehicle_v35", 0.5,
    "ls_vehicle_105kLancer_civ", 0.5
    ];
private _vehiclesCivIndustrial = [
    "ls_vehicle_v35", 1.0
];
private _vehiclesCivBoat = [
    "C_Boat_Civil_01_rescue_F", 0.1            // motorboats
    ,"C_Boat_Civil_01_F", 1.0
    ,"C_Rubberboat", 1.0                    // rescue boat
    ,"C_Boat_Transport_02_F", 1.0            // RHIB
    ,"C_Scooter_Transport_01_F", 0.5];
private _vehiclesCivRepair = [
    "ls_vehicle_v35", 0.3];
private _vehiclesCivMedical = ["AGD_Truck_Civ", 0.1];
private _vehiclesCivFuel = [
    "AGD_Truck_Civ_Fuel", 0.2];
private _vehiclesCivHeli = ["3AS_Aegis_Shuttle_Civ_Green"];

if (_hasKND) then {
    _vehiclesCivIndustrial append [
        "knd_vehicles_agrihauler_base",7
    ];
    _vehiclesCivRepair append [
        "knd_vehicles_agrihauler_freight",8
    ];
    _vehiclesCivMedical append [
        "knd_vehicles_agrihauler_base",1
    ];
    _vehiclesCivFuel append [
        "knd_vehicles_agrihauler_fuel",8
    ];
};

if (_hasLLTE) then {
	_vehiclesCivCar append [
        "JMSLLTE_C_veh_AA2_F",1,
        "JMSLLTE_C_veh_g17_F",1,
        "JMSLLTE_C_veh_v35_F",1,
        "JMSLLTE_C_veh_v35c_F",1,
        "JMSLLTE_C_veh_x34_F",1
    ];
    _vehiclesCivIndustrial append [
        "JMSLLTE_C_veh_AA5_F",7
    ];
    _vehiclesCivRepair append [
        "JMSLLTE_C_veh_AA5sup_F",8
    ];
    _vehiclesCivMedical append [
        "JMSLLTE_C_veh_AA2_F",1
    ];
    _vehiclesCivFuel append [
        "JMSLLTE_C_veh_AA5sup_F",8
    ];
};


["vehiclesCivCar", _vehiclesCivCar] call _fnc_saveToTemplate;

["vehiclesCivIndustrial", _vehiclesCivIndustrial] call _fnc_saveToTemplate;

["vehiclesCivBoat", _vehiclesCivBoat] call _fnc_saveToTemplate;

["vehiclesCivRepair", _vehiclesCivRepair] call _fnc_saveToTemplate;

["vehiclesCivMedical", _vehiclesCivMedical] call _fnc_saveToTemplate;

["vehiclesCivFuel", _vehiclesCivFuel] call _fnc_saveToTemplate;


["vehiclesCivHeli", _vehiclesCivHeli] call _fnc_saveToTemplate;

/////////////////////////////////
///  Identities and currency  ///
////////////////////////////////

["currencySymbol", "Credits"] call _fnc_saveToTemplate;

private _faces = [
  "Head_SullustanGreen",
  "Head_SullustanGrey",
  "Head_SullustanOrange",
  "Head_SullustanSkin"
];

["faces", _faces] call _fnc_saveToTemplate;

//////////////////////////
//       Loadouts       //
//////////////////////////

private _civUniforms = [
    "AGD_Spacer_Uniform1",
    "AGD_Spacer_Uniform1_Alt",
    "AGD_Spacer_Uniform2",
    "AGD_Spacer_Uniform2_Alt",
    "AGD_Spacer_Uniform3",
    "AGD_Spacer_Uniform3_Alt",
    "AGD_Spacer_Uniform4",
    "AGD_Spacer_Uniform4_Alt",
    "AGD_Spacer_Uniform5",
    "AGD_Spacer_Uniform5_Alt",
    "AGD_Spacer_Uniform6",
    "AGD_Spacer_Uniform6_Alt",
    "AGD_Spacer_Uniform7",
    "AGD_Spacer_Uniform7_Alt",
    "AGD_Spacer_Uniform8",
    "AGD_Spacer_Uniform8_Alt",
    "AGD_Worker_Uniform6",
    "AGD_Worker_Uniform7",
    "AGD_Worker_Uniform8",
    "AGD_Worker_Uniform9"
];
private _pressUniforms = [
    "AGD_Worker_Uniform9"
    ];

private _workerUniforms = [
    "AGD_Worker_Uniform1",
    "AGD_Worker_Uniform2",
    "AGD_Worker_Uniform3",
    "AGD_Worker_Uniform4",
    "AGD_Worker_Uniform5",
    "AGD_Worker_Uniform6",
    "AGD_Worker_Uniform7",
    "AGD_Worker_Uniform8",
    "AGD_Worker_Uniform9"
    ];

private _dlcUniforms = [];
if (_hasLLTE) then {
	_civUniforms append [
        "JMSLLTE_c_genshirt_beige_F_CombatUniform",
        "JMSLLTE_c_genshirt_blue_F_CombatUniform",
        "JMSLLTE_c_genshirt2_beige_F_CombatUniform",
        "JMSLLTE_c_genshirt2_black_F_CombatUniform",
        "JMSLLTE_EmpNavyCrew_red_F_CombatUniform",
        "JMSLLTE_ScumPilotJack_blue_F_CombatUniform"
    ];
    _workerUniforms append [
        "JMSLLTE_c_jumpsuit_blue_F_CombatUniform",
        "JMSLLTE_c_jumpsuit_green_F_CombatUniform",
        "JMSLLTE_c_jumpsuit_sand_F_CombatUniform"
    ];
};

["uniforms", _civUniforms + _pressUniforms + _workerUniforms + _dlcUniforms] call _fnc_saveToTemplate;

private _civhats = [];

["headgear", _civHats] call _fnc_saveToTemplate;

private _loadoutData = call _fnc_createLoadoutData;

_loadoutData set ["uniforms", _civUniforms];
_loadoutData set ["pressUniforms", _pressUniforms];
_loadoutData set ["workerUniforms", _workerUniforms];
_loadoutData set ["pressVests", ["V_Press_F"]];
_loadoutData set ["helmets", _civHats];
_loadoutData set ["pressHelmets", _civHats];

_loadoutData set ["maps", ["ItemMap"]];
_loadoutData set ["watches", ["ItemWatch"]];
_loadoutData set ["compasses", ["ItemCompass"]];


private _manTemplate = {
    ["helmets"] call _fnc_setHelmet;
    ["uniforms"] call _fnc_setUniform;

    ["items_medical_standard"] call _fnc_addItemSet;

    ["maps"] call _fnc_addMap;
    ["watches"] call _fnc_addWatch;
    ["compasses"] call _fnc_addCompass;
};
private _workerTemplate = {
    ["helmets"] call _fnc_setHelmet;
    ["workerUniforms"] call _fnc_setUniform;

    ["items_medical_standard"] call _fnc_addItemSet;

    ["maps"] call _fnc_addMap;
    ["watches"] call _fnc_addWatch;
    ["compasses"] call _fnc_addCompass;
};
private _pressTemplate = {
    ["pressHelmets"] call _fnc_setHelmet;
    ["pressVests"] call _fnc_setVest;
    ["pressUniforms"] call _fnc_setUniform;

    ["items_medical_standard"] call _fnc_addItemSet;

    ["maps"] call _fnc_addMap;
    ["watches"] call _fnc_addWatch;
    ["compasses"] call _fnc_addCompass;
};
private _prefix = "militia";
private _unitTypes = [
    ["Press", _pressTemplate],
    ["Worker", _workerTemplate],
    ["Man", _manTemplate]
];

[_prefix, _unitTypes, _loadoutData] call _fnc_generateAndSaveUnitsToTemplate;