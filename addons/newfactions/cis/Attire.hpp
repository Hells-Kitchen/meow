class ItemCore;
class H_HelmetB: ItemCore {
	class ItemInfo;
};
class GHELMET(CISLight): H_HelmetB
{

	displayName = "CIS Light Helmet";
	model = "\3AS\3AS_CIS_Helmets\Model\CIS_Light_Helmet.p3d";
	hiddenSelections[] = {"camo"};
	hiddenSelectionsTextures[] = {"\3AS\3AS_CIS_Helmets\Data\Plain\CIS_Infantry_Helmet_Light_co.paa"};
	scope = 2;
	class ItemInfo: ItemInfo
	{
		mass = 40;
		uniformModel = "\3AS\3AS_CIS_Helmets\Model\CIS_Light_Helmet.p3d";
		hiddenSelections[] = {"camo"};
	};
};
class GHELMET(CISMedic): GHELMET(CISLight)
{
	displayName = "CIS Medic Helmet";
	hiddenSelectionsTextures[] = {"\3AS\3AS_CIS_Helmets\Data\Plain\CIS_Infantry_Helmet_Light_Medic_co.paa"};
};
class GHELMET(CISOfficer): GHELMET(CISLight)
{
	displayName = "CIS Officer Helmet";
	scope = 2;
    picture = QPATHTOF(cis\data\picture\cis_ca.paa);
	hiddenSelectionsTextures[] = {QPATHTOF(cis\data\CIS_Officer_Helmet.paa)};
};

class GHELMET(CISEOD): GHELMET(CISLight)
{
	displayName = "CIS EOD Helmet";
	scope = 2;
	hiddenSelectionsTextures[] = {QPATHTOF(cis\data\CIS_EOD_Helmet.paa)};
};

class GHELMET(CISGREN): GHELMET(CISLight)
{
	displayName = "CIS Grenadier Helmet";
	scope = 2;
	hiddenSelectionsTextures[] = {QPATHTOF(cis\data\CIS_GREN_Helmet.paa)};
};

class GHELMET(CISMKSM): GHELMET(CISLight)
{
	displayName = "CIS Marksman Helmet";
	scope = 2;
	hiddenSelectionsTextures[] = {QPATHTOF(cis\data\CIS_MKSM_Helmet.paa)};
};

class GHELMET(CISSQL): GHELMET(CISLight)
{
	displayName = "CIS Squadleader Helmet";
	scope = 2;
	hiddenSelectionsTextures[] = {QPATHTOF(cis\data\CIS_SQL_Helmet.paa)};
};

class GHELMET(CISMG): GHELMET(CISLight)
{
	displayName = "CIS Machinegunner Helmet";
	scope = 2;
	hiddenSelectionsTextures[] = {QPATHTOF(cis\data\CIS_AA_Helmet.paa)};
};
class ls_cloneHelmet_phase3Pilot;
class GHELMET(CISPilot): ls_cloneHelmet_phase3Pilot
{
	displayName = "CIS Pilot Helmet";
	scope = 2;
	hiddenSelectionsTextures[] = {QPATHTOF(cis\data\Pilot\camo1_co.paa), QPATHTOF(cis\data\Pilot\camo2_co.paa)};
};

