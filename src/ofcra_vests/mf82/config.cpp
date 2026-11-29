// OFCRA level 3 plate copies of the MF82 Malvinas/Falklands vests (workshop 3270653686).
// Same look and carrying capacity (Supply250) as the originals; adds the OFCRA standard level 3 plate
// (chest/diaphragm/abdomen armor 16, passThrough 0.3, mass 80 - same values as ofcra_vests\tac / \vanilla).
// Not historical for 1982 but used for gameplay (Goose Green). Originals are left untouched.
class CfgPatches
{
	class ofcra_vests_mf82 {
		name = "ofcra_vests_mf82";
		requiredVersion = 1.98;
		author = "OFCRA Wombat";
		skipWhenMissingDependencies = 1;
		requiredAddons[] = {
			"ofcra_vests",
			"CTU_Bri_Chaleco_Alice",
			"CTU_Malvinas_Chaleco_Alice"
		};
		units[] = {};
		weapons[] = {
			"OFCRA_CTU_bri_Chaleco_Alice_cargo_L3",
			"OFCRA_CTU_Malvinas_Chaleco_Alice_cargo_L3"
		};
		ammo[]={};
	};
};

#define OFCRA_MF82_LEVEL3_PLATE \
	mass = 80; \
	class HitpointsProtectionInfo \
	{ \
		class Chest     { hitpointName = "HitChest";     armor = 16; passThrough = 0.3; }; \
		class Diaphragm { hitpointName = "HitDiaphragm"; armor = 16; passThrough = 0.3; }; \
		class Abdomen   { hitpointName = "HitAbdomen";   armor = 16; passThrough = 0.3; }; \
		class Body      { hitpointName = "HitBody";      passThrough = 0.3; }; \
	}

class cfgWeapons
{
	class V_Chestrig_oli;
	class CTU_bri_Chaleco_Alice_cargo : V_Chestrig_oli {
		class ItemInfo;
	};
	class CTU_Malvinas_Chaleco_Alice_cargo : V_Chestrig_oli {
		class ItemInfo;
	};

	class OFCRA_CTU_bri_Chaleco_Alice_cargo_L3 : CTU_bri_Chaleco_Alice_cargo
	{
		author = "OFCRA Wombat";
		displayName = "MF82 British Vest Cargo (Level III)";
		descriptionShort = "Armor Level III";
		class ItemInfo : ItemInfo
		{
			OFCRA_MF82_LEVEL3_PLATE;
		};
	};

	class OFCRA_CTU_Malvinas_Chaleco_Alice_cargo_L3 : CTU_Malvinas_Chaleco_Alice_cargo
	{
		author = "OFCRA Wombat";
		displayName = "MF82 Chaleco Argentino - Cargo (Level III)";
		descriptionShort = "Armor Level III";
		class ItemInfo : ItemInfo
		{
			OFCRA_MF82_LEVEL3_PLATE;
		};
	};
};
