
class CfgWeapons{
	#include "custom\b1na\config.hpp"

	class 3AS_DC15A_F;
	class GVAR(DC15A_F): 3AS_DC15A_F {
		baseWeapon = QGVAR(DC15A_F);
		displayName = "DC-15A";
		magazineWell[] = {QGMAGWELL(dc15a)};
		class WeaponSlotsInfo{

			allowedSlots[] = {901};
			mass = 55;
	
			class CowsSlot: AGD_Rail_Mid{};
			class MuzzleSlot: AGD_MuzzleSlot{};
			class PointerSlot: AGD_PointerSlot{};
			class UnderbarrelSlot: AGD_UnderBarrelSlot{};
		};
	};
	class 3AS_DC15A_GL;
	class GVAR(DC15A_GL): 3AS_DC15A_GL {
		displayName = "DC-15A GL";
		baseWeapon = QGVAR(DC15A_GL);
		magazineWell[] = {QGMAGWELL(dc15a)};
		class WeaponSlotsInfo{

			allowedSlots[] = {901};
			mass = 75;
	
			class CowsSlot: AGD_Rail_Mid{};
			class MuzzleSlot: AGD_MuzzleSlot{};
			class PointerSlot: AGD_PointerSlot{};
			class UnderbarrelSlot: AGD_UnderBarrelSlot{};
		};
	};
	class 3AS_DC15C_F;
	class GVAR(DC15C_F): 3AS_DC15C_F {
		baseWeapon = QGVAR(DC15C_F);
		displayName = "DC-15C";
		magazineWell[] = {QGMAGWELL(dc15c)};
		class WeaponSlotsInfo{

			allowedSlots[] = {901};
			mass = 55;
	
			class CowsSlot: AGD_Rail{};
			class MuzzleSlot: AGD_MuzzleSlot{};
			class PointerSlot: AGD_PointerSlot{};
			class UnderbarrelSlot: AGD_UnderBarrelSlot{};
		};
	};
	class 3AS_DC15C_GL;
	class GVAR(DC15C_GL): 3AS_DC15C_GL {
		baseWeapon = QGVAR(DC15C_GL);
		displayName = "DC-15C GL";
		magazineWell[] = {QGMAGWELL(dc15c)};
		class WeaponSlotsInfo{

			allowedSlots[] = {901};
			mass = 75;
	
			class CowsSlot: AGD_Rail_Mid{};
			class MuzzleSlot: AGD_MuzzleSlot{};
			class PointerSlot: AGD_PointerSlot{};
		};
	};
	class 3AS_DC15L_F;
	class GVAR(DC15L_F): 3AS_DC15L_F {
		baseWeapon = QGVAR(DC15L_F);
		displayName = "DC-15L";
		magazineWell[] = {QGMAGWELL(dc15l)};
		class WeaponSlotsInfo{

			allowedSlots[] = {901};
			mass = 75;
	
			class CowsSlot: AGD_Rail_Long{};
			class MuzzleSlot: AGD_MuzzleSlot{};
			class PointerSlot: AGD_PointerSlot{};
			class UnderbarrelSlot: AGD_UnderBarrelSlot{};
		};
	};
	class 3AS_DC15S_F;
	class GVAR(DC15S_F): 3AS_DC15S_F {
		baseWeapon = QGVAR(DC15S_F);
		displayName = "DC-15S";
		magazineWell[] = {QGMAGWELL(dc15s)};
		class WeaponSlotsInfo{

			allowedSlots[] = {901};
			mass = 45;
	
			class CowsSlot: AGD_Rail{};
			class MuzzleSlot: AGD_MuzzleSlot{};
			class PointerSlot: AGD_PointerSlot{};
		};
	};
	class 3AS_DC15S_GL;
	class GVAR(DC15S_GL): 3AS_DC15S_GL {
		baseWeapon = QGVAR(DC15S_GL);
		displayName = "DC-15S GL";
		magazineWell[] = {QGMAGWELL(dc15s)};
		class WeaponSlotsInfo{

