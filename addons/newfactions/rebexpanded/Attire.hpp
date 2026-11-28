class ls_helmet_jockey;
class GHELMET(RebHothJockey): ls_helmet_jockey
{
	author = AUTHOR;
	scope = 2;
	displayName = "Jockey (Arctic)";
	hiddenSelectionsTextures[] = {QPATHTOF(rebexpanded\data\Hoth\jockey_t_co.paa),"\ls\core\addons\characters\equipment\goggles\data\goggles_white_ca.paa","\ls\core\addons\characters\equipment\goggles\data\goggles_green_ca.paa"};
};
class ls_helmet_m1;
class GHELMET(M1_T): ls_helmet_m1
{
	displayName = "M1 Tundra Helmet";
	hiddenSelections[] = {"camo","camo1"};
	hiddenSelectionsTextures[] = {QPATHTOF(rebexpanded\data\Hoth\m1_t_co.paa),QPATHTOF(rebexpanded\data\Hoth\m1_t_co.paa)};
};
class GHELMET(M1_Light_T): ls_helmet_m1
{
	displayName = "M1 Light Tundra Helmet";
	hiddenSelectionsTextures[] = {QPATHTOF(rebexpanded\data\Hoth\m1_t_co.paa)};
};
class ls_vest_spacer_holster;
class GVEST(SpacerHothHolster): ls_vest_spacer_holster
{
	displayName = "Winter Spacer Vest";
    hiddenSelectionsTextures[] = {QPATHTOF(rebexpanded\data\Hoth\vest_co.paa)};
};
class ls_vest_spacer;
class GVEST(SpacerHoth): ls_vest_spacer
{
	displayName = "Winter Spacer Vest";
    hiddenSelectionsTextures[] = {QPATHTOF(rebexpanded\data\Hoth\vest_co.paa)};
};