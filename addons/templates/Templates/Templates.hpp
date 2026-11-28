    class AGD_Base
    {
        requiredAddons[] = {};
        basepath = QPATHTOF(Templates);
        logo = "\z\agd\addons\templates\Templates\modlogo_ca.paa";
        priority = 100;
    };
// -------------------- Occupiers ---------------------------------
    class Empire : AGD_Base
    {
        priority = 200;
        basepath = QPATHTOF(Templates\Imp); 
        side = "Occ"; 
        flagTexture = QPATHTOF(Pictures\Markers\marker_galactic_empire_co.paa); 
        name = "[AGD] Galactic Empire";
        file = "Base";
        maps[] = {}; 
        climate[] = {"arid", "arctic", "temperate", "tropical"}; 
        description = "The Galactic Empire, or simply the Empire, was the government that replaced the Galactic Republic, established by Supreme Chancellor Palpatine to rule the galaxy with an iron fist"; 
    };
    class Empire_Desert: Empire
    {
        name = "[AGD] Galactic Empire (Desert)";
        file = "Desert";
        climate[] = {"arid"}; 
        priority = 100;
    };
    class Empire_Arctic: Empire
    {
        name = "[AGD] Galactic Empire (Arctic)";
        file = "Arctic";
        climate[] = {"arctic"};
        priority = 100;
    };
    class Rebel_Alliance : AGD_Base
    {
        basepath = QPATHTOF(Templates\Reb); 
        side = "Inv"; 
        flagTexture = QPATHTOF(Pictures\Markers\marker_rebels_co.paa); 
        name = "[AGD] Rebel Alliance";
        file = "Base";
        maps[] = {}; 
        climate[] = {"arid", "arctic", "temperate", "tropical"}; 
        description = "The Rebel Alliance, also known as the Alliance to Restore the Republic, was a resistance movement formed to oppose the Galactic Empire and restore the Galactic Republic"; 
    };
    class Rebel_Alliance_Arctic: Rebel_Alliance
    {
        name = "[AGD] Rebel Alliance (Arctic)";
        file = "Arctic";
        climate[] = {"arctic"}; 
    };

    class New_Republic : AGD_Base
    {
        basepath = QPATHTOF(Templates\NewRep); 
        side = "Occ"; 
        flagTexture = QPATHTOF(Pictures\Markers\marker_new_republic_co.paa); 
        name = "[AGD] New Republic";
        file = "Base";
        maps[] = {}; 
        climate[] = {"arid", "arctic", "temperate", "tropical"}; 
        description = "The New Republic was the government formed after the fall of the Galactic Empire, aiming to restore democracy and peace to the galaxy"; 
    };
    class Republic: AGD_Base
    {
        basepath = QPATHTOF(Templates\Rep); 
        side = "Occ"; 
        flagTexture = "\ls\core\addons\data\flags\flag_republic_ca.paa"; 
        name = "[AGD] Galactic Republic";
        file = "Base";
        maps[] = {}; 
        climate[] = {"arid", "arctic", "temperate", "tropical"}; 
        description = "The Galactic Republic was the government that preceded the Galactic Empire, known for its democratic institutions and the Jedi Order"; 
    };
    class CIS: AGD_Base
    {
        basepath = QPATHTOF(Templates\CIS); 
        side = "Inv"; 
        flagTexture = "\ls\core\addons\data\flags\flag_cis_ca.paa"; 
        name = "[AGD] Confederacy of Independent Systems";
        file = "Base";
        maps[] = {}; 
        climate[] = {"arid", "arctic", "temperate", "tropical"}; 
        description = "The Confederacy of Independent Systems, also known as the Separatists, was a coalition of star systems and organizations that sought to secede from the Galactic Republic"; 
    };
    class CorpSec: AGD_Base
    {
        basepath = QPATHTOF(Templates\Corp); 
        side = "Occ"; 
        flagTexture = QPATHTOF(Pictures\Markers\marker_csa_co.paa); 
        name = "[AGD] Corporate Sector Authority";
        file = "Base";
        maps[] = {}; 
        climate[] = {"arid", "arctic", "temperate", "tropical"}; 
        description = "The Corporate Sector Authority is the governing body responsible for maintaining order and enforcing laws within the corporate sector"; 
    };
    class Civvies: AGD_Base
    {
        basepath = QPATHTOF(Templates\Civ); 
        side = "Civ"; 
        flagTexture = ""; 
        name = "[AGD] Civilians";
        file = "Civ";
        maps[] = {}; 
        climate[] = {"arid", "arctic", "temperate", "tropical"}; 
        description = "Civilian population of the galaxy"; 
    };
    class Civ_Sullust: AGD_Base
    {
        basepath = QPATHTOF(Templates\Civ); 
        side = "Civ"; 
        flagTexture = ""; 
        name = "[AGD] Sullust Civilians";
        file = "Civ_Sullust";
        maps[] = {"3AS_Sullust"};
        requiredAddons[] = {"JMSLLTE_empire_mod"};
        climate[] = {"arid", "arctic", "temperate", "tropical"}; 
        description = "Civilian population of Sullust"; 
    };
