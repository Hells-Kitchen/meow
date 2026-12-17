class AGD_ITT_Unarmed;
class AGD_KFZ: AGD_ITT_Unarmed
{
    model = "z\agd\addons\vehicles\andor\kfz.p3d";
    hiddenSelections[] = {"camo"};
    hiddenSelectionsTextures[] = {QPATHTOF(andor\data\SdKfz_CO.paa)};
    displayName = "Imperial Surveyor Transport";
    driverAction = "driver_mid01";
    driverInAction = "driver_mid01";
    forceHideDriver = 1;
    canHideDriver = 0;
    crewVulnerable = 1;
    transportSoldier = 12;
    ace_cargo_space = 30;
    cargoAction[] = {"passenger_flatground_crosslegs"};
    cargoProxyIndexes[] = {1,2,3,4,5,6,7,8,9,10,11,12};
    getInProxyOrder[] = {1,2,3,4,5,6,7,8,9,10,11,12};
    class Turrets{};
    class TextureSources
    {
        class Default
        {
            displayName = "Imperial";
            textures[] = {QPATHTOF(andor\data\SdKfz_CO.paa)};
            factions[] = {};
        };
        class Rebel
        {
            displayName = "Rebel";
            textures[] = {QPATHTOF(andor\data\SdKfz_reb_CO.paa)};
            factions[] = {};
        };
        class NewRepublic
        {
            displayName = "New Republic";
            textures[] = {QPATHTOF(andor\data\SdKfz_nr_CO.paa)};
            factions[] = {};
        };
    };
};
class AGD_KFZ_Reb: AGD_KFZ
{
    faction = "Antistasi_Rebels";
    hiddenSelectionsTextures[] = {QPATHTOF(andor\data\SdKfz_reb_CO.paa)};
    hiddenSelectionsMaterials[] = {QPATHTOF(andor\data\sdkfz_nologo.rvmat)};
    textureList[] = {"Default",0,"Rebel",1,"New Republic",0};
};
class AGD_KFZ_NR: AGD_KFZ
{
    faction = "Antistasi_NewRepub";
    hiddenSelectionsTextures[] = {QPATHTOF(andor\data\SdKfz_nr_CO.paa)};
    hiddenSelectionsMaterials[] = {QPATHTOF(andor\data\sdkfz_nologo.rvmat)};
    textureList[] = {"Default",0,"Rebel",0,"New Republic",1};
};
class AGD_KFZCargo: AGD_KFZ
{
    model = "z\agd\addons\vehicles\andor\kfzcargo.p3d";
    hiddenSelections[] = {"camo", "cargo"};
    hiddenSelectionsTextures[] = {QPATHTOF(andor\data\SdKfz_CO.paa), QPATHTOF(andor\data\cargo_CO.paa)};
    displayName = "Imperial Surveyor Cargo Transporter";
    transportSoldier = 0;
    cargoProxyIndexes[] = {};
    getInProxyOrder[] = {};
    ace_cargo_space = 50;