			allowedSlots[] = {901};
			mass = 65;
	
			class CowsSlot: AGD_Rail{};
			class MuzzleSlot: AGD_MuzzleSlot{};
			class PointerSlot: AGD_PointerSlot{};
		};
	};
	class 3AS_DC15X_F;
	class GVAR(DC15X_F): 3AS_DC15X_F {
		baseWeapon = QGVAR(DC15X_F)	;
		displayName = "DC-15X";
		magazineWell[] = {QGMAGWELL(dc15x),QGMAGWELL(SniperSpecial) };
		class WeaponSlotsInfo{

			allowedSlots[] = {901};
			mass = 55;
	
			class CowsSlot: AGD_Rail_Long{};
			class MuzzleSlot: AGD_MuzzleSlot{};
			class PointerSlot: AGD_PointerSlot{};
			class UnderbarrelSlot: AGD_UnderBarrelSlot{};
		};
	};
	class 3AS_Arkanian_F;
	class GVAR(Arkanian_F): 3AS_Arkanian_F {
		baseWeapon = QGVAR(Arkanian_F);
		displayName = "Arkanian Rifle";
		magazineWell[] = {QGMAGWELL(a50)};
		class WeaponSlotsInfo{

			allowedSlots[] = {901};
			mass = 55;
	
			class CowsSlot: AGD_Rail_Mid{};
			class MuzzleSlot: AGD_MuzzleSlot{};
			class PointerSlot: AGD_PointerSlot{};
		};
	};
	class 3AS_Arkanian_Stock_F;
	class GVAR(Arkanian_Stock_F): 3AS_Arkanian_Stock_F {
		baseWeapon = QGVAR(Arkanian_Stock_F);
		displayName = "Arkanian Rifle (Stock)";
		magazineWell[] = {QGMAGWELL(a50)};
		class WeaponSlotsInfo{

			allowedSlots[] = {901};
			mass = 45;
	
			class CowsSlot: AGD_Rail_Mid{};
			class MuzzleSlot: AGD_MuzzleSlot{};
			class PointerSlot: AGD_PointerSlot{};
			class UnderbarrelSlot: AGD_UnderBarrelSlot{};
		};
	};
	class 3AS_Cinnagaran_Carbine_F;
	class GVAR(Cinnagaran_Carbine_F): 3AS_Cinnagaran_Carbine_F {
		baseWeapon = QGVAR(Cinnagaran_Carbine_F);
		displayName = "Cinnagaran Carbine";	
		magazineWell[] = {QGMAGWELL(cinnagaran)};
		class WeaponSlotsInfo{
			allowedSlots[] = {901};
			mass = 45;

			class CowsSlot: AGD_Rail{};
			class MuzzleSlot: AGD_MuzzleSlot{};
			class PointerSlot: AGD_PointerSlot{};
		};
	};
	class 3AS_DP23_F;
	class GVAR(DP23_F): 3AS_DP23_F {
		baseWeapon = QGVAR(DP23_F);
		displayName = "DP-23";
		class WeaponSlotsInfo{

			allowedSlots[] = {901};
			mass = 25;
	
			class CowsSlot: AGD_Rail{};
			class MuzzleSlot: AGD_MuzzleSlot{};
			class PointerSlot: AGD_PointerSlot{};
		};
	};
	class 3AS_DP23_GL;
	class GVAR(DP23_GL): 3AS_DP23_GL {
		baseWeapon = QGVAR(DP23_GL);
		displayName = "DP-23 GL";
		class WeaponSlotsInfo{

			allowedSlots[] = {901};
			mass = 45;
	
			class CowsSlot: AGD_Rail{};
			class MuzzleSlot: AGD_MuzzleSlot{};
			class PointerSlot: AGD_PointerSlot{};
		};
	};
	class 3AS_Valken38X_F;
	class GVAR(Valken38X_F): 3AS_Valken38X_F {
		baseWeapon = QGVAR(Valken38X_F);
		displayName = "Valken 38X";
		magazineWell[] = {QGMAGWELL(vk38x)};
		class WeaponSlotsInfo{

