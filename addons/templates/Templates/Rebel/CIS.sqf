private _hasKND = isClass (configFile >> "CfgPatches" >> "knd_common");
private _hasLLTE = isClass (configFile >> "CfgPatches" >> "JMSLLTE_empire_mod");

///////////////////////////
//   Rebel Information   //
///////////////////////////

["name", "Neo-Seperatists"] call _fnc_saveToTemplate;

["flag", "ls_flag_rebelAlliance_damaged"] call _fnc_saveToTemplate;
["flagTexture", "\ls\core\addons\data\flags\flag_cis_ca.paa"] call _fnc_saveToTemplate;
["flagMarkerType", "JLTS_flag_CIS"] call _fnc_saveToTemplate;

private _vehiclesBasic = ["AGD_Rebel_Speeder_Unarmed","3AS_Fliknot_F"];
private _vehiclesLightUnarmed = ["AGD_Rebel_Speeder_armed"];
private _vehiclesLightArmed = ["AGD_Rebel_ITT","WM_V25_Speeder"];
private _vehiclesTrucks = ["AGD_ITT_Rebel_Unarmed"];
private _vehiclesAT = ["3AS_N99","ls_vehicle_ast","WM_AAC_Speeder","WM_AAC_Speeder_Rocket"];
private _vehiclesAA = ["3AS_Hailfire_SAM"];
private _vehiclesBoat = ["O_G_Boat_Transport_01_F"];

private _vehiclesPlane = ["ls_vehicle_hmp_transport"];
private _vehiclesMedical = ["AGD_Rebel_ITT_Logistic"];

private _vehiclesCivCar = ["ls_vehicle_105kLancer_civ","AGD_Fennek_Civ"];
private _vehiclesCivTruck = ["ls_vehicle_v35"];
private _vehiclesCivHeli = ["3AS_Aegis_Carrier_Civ_Blue"];
private _vehiclesCivBoat = [];
private _vehiclesCivPlane = [];
private _vehiclesCivSupply = ["AGD_Truck_Civ"];

if (_hasKND) then {
    _vehiclesCivTruck append ["knd_vehicles_agrihauler_base"];
    _vehiclesCivSupply append ["knd_vehicles_agrihauler_freight_viv"];
};

if (_hasLLTE) then {
    _vehiclesLightArmed append ["JMSLLTE_B_veh_LIUSeweb_imp_F","JMSLLTE_B_veh_x34mk2_reb_F","JMSLLTE_O_veh_AA2mk2_reb_F","JMSLLTE_O_veh_AA5mk2_reb_F"];
    _vehiclesCivCar append ["JMSLLTE_C_veh_g17_F","JMSLLTE_C_veh_x34_F"];
    _vehiclesCivTruck append ["JMSLLTE_C_veh_AA2_F","JMSLLTE_C_veh_AA5_F"];
    _vehiclesCivSupply append ["JMSLLTE_C_veh_AA5sup_F"];
};

["staticMGs", ["ls_vehicle_mrbc"]] call _fnc_saveToTemplate;
["staticAT", ["AGD_Shellcracker_AT"]] call _fnc_saveToTemplate;
["staticAA", ["AGD_Shellcracker_AA"]] call _fnc_saveToTemplate;
["staticMortars", ["WM_ImperialMortar"]] call _fnc_saveToTemplate;
["staticMortarMagHE", "8Rnd_82mm_Mo_shells"] call _fnc_saveToTemplate;
["staticMortarMagSmoke", "8Rnd_82mm_Mo_Smoke_white"] call _fnc_saveToTemplate;

["minesAT", ["HX_AT_Mine_Mag"]] call _fnc_saveToTemplate;
["minesAPERS", ["APERSMine_Range_Mag"]] call _fnc_saveToTemplate;

["breachingExplosivesAPC", ["ls_explosive_breachCharge_magazine"]] call _fnc_saveToTemplate;
["breachingExplosivesTank", ["ls_explosive_demoCharge_magazine"]] call _fnc_saveToTemplate;

["vehicleLightSource", "land_3AS_light_s_imp"] call _fnc_saveToTemplate;

["vehiclesBoat", _vehiclesBoat] call _fnc_saveToTemplate;
["vehiclesBasic", _vehiclesBasic] call _fnc_saveToTemplate; 			//this line determines basic vehicles, the lightest kind available. -- Example: ["vehiclesBasic", ["B_Quadbike_01_F"]] -- Array, can contain multiple assets
["vehiclesLightUnarmed",  _vehiclesLightUnarmed] call _fnc_saveToTemplate; 		//this line determines light and unarmed vehicles. -- Example: ["vehiclesLightUnarmed", ["B_MRAP_01_F"]] -- Array, can contain multiple assets
["vehiclesLightArmed", _vehiclesLightArmed] call _fnc_saveToTemplate; 		//this line determines light and armed vehicles -- Example: ["vehiclesLightArmed",["B_MRAP_01_hmg_F", "B_MRAP_01_gmg_F"]] -- Array, can contain multiple assets
["vehiclesTrucks", _vehiclesTrucks] call _fnc_saveToTemplate; 			//this line determines the trucks -- Example: ["vehiclesTrucks", ["B_Truck_01_transport_F", "B_Truck_01_covered_F"]] -- Array, can contain multiple assets
["vehiclesAT", _vehiclesAT] call _fnc_saveToTemplate;
["vehiclesAA", _vehiclesAA] call _fnc_saveToTemplate;
["vehiclesPlane", _vehiclesPlane] call _fnc_saveToTemplate;
["vehiclesMedical", _vehiclesMedical] call _fnc_saveToTemplate;

