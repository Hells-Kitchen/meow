class CfgWeapons
{
	class WBK_pipeStyledSword; //// Default melee weapon class that you are inhereting from
	class GWEAPON(cantina): WBK_pipeStyledSword
	{
		displayName="Kloo Horn"; //// Name of the weapon
		model="\z\agd\addons\plusims\models\instrument.p3d"; //// Path to your model
		IMS_Melee_Param_Damage = 0.2; //// Your melee weapon damage (Notice that this param is multiplied by engine in a way that 0.2 will become 40. So this weapon deals 40 hp damage. 0.25 will deal 50 damage.
		IMS_WeaponType = "OneHanded"; //// that's what define which moveset your weapon will use.
		IMS_ExecutionType = "Blunt"; //// Execution type of a weapon. Notice that this param can be overriten by weapon type. Aka you want to use blunt execution, but your weapon type is a greatsword. In that case greatsword execution will be played.
		IMS_CanWeaponBeStuck = "NO";
		baseWeapon = QGWEAPON(cantina);
	};
};