			allowedSlots[] = {901};
			mass = 55;
	
			class CowsSlot: AGD_Rail_Long{};
			class MuzzleSlot: AGD_MuzzleSlot{};
			class PointerSlot: AGD_PointerSlot{};
			class UnderbarrelSlot: AGD_UnderBarrelSlot{};
		};
	};
	class 3AS_WestarM5_F;
	class GVAR(WestarM5_F): 3AS_WestarM5_F {
		baseWeapon = QGVAR(WestarM5_F);
		displayName = "Westar M5";
		magazineWell[] = {QGMAGWELL(westar_m5)};
		class WeaponSlotsInfo{

			allowedSlots[] = {901};
			mass = 55;
	
			class CowsSlot: AGD_Rail_Long{
			};
			class MuzzleSlot: AGD_MuzzleSlot{};
			class PointerSlot: AGD_PointerSlot{};
		};
	};
	class 3AS_WestarM5_GL;
	class GVAR(WestarM5_GL): 3AS_WestarM5_GL {
		baseWeapon = QGVAR(WestarM5_GL);
		displayName = "Westar M5 GL";
		magazineWell[] = {QGMAGWELL(westar_m5)};
		class WeaponSlotsInfo{

			allowedSlots[] = {901};
			mass = 75;
	
			class CowsSlot: AGD_Rail_Long{};
			class MuzzleSlot: AGD_MuzzleSlot{};
			class PointerSlot: AGD_PointerSlot{};
		};
	};
	class 3AS_RK3;
	class GVAR(RK3): 3AS_RK3 {
		baseWeapon = QGVAR(RK3);
		displayName = "RK3";
		magazineWell[] = {QGMAGWELL(a180)};
		class WeaponSlotsInfo{

			allowedSlots[] = {901};
			mass = 55;
	
			class CowsSlot: AGD_Rail{};
			class MuzzleSlot: AGD_MuzzleSlot{};
			class PointerSlot: AGD_PointerSlot{};
		};
	};
	class 3AS_SE14R;
	class GVAR(SE14R): 3AS_SE14R {
		baseWeapon = QGVAR(SE14R);
		displayName = "SE-14R";
		magazineWell[] = {QGMAGWELL(se14r)};
		class WeaponSlotsInfo{

			allowedSlots[] = {901};
			mass = 55;
	
			class CowsSlot: AGD_Rail{};
			class MuzzleSlot: AGD_MuzzleSlot{};
			class PointerSlot: AGD_PointerSlot{};
		};
	};
	class 3AS_DLT19;
	class GVAR(DLT19): 3AS_DLT19 {
		baseWeapon = QGVAR(DLT19);
		displayName = "DLT-19";
		magazineWell[] = {QGMAGWELL(dlt19)};
		class WeaponSlotsInfo{

			allowedSlots[] = {901};
			mass = 100;
	
			class CowsSlot: AGD_Rail_Long{};
			class MuzzleSlot: AGD_MuzzleSlot{};
			class PointerSlot: AGD_PointerSlot{};
			class UnderbarrelSlot: AGD_UnderBarrelSlot{};
		};
	};
	class 3AS_DLT19X;
	class GVAR(DLT19X): 3AS_DLT19X {
		baseWeapon = QGVAR(DLT19X);
		displayName = "DLT-19X";
		magazineWell[] = {QGMAGWELL(dlt19x)};
		class WeaponSlotsInfo{

			allowedSlots[] = {901};
			mass = 110;
	
			class CowsSlot: AGD_Rail_Long{};
			class MuzzleSlot: AGD_MuzzleSlot{};
			class PointerSlot: AGD_PointerSlot{};
			class UnderbarrelSlot: AGD_UnderBarrelSlot{};
		};
	};
	class WM_E11D;
	class GVAR(E11D): WM_E11D {
		baseWeapon = QGVAR(E11D);
		displayName = "E-11D";
		magazineWell[] = {QGMAGWELL(e11d)};
		class WeaponSlotsInfo{

