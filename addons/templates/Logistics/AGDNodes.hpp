/*
passed output from the function: A3A_Logistics_fnc_generateHardPoints
*/

/*
    Function: A3A_Logistics_fnc_generateHardPoints
    Author: [Håkon]
    [Description]
        Generates a rough node array for you based on the visual start and end of the intended cargo plane,
        in addition visual guides are rendered on screen to give you an idea of where it is relative to you.
        visuals last for 60 seconds.

        These are:
            Green dot   : start position of cargo plane (only visible if you can see the position)
            Red dot     : end position of cargo plane (only visible if you can see the position)
            white line  : cargo plane bounds
            white dots  : Node return positions

    Arguments:
    0. <Object> Vehicle your generating the nodes for
    1. <Array>  Model relativ position of cargo plane start position
    2. <Int>    The lenght of the cargo plane
    3. <Bool>   Return preped for model based definition instead of class based

    Return Value:
    <text> generated node class to be pasted in to the config

    Scope: Clients
    Environment: unscheduled
    Public: [Yes]
    Dependencies:

    Example: [cursorTarget, [0,-0.7,-0.7], 2.1] call A3A_Logistics_fnc_generateHardPoints;
*/

/*
example output
*/
class 3AS_3AS_Itt_model_3AS_ITT_p3d : TRIPLES(ADDON,Nodes,Base)
{
        class Nodes
    {
        class Node1
        {
            offset[] = {0,0.6,-1.5};
        };
        class Node2
        {
            offset[] = {0,-0.2,-1.5};
        };
        class Node3
        {
            offset[] = {0,-1,-1.5};
        };
        class Node4
        {
            offset[] = {0,-1.8,-1.5};
        };
        class Node5
        {
            offset[] = {0,-2.6,-1.5};
        };
        class Node6
        {
            offset[] = {0,-3.4,-1.5};
        };
    };
};
class 3AS_3as_LAAT_LAAT_LE_LAAT_LE_p3d : TRIPLES(ADDON,Nodes,Base)
{
        class Nodes
    {
        class Node1
        {
            offset[] = {0,0.6,1};
        };
    };
};
class 3as_3as_Jug_model_3as_jug_p3d : TRIPLES(ADDON,Nodes,Base)
{
        class Nodes
    {
        class Node1
        {
            offset[] = {-3,4.6,10};
        };
        class Node2
        {
            offset[] = {-3,3.8,10};
        };
        class Node3
        {
            offset[] = {-3,3,10};
        };
        class Node4
        {
            offset[] = {-3,2.2,10};
        };
        class Node5
        {
            offset[] = {-3,1.4,10};
        };
        class Node6
        {
            offset[] = {-3,0.6,10};
        };
        class Node7
        {
            offset[] = {-3,-0.2,10};
        };
        class Node8
        {
            offset[] = {-3,-1,10};
        };
    };
};

class 3as_3AS_Republic_Heli_Nu_Class_model_3AS_NuClass_p3d : TRIPLES(ADDON,Nodes,Base)
{
        class Nodes
    {
        class Node1
        {
            offset[] = {0,0.6,3.5};
        };
        class Node2
        {
            offset[] = {0,-0.2,3.5};
        };
        class Node3
        {
            offset[] = {0,-1,3.5};
        };
        class Node4
        {
            offset[] = {0,-1.8,3.5};
        };
        class Node5
        {
            offset[] = {0,-2.6,3.5};
        };
        class Node6
        {
            offset[] = {0,-3.4,3.5};
        };
        class Node7
        {
            offset[] = {0,-4.2,3.5};
        };
        class Node8
        {
            offset[] = {0,-5,3.5};
        };
    };
};
class WarMantle_WM_Imperial_Vehicles_74Z_speederbike_p3d : TRIPLES(ADDON,Nodes,Base)
{
        class Nodes
    {
        class Node1
        {
            offset[] = {0,-1.4,0};
        };
    };
};
class JMSLLTE_veh_gr_m_Hovertanks_S1_firehawke_p3d : TRIPLES(ADDON,Nodes,Base)
{
        class Nodes
    {
        class Node1
        {
            offset[] = {0,2.6,0};
        };
    };
};

class 3AS_3AS_ATTE_model_3AS_ATTE_p3d : TRIPLES(ADDON,Nodes,Base)
{
        class Nodes
    {
        class Node1
        {
            offset[] = {0,-0.4,5};
        };
        class Node2
        {
            offset[] = {0,-1.2,5};
        };
        class Node3
        {
            offset[] = {0,-2,5};
        };
        class Node4
        {
            offset[] = {0,-2.8,5};
        };
    };
};

