class GAMMO(100hp): GAMMO(blue100)
{
    hit = 26.029219;
    typicalSpeed = 890;
    caliber = 2.397004;
    airLock = 1;
    indirectHit = 0;
    indirectHitRange = 0;
    class CamShakeExplode
    {
        power = 2.82843;
        duration = 0.6;
        frequency = 20;
        distance = 8.48528;
    };
    class CamShakeHit
    {
        power = 7;
        duration = 0.3;
        frequency = 20;
        distance = 1;
    };
    tracerScale = 0.7;
    tracerStartTime = 0.0075;
    tracerEndTime = 5;
    cost = 1.6;
    model = "\3AS\3AS_Weapons\Data\tracer_yellow.p3d";
    effectFly = "3AS_PlasmaBolt_Yellow_Fly";
};
class GAMMO(100heap): GAMMO(100hp)
{
    hit = 19.52191425;
    typicalSpeed = 712;
    caliber = 3.595506;
    cost = 18;
    indirectHit = 3;
    indirectHitRange = 2;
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
class GAMMO(100hvap): GAMMO(100hp)
{
    hit = 19.52191425;
    typicalSpeed = 712;
    caliber = 3.8400003;
};