			allowedSlots[] = {901};
			mass = 55;

			class CowsSlot: AGD_Rail_Long{};
			class MuzzleSlot: AGD_MuzzleSlot{};
			class PointerSlot: AGD_PointerSlot{};
			class UnderbarrelSlot: AGD_UnderBarrelSlot{};
		};
	};
	class 3AS_E11;
	class GVAR(E11): 3AS_E11 {
		baseWeapon = QGVAR(E11);
		displayName = "E-11";
		magazineWell[] = {QGMAGWELL(e11)};
		class WeaponSlotsInfo{

			allowedSlots[] = {901};
			mass = 55;
	
			class CowsSlot: AGD_Rail_Mid{};
			class MuzzleSlot: AGD_MuzzleSlot{};
			class PointerSlot: AGD_PointerSlot{};
		};
	};
	class 3AS_E11Stock;
	class GVAR(E11Stock): 3AS_E11Stock {
		baseWeapon = QGVAR(E11Stock);
		displayName = "E-11 Stock";
		magazineWell[] = {QGMAGWELL(e11)};
		class WeaponSlotsInfo{

			allowedSlots[] = {901};
			mass = 55;
	
			class CowsSlot: AGD_Rail_Mid{};
			class MuzzleSlot: AGD_MuzzleSlot{};
			class PointerSlot: AGD_PointerSlot{};
		};
	};
	class 3AS_E11_GL;
	class GVAR(E11_GL): 3AS_E11_GL {
		baseWeapon = QGVAR(E11_GL);
		displayName = "E-11 GL";
		magazineWell[] = {QGMAGWELL(e11)};
		class WeaponSlotsInfo{

			allowedSlots[] = {901};
			mass = 65;
	
			class CowsSlot: AGD_Rail_Mid{};
			class MuzzleSlot: AGD_MuzzleSlot{};
			class PointerSlot: AGD_PointerSlot{};
		};
	};
	class ls_weapon_mercenarySniper;
	class GVAR(mercenarySniper): ls_weapon_mercenarySniper {
		baseWeapon = QGVAR(mercenarySniper);
		displayName = "Mercenary Sniper";
		magazineWell[] = {QGMAGWELL(mercenarySniper)};
		class WeaponSlotsInfo{

			allowedSlots[] = {901};
			mass = 90;
	
			class CowsSlot: AGD_Rail_Long{};
			class MuzzleSlot: AGD_MuzzleSlot{};
			class PointerSlot: AGD_PointerSlot{};
			class UnderbarrelSlot: AGD_UnderBarrelSlot{};
		};
	};
	class JLTS_E5;
	class GVAR(E5): JLTS_E5 {
		baseWeapon = QGVAR(E5);
		displayName = "E-5";
		magazineWell[] = {QGMAGWELL(e5)};
		class WeaponSlotsInfo{

			allowedSlots[] = {901};
			mass = 55;
	
			class CowsSlot: AGD_Rail{};
			class MuzzleSlot: AGD_MuzzleSlot{};
			class PointerSlot: AGD_PointerSlot{};
		};
	};
	class JLTS_E5C;
	class GVAR(E5C): JLTS_E5C {
		baseWeapon = QGVAR(E5C);
		displayName = "E-5C";
		magazineWell[] = {QGMAGWELL(e5c)};
		class WeaponSlotsInfo{

			allowedSlots[] = {901};
			mass = 55;
	
			class CowsSlot: AGD_Rail{};
			class MuzzleSlot: AGD_MuzzleSlot{};
			class PointerSlot: AGD_PointerSlot{};
			class UnderbarrelSlot: AGD_UnderBarrelSlot{};
		};
	};
	class JLTS_E5C_stock;
	class GVAR(E5C_stock): JLTS_E5C_stock {
		baseWeapon = QGVAR(E5C_stock);
		displayName = "E-5C Stock";
		magazineWell[] = {QGMAGWELL(e5c)};
		class WeaponSlotsInfo{