class 3as_3AS_laat_LAATi_model_tcw_laat_p3d : TRIPLES(ADDON,Nodes,Base)
{
        class Nodes
    {
        class Node1
        {
            offset[] = {0,2.6,0};
        };
        class Node2
        {
            offset[] = {0,1.8,0};
        };
        class Node3
        {
            offset[] = {0,1,0};
        };
        class Node4
        {
            offset[] = {0,0.2,0};
        };
        class Node5
        {
            offset[] = {0,-0.6,0};
        };
        class Node6
        {
            offset[] = {0,-1.4,0};
        };
    };
};

class 3AS_3AS_Republic_Heli_LAS_model_3AS_LAS_z6_p3d : TRIPLES(ADDON,Nodes,Base)
{
        class Nodes
    {
        class Node1
        {
            offset[] = {0,-2.4,-1};
        };
    };
};
class 3AS_3AS_Republic_Heli_LAS_model_3AS_LAS_p3d : TRIPLES(ADDON,Nodes,Base)
{
        class Nodes
    {
        class Node1
        {
            offset[] = {0,-2.4,-1};
        };
    };
};

class JMSLLTE_veh_gr_m_LIUV_LIUS : TRIPLES(ADDON,Nodes,Base)
{
    class Nodes
    {
        class Node1
        {
            offset[] = {0,1.6,0};
        };
    };
};
class JMSLLTE_veh_gr_m_ITT_ITTc : TRIPLES(ADDON,Nodes,Base)
{
        class Nodes
    {
        class Node1
        {
            offset[] = {0,-1.4,2};
        };
    };
};
class 3as_3AS_Rebel_Armor_PX10_Cav_model_3AS_PX10_p3d : TRIPLES(ADDON,Nodes,Base)
{
        class Nodes
    {
        class Node1
        {
            offset[] = {0,-0.8,2.4};
        };
        class Node2
        {
            offset[] = {0,-1.6,2.4};
        };
    };
};
class WarMantle_WM_Imperial_Vehicles_CombatSpeeder_V25_p3d : TRIPLES(ADDON,Nodes,Base)
{
        class Nodes
    {
        class Node1
        {
            offset[] = {0,-1.9,1.3};
        };
    };
};

class JMSLLTE_veh_air_m2_IDT_IDT_p3d : TRIPLES(ADDON,Nodes,Base)
{
        class Nodes
    {
        class Node1
        {
            offset[] = {0,1.6,0};
        };
        class Node2
        {
            offset[] = {0,0.8,0};
        };
        class Node3
        {
            offset[] = {0,0,0};
        };
        class Node4
        {
            offset[] = {0,-0.8,0};
        };
        class Node5
        {
            offset[] = {0,-1.6,0};
        };
        class Node6
        {
            offset[] = {0,-2.4,0};
        };
        class Node7
        {
            offset[] = {0,-3.2,0};
        };
    };
};
class JMSLLTE_veh_air_m_Uwing_Uwing_p3d : TRIPLES(ADDON,Nodes,Base)
{
        class Nodes
    {
        class Node1
        {
            offset[] = {0,-2.4,1};
        };
        class Node2
        {
            offset[] = {0,-3.2,1};
        };
        class Node3
        {
            offset[] = {0,-4,1};
        };
        class Node4
        {
            offset[] = {0,-4.8,1};
        };
    };
};
class JMSLLTE_veh_gr_m_AA2_AA2 : TRIPLES(ADDON,Nodes,Base)
{
        class Nodes
    {
        class Node1
        {
            offset[] = {0,-0.4,1.5};
        };
        class Node2
        {
            offset[] = {0,-1.2,1.5};
        };
    };
};
class JMSLLTE_veh_gr_m_AA2_AA2_mk2 : TRIPLES(ADDON,Nodes,Base)
{
        class Nodes
    {
        class Node1
        {
            offset[] = {0,-0.4,0.7};
        };
        class Node2
        {
            offset[] = {0,-1.2,0.7};
        };
    };
};