["vehiclesCivCar", _vehiclesCivCar] call _fnc_saveToTemplate;
["vehiclesCivTruck", _vehiclesCivTruck] call _fnc_saveToTemplate;
["vehiclesCivHeli", _vehiclesCivHeli] call _fnc_saveToTemplate;
["vehiclesCivBoat", _vehiclesCivBoat] call _fnc_saveToTemplate;
["vehiclesCivPlane", _vehiclesCivPlane] call _fnc_saveToTemplate;
["vehiclesCivSupply", _vehiclesCivSupply] call _fnc_saveToTemplate;
//////////////////////////////////////
//       Antistasi Plus Stuff       //
//////////////////////////////////////

["lootCrate", "A3AP_Box_Syndicate_Ammo_F"] call _fnc_saveToTemplate;
["rallyPoint", "3AS_Double_Imp_Stand"] call _fnc_saveToTemplate;

//animation sources - camo nets, slat cages, decals etc, digit is probability of appearance
["animations", [
    ["vehClass", ["animsource_example_1", 0.25, "animsource_example_2", 0.3]]
]] call _fnc_saveToTemplate;

//vehicle skins
["variants", [
    ["vehClass", ["paint", 1]]
]] call _fnc_saveToTemplate;


//Enter #include "Modset_Reb_Vehicle_Attributes.sqf" here

///////////////////////////
//  Rebel Starting Gear  //
///////////////////////////

private _initialRebelEquipment = [
	"agd_weapons_SBB3",
	"JLTS_SBB3_mag",
	"JLTS_RG4D",
	"JLTS_RG4D_mag",
	["3AS_RPS6_F", 7],
	["3AS_DetPack", 10],
	["ls_explosive_breachCharge_magazine", 10],
	["ls_explosive_demoCharge_magazine", 7]
];

if (A3A_hasTFAR) then {_initialRebelEquipment append ["tf_microdagr","ls_radios_hush98"]};
if (A3A_hasTFAR && startWithLongRangeRadio) then {_initialRebelEquipment append ["tf_anprc155","ls_mandalorianBackpack_radio"]};
if (A3A_hasTFARBeta) then {_initialRebelEquipment append ["TFAR_microdagr","ls_radios_hush98"]};
if (A3A_hasTFARBeta && startWithLongRangeRadio) then {_initialRebelEquipment append ["ls_radios_hush98","ls_mandalorianBackpack_radio"]};
_initialRebelEquipment append ["Chemlight_blue","Chemlight_green","Chemlight_red","Chemlight_yellow"];
["initialRebelEquipment", _initialRebelEquipment] call _fnc_saveToTemplate;

private _rebUniforms = [
    "3AS_U_CIS_Light_Armor",
	"3AS_U_CIS_Medic_Armor",
	"3AS_U_CIS_Officer_Armor",
	"3AS_U_CIS_Heavy_Armor",
	"ls_orsfUniform_trooper",
	"ls_jabiimUniform_nimbusCommando",
	"ls_droidUniform_b1_junkyard"
   ];
private _officerUniform = ["3AS_U_CIS_Officer_Armor"];
private _officerHat = ["agd_newfactions_helmet_CISOfficer"];

["uniforms", _rebUniforms + _officerUniform] call _fnc_saveToTemplate;         //These Items get added to the Arsenal
["officerUniform", _officerUniform] call _fnc_saveToTemplate;
["officerHat", _officerHat] call _fnc_saveToTemplate;

private _headgear = [
    "agd_newfactions_helmet_CISMedic",
	"agd_newfactions_helmet_CISEOD",
	"agd_newfactions_helmet_CISGREN",
	"agd_newfactions_helmet_CISLight",
	"agd_newfactions_helmet_CISMG",
	"agd_newfactions_helmet_CISMKSM",
	"agd_newfactions_helmet_CISOfficer",
	"agd_newfactions_helmet_CISPilot",
	"agd_newfactions_helmet_CISSQL",
	"ls_droidHelmet_b1_junkyard"
];

