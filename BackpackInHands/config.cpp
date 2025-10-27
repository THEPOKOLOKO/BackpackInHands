class CfgPatches
{
    class BackpackInHands
    {
        units[] = {};
        weapons[] = {};
        requiredVersion = 0.1;
        requiredAddons[] = {"DZ_Data"};
    };
};

class CfgMods
{
    class BackpackInHands
    {
        dir = "BackpackInHands";
        name = "Backpack In Hands";
        author = "Pokoloko";
        version = "1.0";
        type = "mod";
        dependencies[] = {"Mission"};
        
        class defs
        {
            class missionScriptModule
            {
                value = "";
                files[] = {"BackpackInHands/scripts/5_Mission"};
            };
        };
    };
};