class JMSLLTE_veh_gr_m_AA5_AA5 : TRIPLES(ADDON,Nodes,Base)
{
        class Nodes
    {
        class Node1
        {
            offset[] = {0,-0.4,1.3};
        };
        class Node2
        {
            offset[] = {0,-1.2,1.3};
        };
        class Node3
        {
            offset[] = {0,-2,1.3};
        };
        class Node4
        {
            offset[] = {0,-2.8,1.3};
        };
        class Node5
        {
            offset[] = {0,-3.6,1.3};
        };
    };
};
class JMSLLTE_veh_gr_m_AA5_AA5_mk2 : TRIPLES(ADDON,Nodes,Base)
{
        class Nodes
    {
        class Node1
        {
            offset[] = {0,-0.4,1.3};
        };
        class Node2
        {
            offset[] = {0,-1.2,1.3};
        };
        class Node3
        {
            offset[] = {0,-2,1.3};
        };
        class Node4
        {
            offset[] = {0,-2.8,1.3};
        };
        class Node5
        {
            offset[] = {0,-3.6,1.3};
        };
    };
};
class JMSLLTE_veh_gr_m_AA5_AA5_sup : TRIPLES(ADDON,Nodes,Base)
{
        class Nodes
    {
        class Node1
        {
            offset[] = {0,0.6,1.3};
        };
        class Node2
        {
            offset[] = {0,-0.2,1.3};
        };
        class Node3
        {
            offset[] = {0,-1,1.3};
        };
        class Node4
        {
            offset[] = {0,-1.8,1.3};
        };
        class Node5
        {
            offset[] = {0,-2.6,1.3};
        };
        class Node6
        {
            offset[] = {0,-3.4,1.3};
        };
    };
};
class JMSLLTE_veh_gr_m_landspeeders_g17 : TRIPLES(ADDON,Nodes,Base)
{
        class Nodes
    {
        class Node1
        {
            offset[] = {0,-1.1,-0.1};
        };
    };
};
class JMSLLTE_veh_gr_m_landspeeders_v35c : TRIPLES(ADDON,Nodes,Base)
{
        class Nodes
    {
        class Node1
        {
            offset[] = {0,-1.1,-0.1};
        };
        class Node2
        {
            offset[] = {0,-1.9,-0.1};
        };
    };
};
class 3AS_3AS_Imperial_Air_Gozanti_model_3AS_Gozanti_Class_Cruiser_p3d : TRIPLES(ADDON,Nodes,Base)
{
        class Nodes
    {
        class Node1
        {
            offset[] = {0,2.6,-3.5};
        };
        class Node2
        {
            offset[] = {0,1.8,-3.5};
        };
        class Node3
        {
            offset[] = {0,1,-3.5};
        };
        class Node4
        {
            offset[] = {0,0.2,-3.5};
        };
        class Node5
        {
            offset[] = {0,-0.6,-3.5};
        };
        class Node6
        {
            offset[] = {0,-1.4,-3.5};
        };
        class Node7
        {
            offset[] = {0,-2.2,-3.5};
        };
        class Node8
        {
            offset[] = {0,-3,-3.5};
        };
        class Node9
        {
            offset[] = {0,-3.8,-3.5};
        };
        class Node10
        {
            offset[] = {0,-4.6,-3.5};
        };
        class Node11
        {
            offset[] = {0,-5.4,-3.5};
        };
    };
};
class knd_vehicles_skycat_data_skycat_p3d : TRIPLES(ADDON,Nodes,Base)
{
        class Nodes
    {
        class Node1
        {
            offset[] = {0,5.6,-3.6};
        };
        class Node2
        {
            offset[] = {0,4.8,-3.6};
        };
        class Node3
        {
            offset[] = {0,4,-3.6};
        };
        class Node4
        {
            offset[] = {0,3.2,-3.6};
        };
        class Node5
        {
            offset[] = {0,2.4,-3.6};
        };
        class Node6
        {
            offset[] = {0,1.6,-3.6};
        };
        class Node7
        {
            offset[] = {0,0.8,-3.6};
        };
        class Node8
        {
            offset[] = {0,-1.19209e-07,-3.6};
        };
        class Node9
        {
            offset[] = {0,-0.8,-3.6};
        };
        class Node10
        {
            offset[] = {0,-1.6,-3.6};
        };
    };
};

