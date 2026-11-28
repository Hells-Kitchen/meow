class ls_magazine_firepuncher;
class GMAG(firepuncher): ls_magazine_firepuncher
{
    displayName = "15rnd Firepuncher Cell";
    ammo = QGAMMO(firepuncher);
    picture = QPATHTOF(data\icons\sniper\b.paa);
};
class GMAG(firepuncher_emp): GMAG(firepuncher)
{
    displayName = "15rnd Firepuncher EMP Cell";
    ammo = QGAMMO(firepuncher_emp);
    picture = QPATHTOF(data\icons\sniper\i.paa);
};
class GMAG(firepuncher_exp): GMAG(firepuncher)
{
    displayName = "15rnd Firepuncher Explosive Cell";
    ammo = QGAMMO(firepuncher_exp);
    picture = QPATHTOF(data\icons\sniper\o.paa);
};
