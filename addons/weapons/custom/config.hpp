class GWEAPON(galaar): ls_weapon_westar35c
{
	author = AUTHOR;
	scope = 2;
	scopeArsenal = 2;
	scopeCurator = 2;
	displayName = "GALAAR-15 blaster carbine";
	baseWeapon = QGWEAPON(galaar);
	hiddenSelections[] = {"camo1"};
	magazines[] = {"agd_mag_westar35c_y"};
	magazineWell[] = {QGMAGWELL(westar35s)};
	hiddenSelectionsTextures[] = {QPATHTOF(data\weapon_textures\deathwatch\GALARR_co.paa)};
	modes[] = {"manual","single_medium","single_far","FullAuto","fullauto_medium"};
    class WeaponSlotsInfo{

        allowedSlots[] = {901};
        mass = 55;
        class CowsSlot: AGD_Rail{};
        class PointerSlot: AGD_PointerSlot{};
    };
	class manual: Mode_SemiAuto
	{
		sounds[] = {"StandardSound"};
		reloadTime = 0.096;
		aiDispersionCoefX = 1.4;
		aiDispersionCoefY = 1.7;
		aiRateOfFire = 2;
		aiRateOfFireDispersion = 1;
		aiRateOfFireDistance = 500;
		burst = 1;
		maxRange = 600;
		maxRangeProbab = 0.04;
		midRange = 300;
		midRangeProbab = 0.06;
		minRange = 30;
		minRangeProbab = 0.25;
		multiplier = 1;
		dispersion = 0.00035;
		class BaseSoundModeType
		{
			weaponSoundEffect = "";
			closure1[] = {};
			closure2[] = {};
			soundClosure[] = {};
		};
		class StandardSound: BaseSoundModeType
		{
		soundSetShot[] = {"3AS_B2_Shot_SoundSet"};
		};
	};
	class single_medium: manual {
		aiRateOfFire = 6;
		aiRateOfFireDistance = 600;
		maxRange = 600;
		midRange = 450;
		minRange = 2;
		showToPlayer = 0;
	};
	class single_far: manual {
		aiRateOfFire = 8;
		aiRateOfFireDistance = 900;
		maxRange = 900;
		midRange = 700;
		minRange = 400;
		burst = 3;
		showToPlayer = 0;
	};
	class FullAuto: Mode_FullAuto
	{
		sounds[] = {"StandardSound"};
		maxRange = 30;
		maxRangeProbab = 0.04;
		midRange = 15;
		midRangeProbab = 0.58;
		minRange = 0;
		minRangeProbab = 0.2;
		reloadTime = 0.096;
		class BaseSoundModeType
		{
			weaponSoundEffect = "";
			closure1[] = {};
			closure2[] = {};
			soundClosure[] = {};
		};
		class StandardSound: BaseSoundModeType
		{
		soundSetShot[] = {"3AS_B2_Shot_SoundSet"};
		};
	};
	class fullauto_medium: FullAuto {
		aiBurstTerminable = 1;
		aiRateOfFire = 2;
		aiRateOfFireDistance = 200;
		burst = 3;
		maxRange = 150;
		midRange = 75;
		minRange = 2;
		showToPlayer = 0;
	};
};
class GWEAPON(galaar_dmr): ls_weapon_westar35s
{
	author = AUTHOR;
	scope = 2;
	scopeArsenal = 2;
	scopeCurator = 2;
	displayName = "GALAAR-15S Marksman Rifle";
	baseWeapon = QGWEAPON(galaar_dmr);
	hiddenSelectionsTextures[] = {QPATHTOF(data\weapon_textures\deathwatch\westar35S_co.paa)};
	magazineWell[] = {QGMAGWELL(westar_m5)};
	magazines[] = {"agd_mag_westar_m5_y"};
    modes[] = {"Single"};

	class Single: Mode_SemiAuto {
		sounds[] = {"StandardSound"};
		aiDispersionCoefX = 1.4;
		aiDispersionCoefY = 1.7;
		aiRateOfFire = 2;
		aiRateOfFireDispersion = 1;
		aiRateOfFireDistance = 500;
		dispersion = 0.00052;
		minRange = 2;
		minRangeProbab = 0.5;
		midRange = 450;
		midRangeProbab = 0.7;
		maxRange = 950;
		maxRangeProbab = 0.3;
		class BaseSoundModeType
		{
			weaponSoundEffect = "";
			closure1[] = {};
			closure2[] = {};
			soundClosure[] = {};
		};
		class StandardSound: BaseSoundModeType
		{
			weaponSoundEffect = "";
			begin1[] = {QPATHTOF(sounds\deathwatch\weapons\MandoSniper.wss),4,1,1800};
			soundBegin[] = {"begin1",1};
		};
	};

