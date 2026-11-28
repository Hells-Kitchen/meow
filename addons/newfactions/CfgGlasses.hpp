class CfgGlasses{
    class ls_imperial_rebreather;
    class GVAR(facewear_imprebreatherdesert): ls_imperial_rebreather
    {
        displayName = "Imperial Rebreather (Desert)";
        hiddenSelectionsTextures[] = {QPATHTOF(impexpanded\data\desert\helmet_co.paa),QPATHTOF(impexpanded\data\desert\rebreather_co.paa)};
    };
    class GVAR(facewear_imprebreatherwinter): ls_imperial_rebreather
    {
        displayName = "Imperial Rebreather (Winter)";
        hiddenSelectionsTextures[] = {QPATHTOF(impexpanded\data\winter\helmet_co.paa),QPATHTOF(impexpanded\data\winter\rebreather_co.paa)};
    };
};