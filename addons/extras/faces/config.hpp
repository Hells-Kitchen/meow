class LivonianHead_6;
class EGVAR(faces,Kiffar_01): LivonianHead_6
{
	displayName = "Kiffar 01";
	texture = QPATHTOF(data\Faces\Kiffar_01_co.paa);
	identityTypes[] = {"MTI_SpeciesRandom"};
};
class EGVAR(faces,Cathar_01): LivonianHead_6
{
	displayName = "Cathar 01";
	texture = QPATHTOF(data\Faces\Cathar_01_co.paa);
	textureHL = QPATHTOF(data\Faces\Skin\Skin_Hairy_co.paa);
	textureHL2 = QPATHTOF(data\Faces\Skin\Skin_Hairy_co.paa);
	identityTypes[] = {"MTI_SpeciesRandom"};
};
class EGVAR(faces,Cathar_02): EGVAR(faces,Cathar_01)
{
	displayName = "Cathar 02";
	head = "BlackHead_A3";
	texture = QPATHTOF(data\Faces\Cathar_02_co.paa);
	textureHL = QPATHTOF(data\Faces\Skin\Skin_Hairy_co.paa);
	textureHL2 = QPATHTOF(data\Faces\Skin\Skin_Hairy_co.paa);
};
class WhiteHead_27;
class EGVAR(faces,Palliduvan_Male): WhiteHead_27
{
	displayName = "Palliduvan (Male)";
	texture = QPATHTOF(data\Faces\Palliduvan_male_co.paa);
	textureHL = QPATHTOF(data\Faces\Skin\Skin_White1_co.paa);
	textureHL2 = QPATHTOF(data\Faces\Skin\Skin_White1_co.paa);
	identityTypes[] = {"MTI_SpeciesRandom"};
};
class EGVAR(faces,Rattataki_Male): EGVAR(faces,Palliduvan_Male)
{
	displayName = "Rattataki (Male)";
	texture = QPATHTOF(data\Faces\Rattataki_male_co.paa);
};
class ls_zabrak_male1t0_pale;
class EGVAR(faces,Zabrak_Red): ls_zabrak_male1t0_pale
{
	displayName = "Nightbrother (Red)";
	material = "\A3\Characters_F\Heads\Data\m_african_03.rvmat";
	materialHL = "\A3\Characters_F\Heads\Data\hl_black_bald_muscular.rvmat";
	materialHL2 = "A3\Characters_F\Heads\Data\hl_black_bald_muscular.rvmat";
	texture = QPATHTOF(data\Faces\Zabrak_01_co.paa);
	identityTypes[] = {"MTI_SpeciesRandom"};
	textureHL = QPATHTOF(data\Faces\Skin\Skin_Zabrak_Yellow_co.paa);
	textureHL2 = QPATHTOF(data\Faces\Skin\Skin_Zabrak_Yellow_co.paa);
};
class EGVAR(faces,Zabrak_Yellow): EGVAR(faces,Zabrak_Red)
{
	displayName = "Nightbrother (Yellow)";
	texture = QPATHTOF(data\Faces\Zabrak_02_co.paa);
	textureHL = QPATHTOF(data\Faces\Skin\Skin_Zabrak_Red_co.paa);
	textureHL2 = QPATHTOF(data\Faces\Skin\Skin_Zabrak_Red_co.paa);
};
class EGVAR(faces,Nemoidian): AsianHead_A3_06
{
	displayName = "Nemoidian";
	texture = QPATHTOF(data\Faces\Nemoidian_01_co.paa);
	textureHL = QPATHTOF(data\Faces\Skin\Skin_Green_co.paa);
	textureHL2 = QPATHTOF(data\Faces\Skin\Skin_Green_co.paa);
	identityTypes[] = {"MTI_SpeciesRandom","MTI_Nemoidians"};
};

