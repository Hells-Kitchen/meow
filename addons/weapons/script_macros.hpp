
#define AMMOMACRO(var1) class GAMMO(red##var1): GAMMO(blue##var1)\
{\
    model = "\3AS\3AS_Weapons\Data\tracer_red.p3d"; \
    effectFly = "3AS_PlasmaBolt_Red_Fly"; \
\
};\
class GAMMO(yellow##var1): GAMMO(blue##var1)\
{\
    model = "\3AS\3AS_Weapons\Data\tracer_yellow.p3d"; \
    effectFly = "3AS_PlasmaBolt_Yellow_Fly"; \
};\
class GAMMO(green##var1): GAMMO(blue##var1)\
{\
    model = "\3AS\3AS_Weapons\Data\tracer_green.p3d"; \
    effectFly = "3AS_PlasmaBolt_Green_Fly"; \
};\
class GAMMO(purple##var1): GAMMO(blue##var1)\
{\
    model = "\3AS\3AS_Weapons\Data\tracer_purple.p3d"; \
    effectFly = "3AS_PlasmaBolt_Purple_Fly"; \
};\
class GAMMO(ice##var1): GAMMO(blue##var1)\
{\
    model = "\ls\core\addons\data\effects\ls_laser_ice.p3d"; \
};\
class GAMMO(orange##var1): GAMMO(blue##var1)\
{\
    model = "\ls\core\addons\data\effects\ls_laser_heat.p3d"; \
    effectFly = "3AS_PlasmaBolt_Red_Fly"; \
}

#define MAGMACRO(var1,var2,var3,var4) class GMAG(##var1##_r): GMAG(##var1##_b)\
{\
    displayName = QUOTE(var3 ECR Cell); \
    ammo = QGAMMO(red##var2);\
    picture = QPATHTOF(data\icons\##var4##\r.paa);\
};\
class GMAG(##var1##_y): GMAG(##var1##_b)\
{\
    displayName = QUOTE(var3 ECY Cell); \
    ammo = QGAMMO(yellow##var2);\
    picture = QPATHTOF(data\icons\##var4##\y.paa);\
};\
class GMAG(##var1##_g): GMAG(##var1##_b)\
{\
    displayName = QUOTE(var3 ECG Cell); \
    ammo = QGAMMO(green##var2);\
    picture = QPATHTOF(data\icons\##var4##\g.paa);\
};\
class GMAG(##var1##_p): GMAG(##var1##_b)\
{\
    displayName = QUOTE(var3 ECP Cell); \
    ammo = QGAMMO(purple##var2);\
    picture = QPATHTOF(data\icons\##var4##\p.paa);\
};\
class GMAG(##var1##_i): GMAG(##var1##_b)\
{\
    displayName = QUOTE(var3 ECI Cell); \
    ammo = QGAMMO(ice##var2);\
    picture = QPATHTOF(data\icons\##var4##\i.paa);\
};\
class GMAG(##var1##_o): GMAG(##var1##_b)\
{\
    displayName = QUOTE(var3 ECO Cell); \
    ammo = QGAMMO(orange##var2);\
    picture = QPATHTOF(data\icons\##var4##\o.paa);\
}

#define MAGWELLMACRO(var1)  class GMAGWELL(##var1##) {\
    PREFIX[] = {\
        QGMAG(##var1##_b),\
        QGMAG(##var1##_r),\
        QGMAG(##var1##_y),\
        QGMAG(##var1##_g),\
        QGMAG(##var1##_p),\
        QGMAG(##var1##_i),\
        QGMAG(##var1##_o)\
    };\
}