/*
    Climates: {"arid", "arctic", "temperate", "tropical"}
*/

// Rebels

    class Remnant: AGD_Base
    {
        basepath = QPATHTOF(Templates\Rebel); 
        side = "Reb"; 
        flagTexture = QPATHTOF(Pictures\Markers\marker_remnants_co.paa); 
        name = "[AGD] Imperial Remnant";
        file = "Remnant";
        maps[] = {}; 
        climate[] = {"arid", "arctic", "temperate", "tropical"}; 
        description = "The Imperial Remnant is a faction that emerged from the remnants of the Galactic Empire, seeking to restore its former glory"; 
    };
    class Rebel_Rebellion: AGD_Base
    {
        basepath = QPATHTOF(Templates\Rebel); 
        side = "Reb"; 
        flagTexture = QPATHTOF(Pictures\Markers\marker_rebels_co.paa); 
        name = "[AGD] Rebel Alliance";
        file = "Rebel";
        maps[] = {}; 
        climate[] = {"arid", "arctic", "temperate", "tropical"}; 
        description = "The Rebel Alliance is a faction that opposes the Galactic Empire, fighting for freedom and justice in the galaxy"; 
    };
    class Rebel_Rebellion_Arctic: Rebel_Rebellion
    {
        name = "[AGD] Rebel Alliance (Arctic)";
        file = "Rebel_Arctic";
        climate[] = {"arctic"}; 
    };
    class Rebel_Mando: AGD_Base
    {
        basepath = QPATHTOF(Templates\Rebel); 
        side = "Reb"; 
        flagTexture = QPATHTOF(Pictures\Markers\marker_mando_co.paa); 
        name = "[AGD] Mandalorians";
        file = "Mando";
        maps[] = {}; 
        climate[] = {"arid", "arctic", "temperate", "tropical"}; 
        description = "Glory to Mandalore"; 
    };
    class Rebel_Clones: AGD_Base
    {
        basepath = QPATHTOF(Templates\Rebel); 
        side = "Reb"; 
        flagTexture = "\ls\core\addons\data\flags\flag_republic_ca.paa"; 
        name = "[AGD] Clone Underground";
        file = "Clones";
        maps[] = {}; 
        climate[] = {"arid", "arctic", "temperate", "tropical"}; 
        description = "A secretive group of clone troopers operating in resistance to the Galactic Empire"; 
    };
    class Rebel_CIS: AGD_Base
    {
        basepath = QPATHTOF(Templates\Rebel); 
        side = "Reb"; 
        flagTexture = "\ls\core\addons\data\flags\flag_cis_ca.paa"; 
        name = "[AGD] Neo-Seperatist Coalition";
        file = "CIS";
        maps[] = {}; 
        climate[] = {"arid", "arctic", "temperate", "tropical"}; 
        description = "A coalition of Neo-Seperatists following the fall of the CIS, seeking to continue its legacy and oppose the Galactic Empire"; 
    };

    // Rivals

    class Remnant_Rivals: AGD_Base
    {
        basepath = QPATHTOF(Templates\Rivals); 
        side = "Riv"; 
        flagTexture = QPATHTOF(Pictures\Markers\marker_remnants_co.paa); 
        name = "[AGD] Pellaeon's Imperial Remnant";
        file = "Remnant";
        maps[] = {}; 
        climate[] = {"arid", "arctic", "temperate", "tropical"}; 
        description = "The Imperial Remnant led by Gilad Pellaeon, seeking to restore the glory of the Galactic Empire, willing to fight other factions or remnant groups to achieve that"; 
    };
    class CIS_Rivals: AGD_Base
    {
        basepath = QPATHTOF(Templates\Rivals); 
        side = "Riv"; 
        flagTexture = "\ls\core\addons\data\flags\flag_cis_ca.paa"; 
        name = "[AGD] Neo-Seperatist Coalition";
        file = "CIS";
        maps[] = {}; 
        climate[] = {"arid", "arctic", "temperate", "tropical"}; 
        description = "A coalition of Neo-Seperatists following the fall of the CIS, seeking to continue its legacy and oppose the Galactic Empire"; 
    };
    #include "SFA/templates.hpp"