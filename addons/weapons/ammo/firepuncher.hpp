class ls_ammo_338_blue;
class GAMMO(firepuncher): ls_ammo_338_blue
{
    hit = 50;
    indirectHit = 5;
    indirectHitRange = 0;
    visibleFire = 5;
    audibleFire = 120;
    dangerRadiusBulletClose = 12;
    dangerRadiusHit = 16;
    suppressionRadiusBulletClose = 8;
    suppressionRadiusHit = 12;
    visibleFireTime = 3;
    caliber = 7;
    typicalSpeed = 850;
};
class GAMMO(firepuncher_emp): GAMMO(firepuncher)
{
    hit = 1;
    effectFly = "JLTS_plasma_blue";
    explosionEffects = "JLTS_fx_exp_EMP";
    lightcolor[] = {0.25,0.25,0.5};
    JLTS_isEMPAmmo = 1;
};
class GAMMO(firepuncher_exp): GAMMO(firepuncher)
{
    hit = 25.52191425;
    indirectHit = 8;
    indirectHitRange = 4;
    dangerRadiusBulletClose = 12;
    dangerRadiusHit = 30;
    suppressionRadiusBulletClose = 6;
    suppressionRadiusHit = 10;
    craterEffects = "ExploAmmoCrater";
    explosionEffects = "ExploAmmoExplosion";
    explosionSoundEffect = "DefaultExplosion";
    explosive = 0.8;
    fuseDistance = 3;
    soundHit1[] = {"A3\Sounds_F\arsenal\explosives\shells\30mm40mm_shell_explosion_01",1.77828,1,1600};
    soundHit2[] = {"A3\Sounds_F\arsenal\explosives\shells\30mm40mm_shell_explosion_02",1.77828,1,1600};
    soundHit3[] = {"A3\Sounds_F\arsenal\explosives\shells\30mm40mm_shell_explosion_03",1.77828,1,1600};
    soundHit4[] = {"A3\Sounds_F\arsenal\explosives\shells\30mm40mm_shell_explosion_04",1.77828,1,1600};
    SoundSetExplosion[] = {"Shell19mm25mm_Exp_SoundSet"};
};