class knd_vehicles_raat_tracked_rattTracked_p3d : TRIPLES(ADDON,Nodes,Base)
{
        class Nodes
    {
        class Node1
        {
            offset[] = {0,-0.4,0.8};
        };
        class Node2
        {
            offset[] = {0,-1.2,0.8};
        };
    };
};
class 3as_3as_Starships_model_Republic_Transport_p3d : TRIPLES(ADDON,Nodes,Base)
{
        class Nodes
    {
        class Node1
        {
            offset[] = {0,8.6,-4.2};
        };
        class Node2
        {
            offset[] = {0,7.8,-4.2};
        };
        class Node3
        {
            offset[] = {0,7,-4.2};
        };
        class Node4
        {
            offset[] = {0,6.2,-4.2};
        };
        class Node5
        {
            offset[] = {0,5.4,-4.2};
        };
        class Node6
        {
            offset[] = {0,4.6,-4.2};
        };
        class Node7
        {
            offset[] = {0,3.8,-4.2};
        };
        class Node8
        {
            offset[] = {0,3,-4.2};
        };
        class Node9
        {
            offset[] = {0,2.2,-4.2};
        };
        class Node10
        {
            offset[] = {0,1.4,-4.2};
        };
        class Node11
        {
            offset[] = {0,0.6,-4.2};
        };
        class Node12
        {
            offset[] = {0,-0.2,-4.2};
        };
        class Node13
        {
            offset[] = {0,-1,-4.2};
        };
        class Node14
        {
            offset[] = {0,-1.8,-4.2};
        };
        class Node15
        {
            offset[] = {0,-2.6,-4.2};
        };
        class Node16
        {
            offset[] = {0,-3.4,-4.2};
        };
        class Node17
        {
            offset[] = {0,-4.2,-4.2};
        };
        class Node18
        {
            offset[] = {0,-5,-4.2};
        };
        class Node19
        {
            offset[] = {0,-5.8,-4.2};
        };
        class Node20
        {
            offset[] = {0,-6.6,-4.2};
        };
        class Node21
        {
            offset[] = {0,-7.4,-4.2};
        };
        class Node22
        {
            offset[] = {0,-8.2,-4.2};
        };
        class Node23
        {
            offset[] = {0,-9,-4.2};
        };
        class Node24
        {
            offset[] = {0,-9.8,-4.2};
        };
        class Node25
        {
            offset[] = {0,-10.6,-4.2};
        };
        class Node26
        {
            offset[] = {0,-11.4,-4.2};
        };
        class Node27
        {
            offset[] = {0,-12.2,-4.2};
        };
    };
};
class JMSLLTE_veh_gr_m_skiff_banthaSkiff_armed : TRIPLES(ADDON,Nodes,Base)
{
        class Nodes
    {
        class Node1
        {
            offset[] = {0,0.6,-0.7};
        };
        class Node2
        {
            offset[] = {0,-0.2,-0.7};
        };
        class Node3
        {
            offset[] = {0,-1,-0.7};
        };
        class Node4
        {
            offset[] = {0,-1.8,-0.7};
        };
    };
};
class JMSLLTE_veh_gr_m_skiff_banthaSkiff : TRIPLES(ADDON,Nodes,Base)
{
        class Nodes
    {
        class Node1
        {
            offset[] = {0,1.6,0};
        };
        class Node2
        {
            offset[] = {0,0.8,0};
        };
        class Node3
        {
            offset[] = {0,0,0};
        };
        class Node4
        {
            offset[] = {0,-0.8,0};
        };
    };
};
class knd_vehicles_civilians_agrihauler_data_TruckFreight_p3d : TRIPLES(ADDON,Nodes,Base)
{
        class Nodes
    {
        class Node1
        {
            offset[] = {0,1.6,1};
        };
        class Node2
        {
            offset[] = {0,0.8,1};
        };
        class Node3
        {
            offset[] = {0,0,1};
        };
        class Node4
        {
            offset[] = {0,-0.8,1};
        };
        class Node5
        {
            offset[] = {0,-1.6,1};
        };
    };
};
class knd_vehicles_civilians_agrihauler_data_Truck_p3d : TRIPLES(ADDON,Nodes,Base)
{
        class Nodes
    {
        class Node1
        {
            offset[] = {0,-2.4,1.5};
        };
    };
};
class 3as_3AS_CIS_Wheeled_Combat_Speeder_Model_3AS_CIS_Combat_Speeder_F_p3d : TRIPLES(ADDON,Nodes,Base)
{
    class Nodes
    {
        class Node1
        {
            offset[] = {1,0.6,-0.5};
        };
        class Node2
        {
            offset[] = {1,-0.2,-0.5};
        };
    };
};