    class TextureSources
    {
        class Default
        {
            displayName = "Imperial";
            textures[] = {QPATHTOF(andor\data\SdKfz_CO.paa), QPATHTOF(andor\data\cargo_CO.paa)};
            factions[] = {};
        };
        class Rebel
        {
            displayName = "Rebel";
            textures[] = {QPATHTOF(andor\data\SdKfz_reb_CO.paa), QPATHTOF(andor\data\cargo_CO.paa)};
            factions[] = {};
        };
        class NewRepublic
        {
            displayName = "New Republic";
            textures[] = {QPATHTOF(andor\data\SdKfz_nr_CO.paa), QPATHTOF(andor\data\cargo_CO.paa)};
            factions[] = {};
        };
    };
};
class AGD_KFZCargo_Reb: AGD_KFZCargo
{
    faction = "Antistasi_Rebels";
    hiddenSelectionsTextures[] = {QPATHTOF(andor\data\SdKfz_reb_CO.paa), QPATHTOF(andor\data\cargo_CO.paa)};
    hiddenSelectionsMaterials[] = {QPATHTOF(andor\data\sdkfz_nologo.rvmat)};
    textureList[] = {"Default",0,"Rebel",1,"New Republic",0};
};
class AGD_KFZCargo_NR: AGD_KFZCargo
{
    faction = "Antistasi_NewRepub";
    hiddenSelectionsTextures[] = {QPATHTOF(andor\data\SdKfz_nr_CO.paa), QPATHTOF(andor\data\cargo_CO.paa)};
    hiddenSelectionsMaterials[] = {QPATHTOF(andor\data\sdkfz_nologo.rvmat)};
    textureList[] = {"Default",0,"Rebel",0,"New Republic",1};
};
class AGD_KFZFuel: AGD_KFZCargo
{
    hiddenSelectionsTextures[] = {QPATHTOF(andor\data\SdKfz_CO.paa), QPATHTOF(andor\data\fuel_CO.paa)};
    displayName = "Imperial Surveyor Fuel Transporter";
    explosionEffect = "FuelExplosion";
    fuelExplosionPower = 5;
    secondaryExplosion = 10000;
    supplyRadius = 10;
    transportFuel = 1e+12;
    vehicleClass = "Support";
    ace_cargo_space = 4;
    ace_refuel_fuelCargo = 10000;
    ace_refuel_hooks[] = {{0.28,-4.99,-0.3},{-0.25,-4.99,-0.3}};
};
class AGD_KFZAmmo: AGD_KFZCargo
{
    hiddenSelectionsTextures[] = {QPATHTOF(andor\data\SdKfz_CO.paa), QPATHTOF(andor\data\ammo_CO.paa)};
    displayName = "Imperial Surveyor Ammo Transporter";
    transportAmmo = 1e+12;
    vehicleClass = "Support";
    ace_cargo_space = 10;
    ace_rearm_defaultSupply = 1200;
    fuelExplosionPower = 5;
};
class AGD_KFZRepair: AGD_KFZCargo
{
    hiddenSelectionsTextures[] = {QPATHTOF(andor\data\SdKfz_CO.paa), QPATHTOF(andor\data\repair_CO.paa)};
    displayName = "Imperial Surveyor Repair Transporter";
    vehicleClass = "Support";
    ace_cargo_space = 10;
    supplyRadius = 10;
    transportRepair = 1e+12;
};
class AGD_KFZFuel_Reb: AGD_KFZFuel
{
    faction = "Antistasi_Rebels";
    hiddenSelectionsTextures[] = {QPATHTOF(andor\data\SdKfz_reb_CO.paa), QPATHTOF(andor\data\fuel_CO.paa)};
    hiddenSelectionsMaterials[] = {QPATHTOF(andor\data\sdkfz_nologo.rvmat)};
    textureList[] = {"Default",0,"Rebel",1,"New Republic",0};
};
class AGD_KFZFuel_NR: AGD_KFZFuel
{
    faction = "Antistasi_NewRepub";
    hiddenSelectionsTextures[] = {QPATHTOF(andor\data\SdKfz_nr_CO.paa), QPATHTOF(andor\data\fuel_CO.paa)};
    hiddenSelectionsMaterials[] = {QPATHTOF(andor\data\sdkfz_nologo.rvmat)};
    textureList[] = {"Default",0,"Rebel",0,"New Republic",1};
};
class AGD_KFZRepair_Reb: AGD_KFZRepair
{
    faction = "Antistasi_Rebels";
    hiddenSelectionsTextures[] = {QPATHTOF(andor\data\SdKfz_reb_CO.paa), QPATHTOF(andor\data\repair_CO.paa)};
    hiddenSelectionsMaterials[] = {QPATHTOF(andor\data\sdkfz_nologo.rvmat)};
    textureList[] = {"Default",0,"Rebel",1,"New Republic",0};
};
class AGD_KFZRepair_NR: AGD_KFZRepair
{
    faction = "Antistasi_NewRepub";
    hiddenSelectionsTextures[] = {QPATHTOF(andor\data\SdKfz_nr_CO.paa), QPATHTOF(andor\data\repair_CO.paa)};
    hiddenSelectionsMaterials[] = {QPATHTOF(andor\data\sdkfz_nologo.rvmat)};
    textureList[] = {"Default",0,"Rebel",0,"New Republic",1};
};
class AGD_KFZAmmo_Reb: AGD_KFZAmmo
{
    faction = "Antistasi_Rebels";
    hiddenSelectionsTextures[] = {QPATHTOF(andor\data\SdKfz_reb_CO.paa), QPATHTOF(andor\data\ammo_CO.paa)};
    hiddenSelectionsMaterials[] = {QPATHTOF(andor\data\sdkfz_nologo.rvmat)};
    textureList[] = {"Default",0,"Rebel",1,"New Republic",0};
};
class AGD_KFZAmmo_NR: AGD_KFZAmmo
{
    faction = "Antistasi_NewRepub";
    hiddenSelectionsTextures[] = {QPATHTOF(andor\data\SdKfz_nr_CO.paa), QPATHTOF(andor\data\ammo_CO.paa)};
    hiddenSelectionsMaterials[] = {QPATHTOF(andor\data\sdkfz_nologo.rvmat)};
    textureList[] = {"Default",0,"Rebel",0,"New Republic",1};
};