["headgear", _headgear] call _fnc_saveToTemplate;  
["petrosIdentity", createHashMapFromArray [
        ["face", "Ioannou"],
        ["speaker", "Male04ENGB"],
        ["pitch", 1.1],
        ["firstName", "Anto"],
        ["lastName", "Kreegyr"]
]] call _fnc_saveToTemplate;
["petrosPrimary", ["agd_weapons_Cinnagaran_Carbine_F", 4]] call _fnc_saveToTemplate;
["petrosHandgun", ["agd_weapon_b1na", 5]] call _fnc_saveToTemplate;
["petrosHeadgear", "ls_helmet_invisible_armorLevel5"] call _fnc_saveToTemplate;
["petrosGoggles", "ls_glasses_chestRig"] call _fnc_saveToTemplate;
["petrosUniform", "ls_jabiimUniform_nimbusCommando"] call _fnc_saveToTemplate;
/////////////////////
///  Identities   ///
/////////////////////

//Faces and Voices given to Rebell AI
["faces", [
    "agd_faces_Neimoidian_02",
	"agd_faces_Cathar_01",
	"agd_faces_Neimoidian_03",
	"agd_faces_Neimoidian_04",
	"agd_faces_Neimoidian_05",
	"agd_faces_Palliduvan_Male",
	"agd_faces_Rattataki_Male",
	"ls_zabrak_male2t1_red",
	"PersianHead_A3_01"
]] call _fnc_saveToTemplate;
["voices", ["Male01ENGB","Male02ENGB","Male03ENGB","Male04ENGB","Male05ENGB"]] call _fnc_saveToTemplate;

//////////////////////////
//       Loadouts       //
//////////////////////////
private _loadoutData = call _fnc_createLoadoutData;
_loadoutData set ["maps", ["ItemMap"]];
_loadoutData set ["watches", ["ItemWatch"]];
_loadoutData set ["compasses", ["ItemCompass"]];
_loadoutData set ["binoculars", ["Binocular"]];

_loadoutData set ["uniforms", _rebUniforms];
_loadoutData set ["officerUniform", _officerUniform];
_loadoutData set ["officerHat", _officerHat];

_loadoutData set ["facewear", [
	"ls_glasses_goggles",
	"ls_glasses_goggles_blue",
	"ls_glasses_goggles_green",
	"ls_glasses_goggles_orange",
	"ls_glasses_goggles_white",
	"ls_glasses_poncho",
	"ls_rebel_chestPouches",
	"JLTS_Clone_helmetInterior_P2"
]];

_loadoutData set ["items_medical_basic", ["BASIC"] call A3A_fnc_itemset_medicalSupplies];
_loadoutData set ["items_medical_standard", ["STANDARD"] call A3A_fnc_itemset_medicalSupplies];
_loadoutData set ["items_medical_medic", ["MEDIC"] call A3A_fnc_itemset_medicalSupplies];
_loadoutData set ["items_miscEssentials", [] call A3A_fnc_itemset_miscEssentials];

////////////////////////
//  Rebel Unit Types  //
////////////////////////

private _petrosTemplate = {
    ["officerHat"] call _fnc_setHeadgear;
    ["officerUniform"] call _fnc_setUniform;

    ["maps"] call _fnc_addMap;
    ["watches"] call _fnc_addWatch;
    ["compasses"] call _fnc_addCompass;
    ["binoculars"] call _fnc_addBinoculars;
};

private _squadLeaderTemplate = {
    ["uniforms"] call _fnc_setUniform;
    ["facewear"] call _fnc_setFacewear;

    ["maps"] call _fnc_addMap;
    ["watches"] call _fnc_addWatch;
    ["compasses"] call _fnc_addCompass;
    ["binoculars"] call _fnc_addBinoculars;
};

private _riflemanTemplate = {
    ["uniforms"] call _fnc_setUniform;
    ["facewear"] call _fnc_setFacewear;

    ["maps"] call _fnc_addMap;
    ["watches"] call _fnc_addWatch;
    ["compasses"] call _fnc_addCompass;
};

private _prefix = "militia";
private _unitTypes = [
    ["Petros", _petrosTemplate],
    ["SquadLeader", _squadLeaderTemplate],
    ["Rifleman", _riflemanTemplate],
    ["staticCrew", _riflemanTemplate],
    ["Medic", _riflemanTemplate, [["medic", true]]],
    ["Engineer", _riflemanTemplate, [["engineer", true]]],
    ["ExplosivesExpert", _riflemanTemplate, [["explosiveSpecialist", true]]],
    ["Grenadier", _riflemanTemplate],
    ["LAT", _riflemanTemplate],
    ["AT", _riflemanTemplate],
    ["AA", _riflemanTemplate],
    ["MachineGunner", _riflemanTemplate],
    ["Marksman", _riflemanTemplate],
    ["Sniper", _riflemanTemplate],
    ["Unarmed", _riflemanTemplate]
];

[_prefix, _unitTypes, _loadoutData] call _fnc_generateAndSaveUnitsToTemplate;
