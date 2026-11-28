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
    "GreekHead_A3_03",
	"GreekHead_A3_04",
	"GreekHead_A3_06",
	"WhiteHead_26",
	"LivonianHead_6",
	"GreekHead_A3_12",
	"ls_mirialan_male1_green",
	"ls_mirialan_male1_sand",
	"ls_mirialan_male1_yellow",
	"ls_mirialan_male2_green",
	"ls_mirialan_male2_sand",
	"ls_mirialan_male2_yellow",
	"ls_mirialan_male3_green",
	"ls_mirialan_male3_sand",
	"ls_mirialan_male3_yellow",
	"ls_zelosian_male1",
	"ls_zelosian_male2",
	"ls_zelosian_male3",
	"ls_zeltron_male1_crimson",
	"ls_zeltron_male1_pink",
	"ls_zeltron_male1_red",
	"ls_zeltron_male2_crimson",
	"ls_zeltron_male2_pink",
	"ls_zeltron_male2_red",
	"ls_zeltron_male3_crimson",
	"ls_zeltron_male3_pink",
	"ls_zeltron_male3_red",
	"LivonianHead_9",
	"ls_chiss_male1_blue",
	"ls_chiss_male1_ice",
	"ls_chiss_male1_purple",
	"ls_chiss_male2_blue",
	"ls_chiss_male2_ice",
	"ls_chiss_male2_purple",
	"ls_chiss_male3_blue",
	"ls_chiss_male3_ice",
	"ls_chiss_male3_purple",
	"WhiteHead_24",
	"AfricanHead_01","AfricanHead_02","AfricanHead_03","Barklem",
	"GreekHead_A3_05","GreekHead_A3_07","WhiteHead_01","WhiteHead_02",
	"WhiteHead_03","WhiteHead_04","WhiteHead_05","WhiteHead_06","WhiteHead_07",
	"WhiteHead_08","WhiteHead_09","WhiteHead_11","WhiteHead_12","WhiteHead_14",
	"WhiteHead_15","WhiteHead_16","WhiteHead_18","WhiteHead_19","WhiteHead_20",
	"WhiteHead_21","WhiteHead_23", "WhiteHead_24", "WhiteHead_25",
	"WhiteHead_26", "WhiteHead_27", "WhiteHead_28", "WhiteHead_29", "WhiteHead_30", "WhiteHead_31", "WhiteHead_32",
	"TanoanHead_A3_02","TanoanHead_A3_04","TanoanHead_A3_03","TanoanHead_A3_05","TanoanHead_A3_07","TanoanHead_A3_01","TanoanHead_A3_06","TanoanHead_A3_09",
	"TanoanHead_A3_08","RussianHead_4","LivonianHead_5","LivonianHead_2","LivonianHead_9","RussianHead_1","LivonianHead_6","LivonianHead_3","RussianHead_3",
	"LivonianHead_1","RussianHead_2","LivonianHead_10","LivonianHead_8","LivonianHead_4","LivonianHead_7","RussianHead_5","Sturrock",
	"WhiteHead_22_l","WhiteHead_22_sa","WhiteHead_22_a"
];
["faces", _faces] call _fnc_saveToTemplate;

if (_hasSFA) then {
    _faces append [
		"Head_SFA_Selkath_01",
        "Head_SFA_Selkath_02",
        "Head_SFA_Selkath_03",
        "Head_SFA_Selkath_04",
        "Head_SFA_Selkath_05",
        "Head_SFA_Selkath_06",
        "Head_SFA_Trandoshan_01",
        "Head_SFA_Trandoshan_02",
        "Head_SFA_Trandoshan_03",
        "Head_SFA_Trandoshan_04",
        "Head_SFA_Twilek_01",
        "Head_SFA_Twilek_02",
        "Head_SFA_Twilek_03",
        "Head_SFA_Twilek_04",
        "Head_SFA_Twilek_05"
	];
};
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