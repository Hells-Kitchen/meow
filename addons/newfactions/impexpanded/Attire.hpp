class ls_imperialVest_army_light;
class ls_imperialVest_army_medium;
class ls_imperialVest_army;
class ls_imperialVest_army_damaged;
class ls_imperialVest_army_h;
class GVEST(imparmy_desertvest_light): ls_imperialVest_army_light
{
    displayName = "Imperial Army Desert Light Vest";
    hiddenSelectionsTextures[] = {
        QPATHTOF(impexpanded\data\desert\vestcamo_co.paa)
    };
};
class GVEST(imparmy_desertvest_medium): ls_imperialVest_army_medium
{
    displayName = "Imperial Army Desert Medium Vest";
    hiddenSelectionsTextures[] = {
        QPATHTOF(impexpanded\data\desert\vestcamo_co.paa)
    };
};
class GVEST(imparmy_desertvest): ls_imperialVest_army
{
    displayName = "Imperial Army Desert Vest";
    hiddenSelectionsTextures[] = {
        QPATHTOF(impexpanded\data\desert\vestcamo_co.paa)
    };
};
class GVEST(imparmy_desertvest_damaged): ls_imperialVest_army_damaged
{
    displayName = "Imperial Army Desert Damaged Vest";
    hiddenSelectionsTextures[] = {
        QPATHTOF(impexpanded\data\desert\vestcamo_co.paa)
    };
};
class GVEST(imparmy_desertvest_h): ls_imperialVest_army_h
{
    displayName = "Imperial Army Desert Vest (Holster)";
    hiddenSelectionsTextures[] = {
        QPATHTOF(impexpanded\data\desert\vestcamo_co.paa),"\ls\core\addons\characters_imperial\vests\tacBelt\data\camo1_co.paa"
    };
};
class GVEST(imparmy_wintervest_light): ls_imperialVest_army_light
{
    displayName = "Imperial Army Winter Light Vest";
    hiddenSelectionsTextures[] = {
        QPATHTOF(impexpanded\data\winter\vestcamo_co.paa)
    };
};
class GVEST(imparmy_wintervest_medium): ls_imperialVest_army_medium
{
    displayName = "Imperial Army Winter Medium Vest";
    hiddenSelectionsTextures[] = {
        QPATHTOF(impexpanded\data\winter\vestcamo_co.paa)
    };
};
class GVEST(imparmy_wintervest): ls_imperialVest_army
{
    displayName = "Imperial Army Winter Vest";
    hiddenSelectionsTextures[] = {
        QPATHTOF(impexpanded\data\winter\vestcamo_co.paa)
    };
};
class GVEST(imparmy_wintervest_damaged): ls_imperialVest_army_damaged
{
    displayName = "Imperial Army Winter Damaged Vest";
    hiddenSelectionsTextures[] = {
        QPATHTOF(impexpanded\data\winter\vestcamo_co.paa)
    };
};
class GVEST(imparmy_wintervest_h): ls_imperialVest_army_h
{
    displayName = "Imperial Army Winter Vest (Holster)";
    hiddenSelectionsTextures[] = {
        QPATHTOF(impexpanded\data\winter\vestcamo_co.paa),"\ls\core\addons\characters_imperial\vests\tacBelt\data\camo1_co.paa"
    };
};