			allowedSlots[] = {901};
			mass = 55;
	
			class CowsSlot: AGD_Rail{};
			class MuzzleSlot: AGD_MuzzleSlot{};
			class PointerSlot: AGD_PointerSlot{};
			class UnderbarrelSlot: AGD_UnderBarrelSlot{};
		};
	};
	class JLTS_SBB3;
	class GVAR(SBB3): JLTS_SBB3 {
		baseWeapon = QGVAR(SBB3);
		displayName = "SBB-3";
		hiddenSelectionTextures[] = {QPATHTOF(data\weapon_textures\CIS\SBB3_co.paa)};
		class WeaponSlotsInfo{
			allowedSlots[] = {901};
			mass = 55;
	
			class CowsSlot: AGD_Rail{};
			class MuzzleSlot: AGD_MuzzleSlot{};
			class PointerSlot: AGD_PointerSlot{};
		};
	};
	class ls_weapon_westar35s;
	class GVAR(westar35s): ls_weapon_westar35s {
		baseWeapon = QGVAR(westar35s);
		displayName = "Westar-35S";
		magazineWell[] = {QGMAGWELL(westar35s)};
		class WeaponSlotsInfo{

			allowedSlots[] = {901};
			mass = 55;
	
			class CowsSlot: AGD_Rail{};
			class MuzzleSlot: AGD_MuzzleSlot{};
			class PointerSlot: AGD_PointerSlot{};
			class UnderbarrelSlot: AGD_UnderBarrelSlot{};
		};
	};
	class ls_weapon_westar35c;
	class GVAR(westar35c): ls_weapon_westar35c {
		baseWeapon = QGVAR(westar35c);
		displayName = "Westar-35C";
		magazineWell[] = {QGMAGWELL(westar35c)};
		class WeaponSlotsInfo{

			allowedSlots[] = {901};
			mass = 55;
	
			class CowsSlot: AGD_Rail{};
			class MuzzleSlot: AGD_MuzzleSlot{};
			class PointerSlot: AGD_PointerSlot{};
			class UnderbarrelSlot: AGD_UnderBarrelSlot{};
		};
	};
	class ls_weapon_zh73;
	class GVAR(zh73): ls_weapon_zh73 {
		baseWeapon = QGVAR(zh73);
		displayName = "ZH-73";
		magazineWell[] = {QGMAGWELL(zh73)};
		class WeaponSlotsInfo{

			allowedSlots[] = {901};
			mass = 55;
	
