    class AGD_Base_SFA: AGD_Base
    {
        requiredAddons[] = {"SFA_Core"};
        basepath = "\z\agd\addons\templates\Templates\SFA";
        logo = "\z\agd\addons\templates\Templates\modlogo_ca.paa";
        priority = 50;
    };
    class SithEmpire: AGD_Base_SFA
    {
        side = "Inv"; 
        flagTexture = QPATHTOF(Pictures\Markers\marker_sith_co.paa); 
        name = "[AGD] Sith Empire";
        file = "Sith";
        maps[] = {}; 
        climate[] = {"arid", "arctic", "temperate", "tropical"}; 
        description = "The true Sith have spent centuries building their strength in the depths of unknown space. The Sith Emperor patiently planned for the day when his Sith Empire would repay the Jedi for the humiliating defeats of the past"; 
    };
    class OR: AGD_Base_SFA
    {
        side = "Occ"; 
        flagTexture = QPATHTOF(Pictures\Markers\marker_or_co.paa); 
        name = "[AGD] Old Republic";
        file = "OR";
        maps[] = {}; 
        climate[] = {"arid", "arctic", "temperate", "tropical"}; 
        description = "The Old Republic was the galactic government that preceded the Galactic Republic, established to maintain peace and order in the galaxy and to counter the threat of the Sith"; 
    };
    class Mantelle: AGD_Base_SFA
    {
        side = "Reb"; 
        flagTexture = "3AS\3as_props\Flags\Data\camo_flag_vanilla\camo_flag_vanilla_pir\camo_flag_vanilla_pir_co.paa"; 
        name = "[AGD] Mantellian Seperatists";
        file = "Mantell";
        maps[] = {}; 
        climate[] = {"arid", "arctic", "temperate", "tropical"}; 
        description = "The Mantellian Seperatists are a faction seeking independence from the larger galactic powers, fighting for control over their homeworld of Ord Mantelle."; 
    };
    class MantelleRivals: Mantelle
    {
        side = "Riv"; 
        file = "MantellRiv";
        description = "The Mantellian Seperatists are a faction seeking independence from the larger galactic powers, fighting for control over their homeworld of Ord Mantelle."; 
    };
    class Mandalorians_SFA: AGD_Base_SFA
    {
        side = "Reb"; 
        flagTexture = "3AS\3as_props\Flags\Data\camo_flag_vanilla\camo_flag_vanilla_man\camo_flag_vanilla_man_co.paa"; 
        name = "[AGD] Mandalorians (SFA)";
        file = "Mando";
        maps[] = {}; 
        climate[] = {"arid", "arctic", "temperate", "tropical"}; 
        description = "The Mandalorians are a warrior culture known for their distinctive armor and combat prowess, often operating as mercenaries and bounty hunters across the galaxy."; 
    };
    class Mandalorian_Rivals_SFA: Mandalorians_SFA
    {
        side = "Riv"; 
        name = "[AGD] Neo-Crusaders";
        file = "Mandoriv";
    };