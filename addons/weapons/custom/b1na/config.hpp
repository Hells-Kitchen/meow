class 3AS_DC17S_F;
class GWEAPON(b1na): 3AS_DC17S_F {
    displayName = "B1-NA blaster pistol";
    model = QPATHTOF(custom\b1na\models\B1NA.p3d);
    baseWeapon = QGWEAPON(b1na);
    hiddenSelections[] = {"camo"};
    hiddenSelectionsTextures[] = {QPATHTOF(custom\b1na\models\camo_CO.paa)};
    scope = 2;
    magazines[] = {QGMAG(a180_b)};
    magazineWell[] = {QGMAGWELL(a180)};
    author = "Losss";
    class WeaponSlotsInfo{

        allowedSlots[] = {901};
        mass = 55;

        class CowsSlot: AGD_Rail{};
        class PointerSlot: AGD_PointerSlot{};
    };
};