    class WeaponSlotsInfo {
        mass = 264;
        class CowsSlot: AGD_Rail_Long{};
        class PointerSlot: AGD_PointerSlot{};
        class MuzzleSlot: AGD_MuzzleSlot{};
        class UnderBarrelSlot: AGD_UnderBarrelSlot{};
    };
	class LinkedItems
	{
		class LinkedItemsAcc
		{
			slot = "PointerSlot";
			item = "ACE_SPIR";
		};
		class LinkedItemsOptic
		{
			slot = "CowsSlot";
			item = "3AS_Optic_Arkanian_2_F";
		};
	};
};

class GWEAPON(galaar_scatter): ls_weapon_westar35c
{
	author = AUTHOR;
	scope = 2;
	scopeArsenal = 2;
	scopeCurator = 2;
	displayName = "GALAAR-12C Scattergun";
	baseWeapon = QGWEAPON(galaar_scatter);
	hiddenSelections[] = {"camo1"};
	hiddenSelectionsTextures[] = {QPATHTOF(data\weapon_textures\deathwatch\GALARRscatter_co.paa)};
    modes[] = {"Single"};
	magazines[] = {"3AS_8Rnd_ESlugY_Mag","3AS_8Rnd_EY30_Pellets"};
    class WeaponSlotsInfo {
        mass = 264;
        class CowsSlot: AGD_Rail{};
        class PointerSlot: AGD_PointerSlot{};
    };
	class Single: Mode_SemiAuto {
		sounds[] = {"StandardSound"};
		dispersion = 0.00166;
		minRange = 2;
		minRangeProbab = 0.5;
		midRange = 100;
		midRangeProbab = 0.7;
		maxRange = 300;
		maxRangeProbab = 0.3;
		reloadTime = 1.2;
		class BaseSoundModeType
		{
			weaponSoundEffect = "";
			closure1[] = {};
			closure2[] = {};
			soundClosure[] = {};
		};
		class StandardSound: BaseSoundModeType
		{
			weaponSoundEffect = "";
			begin1[] = {QPATHTOF(sounds\deathwatch\weapons\Shotgun_1.wss),4,1,1800};
			soundBegin[] = {"begin1",1};
		};
	};
};

class JLTS_Z6;
class GWEAPON(mando_z6): JLTS_Z6 {
    author = AUTHOR;
	scope = 2;
	scopeArsenal = 2;
	scopeCurator = 2;
    displayName = "Mandalorian Heavy Repeater";
    baseWeapon = QGWEAPON(mando_z6);
    magazines[] = {"agd_mag_z6_y"};
    magazineWell[] = {"agd_magwell_z6"};
    JLTS_hasElectronics = 0;
    JLTS_hasEMPProtection = 1;
    JLTS_friedItem = "";
	recoil = "recoil_mmg_01";
	modes[] = {"manual","close","short","medium","far"};
    hiddenSelectionsTextures[] = {QPATHTOF(data\weapon_textures\deathwatch\z6_1_co.paa),QPATHTOF(data\weapon_textures\deathwatch\z6_2_co.paa)};
    class manual: Mode_FullAuto
	{
		sounds[] = {"StandardSound"};
		class BaseSoundModeType
		{
			weaponSoundEffect = "";
			closure1[] = {};
			closure2[] = {};
			soundClosure[] = {};
		};
		class StandardSound: BaseSoundModeType
		{
			weaponSoundEffect = "";
			begin1[] = {QPATHTOF(sounds\deathwatch\weapons\heavyblast.wss),3,1,1800};
			soundBegin[] = {"begin1",1};
		};
		reloadTime = 0.075;
		dispersion = 0.00050;
		soundContinuous = 0;
		soundBurst = 0;

		minRange = 0;
		minRangeProbab = 0.30;
		midRange = 250;
		midRangeProbab = 0.85;
		maxRange = 900;
		maxRangeProbab = 0.35;
		showToPlayer = 1;
	};
    class close: manual {
		aiRateOfFire = 0.5;
		aiRateOfFireDistance = 100;
		burst = 10;
		showToPlayer = 0;
	};
	class short: close {
		aiRateOfFire = 2;
		aiRateOfFireDispersion = 1;
		aiRateOfFireDistance = 200;
		maxRange = 400;
		midRange = 200;
		minRange = 100;
	};
	class medium: short {
		aiRateOfFire = 4;
		aiRateOfFireDispersion = 2;
		aiRateOfFireDistance = 600;
		maxRange = 800;
		midRange = 600;
		minRange = 400;
	};
	class far: medium {
		aiRateOfFire = 9;
		aiRateOfFireDispersion = 3;
		aiRateOfFireDistance = 1000;
		burst = 3;
		maxRange = 1200;
		midRange = 1000;
		minRange = 800;
	};
};