			class CowsSlot: AGD_Rail_Long{};
			class MuzzleSlot: AGD_MuzzleSlot{};
			class PointerSlot: AGD_PointerSlot{};
			class UnderbarrelSlot: AGD_UnderBarrelSlot{};
		};
	};
	class JLTS_E5S;
	class GVAR(E5S): JLTS_E5S {
		baseWeapon = QGVAR(E5S);
		displayName = "E-5S";
		magazineWell[] = {QGMAGWELL(e5s)};
	};
	class ls_weapon_ls150;
	class GVAR(ls150): ls_weapon_ls150 {
		baseWeapon = QGVAR(ls150);
		displayName = "LS-150";
		hiddenSelectionsTextures[] = {QPATHTOF(data\weapon_textures\mercs\LS150\camo1_co.paa)};
		magazineWell[] = {QGMAGWELL(z6)};
	};
	class ls_weapon_firepuncher;
	class GVAR(firepuncher): ls_weapon_firepuncher {
		baseWeapon = QGVAR(firepuncher);
		displayName = "Firepuncher";
		magazines[] = {QGMAG(firepuncher)};
		magazineWell[] = {QGMAGWELL(Firepuncher)};
	};
	class 3AS_Z6_F;
	class GVAR(Z6_F): 3AS_Z6_F {
		baseWeapon = QGVAR(Z6_F);
		displayName = "Z6";
		magazineWell[] = {QGMAGWELL(z6)};
	};
	class 3AS_Flamer_Base;
	class GVAR(Flamer_Base): 3AS_Flamer_Base {
		baseWeapon = QGVAR(Flamer_Base);
		displayName = "BTX-42";
	};
	class 3AS_DC17M_F;
	class GVAR(DC17M_F): 3AS_DC17M_F {
		baseWeapon = QGVAR(DC17M_F);
		displayName = "DC-17M";
		magazineWell[] = {QGMAGWELL(dc17m), QGMAGWELL(dc17ms)};
	};
	class 3AS_DymekBlasterRifle_F;
	class GVAR(DymekBlasterRifle_F): 3AS_DymekBlasterRifle_F {
		baseWeapon = QGVAR(DymekBlasterRifle_F);
		displayName = "Dymek Blaster Rifle";
		magazineWell[] = {QGMAGWELL(dymek_r)};
	};
	class 3AS_DymekSniperRifle_F;
	class GVAR(DymekSniperRifle_F): 3AS_DymekSniperRifle_F {
		baseWeapon = QGVAR(DymekSniperRifle_F);
		displayName = "Dymek Sniper Rifle";
		magazineWell[] = {QGMAGWELL(dymek_s)};
	};
	class 3AS_MPL_F;
	class GVAR(MPL_F): 3AS_MPL_F {
		baseWeapon = QGVAR(MPL_F);
		displayName = "MPL";
	};
	class 3AS_ScatterGun_F;
	class GVAR(ScatterGun_F): 3AS_ScatterGun_F {
		baseWeapon = QGVAR(ScatterGun_F);
		displayName = "Scatter Gun";
	};
	class ls_weapon_acpr;
	class GVAR(acpr): ls_weapon_acpr {
		baseWeapon = QGVAR(acpr);
		displayName = "ACPR";
		hiddenSelectionsTextures[] = {QPATHTOF(data\weapon_textures\mercs\ACPR\camo1_co.paa)};
		magazineWell[] = {QGMAGWELL(acpr)};
	};
	class WM_T21;
	class GVAR(T21): WM_T21 {
		baseWeapon = QGVAR(T21);
		displayName = "T-21";
		magazineWell[] = {QGMAGWELL(t21)};
	};
	class 3AS_FE20_GrenadeLauncherPistol;
	class GVAR(FE20_GrenadeLauncherPistol): 3AS_FE20_GrenadeLauncherPistol {
		baseWeapon = QGVAR(FE20_GrenadeLauncherPistol);
		displayName = "FE-20 Grenade Launcher Pistol";
	};
	class 3AS_A280_F;
	class GVAR(A280_F): 3AS_A280_F {
		baseWeapon = QGVAR(A280_F);
		displayName = "A280";
		magazineWell[] = {QGMAGWELL(a280)};
	};
	class 3AS_A280_GL;
	class GVAR(A280_GL): 3AS_A280_GL {
		baseWeapon = QGVAR(A280_GL);
		displayName = "A280 GL";
		magazineWell[] = {QGMAGWELL(a280)};
	};
	class WM_DH17;
	class GVAR(DH17): WM_DH17 {
		baseWeapon = QGVAR(DH17);
		displayName = "DH-17";
		magazineWell[] = {QGMAGWELL(dh17)};
	};

	#include "vanilla/misc.hpp"
	#include "vanilla/launchers.hpp"
	#include "custom/config.hpp"

	class JLTS_EPL2;
	class GVAR(EPL2): JLTS_EPL2 {
		baseWeapon = QGVAR(EPL2);
		displayName = "EPL-2";
	};
	class ls_weapon_rd4;
	class GVAR(rd4): ls_weapon_rd4 {
		baseWeapon = QGVAR(rd4);
		displayName = "RD-4";
	};
};