class ls_imperialHelmet_army;
class ls_imperialHelmet_army_gd;
class ls_imperialHelmet_army_gu;
class ls_imperialHelmet_army_gur;
class ls_imperialHelmet_army_gdr;
class GHELMET(imparmy_deserthelmet): ls_imperialHelmet_army
{
    displayName = "Imperial Army Desert Helmet";
    hiddenSelectionsTextures[] = {
        QPATHTOF(impexpanded\data\desert\helmet_co.paa)
    };
};
class GHELMET(imparmy_deserthelmet_gd): ls_imperialHelmet_army_gd
{
    displayName = "Imperial Army Desert Helmet (Goggles Down)";
    hiddenSelectionsTextures[] = {QPATHTOF(impexpanded\data\desert\helmet_co.paa),"\ls\core\addons\characters_imperial\helmets\army\data\goggles_co.paa"};
};
    class GHELMET(imparmy_deserthelmet_gu): ls_imperialHelmet_army_gu
{
    displayName = "Imperial Army Desert Helmet (Goggles Up)";
    hiddenSelectionsTextures[] = {QPATHTOF(impexpanded\data\desert\helmet_co.paa),"\ls\core\addons\characters_imperial\helmets\army\data\goggles_co.paa"};
};
    class GHELMET(imparmy_deserthelmet_gur): ls_imperialHelmet_army_gur
{
    displayName = "Imperial Army Desert Helmet (Goggles Up, Rebreather)";
    hiddenSelectionsTextures[] = {QPATHTOF(impexpanded\data\desert\helmet_co.paa),"\ls\core\addons\characters_imperial\helmets\army\data\goggles_co.paa",QPATHTOF(impexpanded\data\desert\rebreather_co.paa)};
};
    class GHELMET(imparmy_deserthelmet_gdr): ls_imperialHelmet_army_gdr
{
    displayName = "Imperial Army Desert Helmet (Goggles Down, Rebreather)";
    hiddenSelectionsTextures[] = {QPATHTOF(impexpanded\data\desert\helmet_co.paa),"\ls\core\addons\characters_imperial\helmets\army\data\goggles_co.paa",QPATHTOF(impexpanded\data\desert\rebreather_co.paa)};
};
class GHELMET(imparmy_winterhelmet): ls_imperialHelmet_army
{
    displayName = "Imperial Army Winter Helmet";
    hiddenSelectionsTextures[] = {
        QPATHTOF(impexpanded\data\winter\helmet_co.paa)
    };
};
class GHELMET(imparmy_winterhelmet_gd): ls_imperialHelmet_army_gd
{
    displayName = "Imperial Army Winter Helmet (Goggles Down)";
    hiddenSelectionsTextures[] = {QPATHTOF(impexpanded\data\winter\helmet_co.paa),"\ls\core\addons\characters_imperial\helmets\army\data\goggles_co.paa"};
};
class GHELMET(imparmy_winterhelmet_gu): ls_imperialHelmet_army_gu
{
    displayName = "Imperial Army Winter Helmet (Goggles Up)";
    hiddenSelectionsTextures[] = {QPATHTOF(impexpanded\data\winter\helmet_co.paa),"\ls\core\addons\characters_imperial\helmets\army\data\goggles_co.paa"};
};
class GHELMET(imparmy_winterhelmet_gur): ls_imperialHelmet_army_gur
{
    displayName = "Imperial Army Winter Helmet (Goggles Up, Rebreather)";
    hiddenSelectionsTextures[] = {QPATHTOF(impexpanded\data\winter\helmet_co.paa),"\ls\core\addons\characters_imperial\helmets\army\data\goggles_co.paa",QPATHTOF(impexpanded\data\winter\rebreather_co.paa)};
};
class GHELMET(imparmy_winterhelmet_gdr): ls_imperialHelmet_army_gdr
{
    displayName = "Imperial Army Winter Helmet (Goggles Down, Rebreather)";
    hiddenSelectionsTextures[] = {QPATHTOF(impexpanded\data\winter\helmet_co.paa),"\ls\core\addons\characters_imperial\helmets\army\data\goggles_co.paa",QPATHTOF(impexpanded\data\winter\rebreather_co.paa)};
};
class WM_StormHelmet;
class GHELMET(Mud): WM_StormHelmet
{
	author = AUTHOR;
	scope = 2;
	scopeArsenal = 2;
	displayName = "Mudtrooper Helmet";
	hiddenSelectionsTextures[] = {QPATHTOF(impexpanded\data\stormtrooper\Mud_Helmet_co.paa)};
	subItems[]=
	{
		"Integrated_NVG_F"
	};
};

class GHELMET(Magma): WM_StormHelmet
{
	author = AUTHOR;
	scope = 2;
	scopeArsenal = 2;
	displayName = "Magmatrooper Helmet";
	hiddenSelectionsTextures[] = {QPATHTOF(impexpanded\data\stormtrooper\Magma_Helmet_co.paa)};
	subItems[]=
	{
		"Integrated_NVG_F"
	};
};

class GHELMET(Sand): WM_StormHelmet
{
	author = AUTHOR;
	scope = 2;
	scopeArsenal = 2;
	displayName = "Sandtrooper Helmet";
	hiddenSelectionsTextures[] = {QPATHTOF(impexpanded\data\stormtrooper\sand_Helmet_co.paa)};
	subItems[]=
	{
		"Integrated_NVG_F"
	};
};
class WM_ArmyVest;
class GVEST(Storm_Medic): WM_ArmyVest
{
	author = AUTHOR;
	scope = 2;
	displayName = "Stormtrooper Medic Vest";
	hiddenSelectionsTextures[] = {QPATHTOF(impexpanded\data\stormtrooper\medic_armor_co.paa)};
};
class GHELMET(Storm_Medic): WM_StormHelmet
{
	author = AUTHOR;
	scope = 2;
	scopeArsenal = 2;
	displayName = "Stormtrooper Medic Helmet";
	hiddenSelectionsTextures[] = {QPATHTOF(impexpanded\data\stormtrooper\medic_helmet_co.paa)};
	subItems[]=
	{
		"Integrated_NVG_F"
	};
};

class WM_ISBCap;
class GHELMET(imparmy_winterkepi): WM_ISBCap
{
	author = AUTHOR;
	scope = 2;
	scopeArsenal = 2;
	displayName = "Imperial Army Kepi (Winter)";
};