class EGVAR(faces,Neimoidian_02): GreekHead_A3_05
{
	displayName = "Neimoidian 02";
	texture = QPATHTOF(data\Faces\Nemoidian_02_co.paa);
	textureHL = QPATHTOF(data\Faces\Skin\Skin_Green_co.paa);
	textureHL2 = QPATHTOF(data\Faces\Skin\Skin_Green_co.paa);
	identityTypes[] = {"MTI_SpeciesRandom","MTI_Nemoidians"};
	material = "\A3\Characters_F_Exp\Heads\Data\m_Asian_06.rvmat";
	materialHL = "\A3\Characters_F\Heads\Data\hl_asian_bald_muscular.rvmat";
	materialHL2 = "\A3\Characters_F_Exp\Heads\Data\hl_asian_02_bald_muscular.rvmat";
};
class EGVAR(faces,Neimoidian_03): EGVAR(faces,Neimoidian_02)
{
	displayName = "Neimoidian 03";
	head = "BlackHead_A3";
	texture = QPATHTOF(data\Faces\Nemoidian_03_co.paa);
	textureHL = QPATHTOF(data\Faces\Skin\Skin_Green_co.paa);
	textureHL2 = QPATHTOF(data\Faces\Skin\Skin_Green_co.paa);
	identityTypes[] = {"MTI_SpeciesRandom","MTI_Nemoidians"};
	material = "\A3\Characters_F_Exp\Heads\Data\m_Asian_06.rvmat";
	materialHL = "\A3\Characters_F\Heads\Data\hl_asian_bald_muscular.rvmat";
	materialHL2 = "\A3\Characters_F_Exp\Heads\Data\hl_asian_02_bald_muscular.rvmat";
};
class EGVAR(faces,Neimoidian_04): EGVAR(faces,Neimoidian_02)
{
	displayName = "Neimoidian 04";
	head = "NATOHead_A3";
	texture = QPATHTOF(data\Faces\Nemoidian_01_co.paa);
	textureHL = QPATHTOF(data\Faces\Skin\Skin_Green_co.paa);
	textureHL2 = QPATHTOF(data\Faces\Skin\Skin_Green_co.paa);
	identityTypes[] = {"MTI_SpeciesRandom","MTI_Nemoidians"};
	material = "\A3\Characters_F_Exp\Heads\Data\m_Asian_06.rvmat";
	materialHL = "\A3\Characters_F\Heads\Data\hl_asian_bald_muscular.rvmat";
	materialHL2 = "\A3\Characters_F_Exp\Heads\Data\hl_asian_02_bald_muscular.rvmat";
};
class EGVAR(faces,Neimoidian_05): EGVAR(faces,Neimoidian_02)
{
	displayName = "Neimoidian 05";
	texture = QPATHTOF(data\Faces\Nemoidian_02_co.paa);
	textureHL = QPATHTOF(data\Faces\Skin\Skin_Green_co.paa);
	textureHL2 = QPATHTOF(data\Faces\Skin\Skin_Green_co.paa);
	identityTypes[] = {"MTI_SpeciesRandom","MTI_Nemoidians"};
	material = "\A3\Characters_F_Exp\Heads\Data\m_Asian_06.rvmat";
	materialHL = "\A3\Characters_F\Heads\Data\hl_asian_bald_muscular.rvmat";
	materialHL2 = "\A3\Characters_F_Exp\Heads\Data\hl_asian_02_bald_muscular.rvmat";
};
class EGVAR(faces,Neimoidian_06): EGVAR(faces,Neimoidian_02)
{
	displayName = "Neimoidian 06";
	head = "KerryHead_A3";
	texture = QPATHTOF(data\Faces\Nemoidian_01_co.paa);
	textureHL = QPATHTOF(data\Faces\Skin\Skin_Green_co.paa);
	textureHL2 = QPATHTOF(data\Faces\Skin\Skin_Green_co.paa);
	identityTypes[] = {"MTI_SpeciesRandom","MTI_Nemoidians"};
	material = "\A3\Characters_F_Exp\Heads\Data\m_Asian_06.rvmat";
	materialHL = "\A3\Characters_F\Heads\Data\hl_asian_bald_muscular.rvmat";
	materialHL2 = "\A3\Characters_F_Exp\Heads\Data\hl_asian_02_bald_muscular.rvmat";
};