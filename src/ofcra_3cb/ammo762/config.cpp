// OFCRA 7.62x51 balance rounds for 3CB weapons (first used in Goose Green 1982).
//
// Why: with ACE "alternate armor penetration" (on for OFCRA) damage through plates is
//   hit * min(1, caliber * 0.015 * impactSpeed / thickness) / 10      (L3 chest plates: thickness 21)
// so caliber decides rounds-to-kill. Stock values (per hit through L3 chest, at the muzzle):
//   3CB BAF 7.62 (L1A1/L7A2)   hit 12.42 caliber 1.6   -> 1.16 = 1-shot KO
//   3CB/RHS 7.62 (FAL/M14/MAG) hit 10.5-11 caliber 0.45-0.55 -> 0.29-0.34 = 7-8 shots
//
// 1. "Standard" 7.62 for every main rifle and MG, both sides: hit 12, caliber 0.85
//    -> ~0.60 at the muzzle, ~0.5 at 300 m = 2-3 chest hits through L3. Red and green tracer variants share values.
// 2. L42A1 "Green Spot" (Radway Green selected-lot match ammunition, the British sniper round of the period):
//    hit 13, caliber 2.4 -> 1-shot chest KO through L3 out to ~600 m.
// 3. OFCRA_L42A1_Marksman: the 3CB L42A1 with a match-grade barrel (dispersion 0.00012 rad = ~0.4 MOA, best in the
//    modset; stock L42 2.5 MOA, M21 0.8 MOA). Keeps the bolt action (1.5 s), 10 rounds, sights and recoil.
class CfgPatches
{
	class ofcra_3cb_ammo762
	{
		name = "OFCRA 3CB 7.62 balance rounds";
		author = "OFCRA Wombat";
		requiredVersion = 1.98;
		skipWhenMissingDependencies = 1;
		requiredAddons[] =
		{
			"UK3CB_Factions_Vehicles_Common",
			"UK3CB_Factions_Weapons",
			"UK3CB_Factions_Weapons_FNFAL",
			"UK3CB_Factions_Weapons_M14",
			"UK3CB_Factions_Weapons_Enfield",
			"UK3CB_BAF_Weapons_Ammo",
			"UK3CB_BAF_Weapons_L1A1",
			"UK3CB_BAF_Weapons_L7"
		};
		units[] = {};
		weapons[] = { "OFCRA_L42A1_Marksman" };
		magazines[] =
		{
			"OFCRA_FAL_20Rnd_762_Std", "OFCRA_FAL_20Rnd_762_Std_RT", "OFCRA_FAL_20Rnd_762_Std_GT",
			"OFCRA_M14_20Rnd_762_Std", "OFCRA_M14_20Rnd_762_Std_GT",
			"OFCRA_762_100Rnd_Std", "OFCRA_762_100Rnd_Std_RT", "OFCRA_762_100Rnd_Std_GT",
			"OFCRA_L42_Enfield_762_10Rnd_Match", "OFCRA_L42_Enfield_762_10Rnd_Match_T"
		};
		ammo[] = { "OFCRA_762x51_Std_Red", "OFCRA_762x51_Std_Green", "OFCRA_Enfield_762x51_Match" };
	};
};

#define OFCRA_762_STD \
	hit = 12; \
	caliber = 0.85; \
	typicalSpeed = 820; \
	airFriction = -0.0007

class CfgAmmo
{
	class UK3CB_762x51_Ball_Tracer_Red;
	class UK3CB_762x51_Ball_Tracer_Green;
	class UK3CB_Enfield_762x51_Ball_Red;

	class OFCRA_762x51_Std_Red : UK3CB_762x51_Ball_Tracer_Red { OFCRA_762_STD; };
	class OFCRA_762x51_Std_Green : UK3CB_762x51_Ball_Tracer_Green { OFCRA_762_STD; };

	// class name kept from the first "match" version (missions already use it)
	class OFCRA_Enfield_762x51_Match : UK3CB_Enfield_762x51_Ball_Red
	{
		hit = 13;
		caliber = 2.4;
	};
};

class CfgMagazines
{
	class UK3CB_FNFAL_20rnd_762x51;
	class UK3CB_FNFAL_20rnd_762x51_RT;
	class UK3CB_FNFAL_20rnd_762x51_GT;
	class UK3CB_M14_20rnd_762x51;
	class UK3CB_M14_20rnd_762x51_GT;
	class UK3CB_BAF_762_100Rnd;
	class UK3CB_BAF_762_100Rnd_T;
	class uk3cb_l42_enfield_762_10Rnd_magazine;
	class uk3cb_l42_enfield_762_10Rnd_magazine_RT;

	// FAL / L1A1 20-round (FAL magazines fit both)
	class OFCRA_FAL_20Rnd_762_Std : UK3CB_FNFAL_20rnd_762x51
	{
		author = "OFCRA Wombat";
		ammo = "OFCRA_762x51_Std_Red";
		displayName = "20rnd FAL/L1A1 7.62 Std (No Tracer)";
		displayNameShort = "7.62 Std";
	};
	class OFCRA_FAL_20Rnd_762_Std_RT : UK3CB_FNFAL_20rnd_762x51_RT
	{
		author = "OFCRA Wombat";
		ammo = "OFCRA_762x51_Std_Red";
		displayName = "20rnd FAL/L1A1 7.62 Std Tracer (Red)";
		displayNameShort = "7.62 Std Tracer";
	};
	class OFCRA_FAL_20Rnd_762_Std_GT : UK3CB_FNFAL_20rnd_762x51_GT
	{
		author = "OFCRA Wombat";
		ammo = "OFCRA_762x51_Std_Green";
		displayName = "20rnd FAL/L1A1 7.62 Std Tracer (Green)";
		displayNameShort = "7.62 Std Tracer";
	};

	// M14 / M21 20-round
	class OFCRA_M14_20Rnd_762_Std : UK3CB_M14_20rnd_762x51
	{
		author = "OFCRA Wombat";
		ammo = "OFCRA_762x51_Std_Red";
		displayName = "20rnd M14 7.62 Std (No Tracer)";
		displayNameShort = "7.62 Std";
	};
	class OFCRA_M14_20Rnd_762_Std_GT : UK3CB_M14_20rnd_762x51_GT
	{
		author = "OFCRA Wombat";
		ammo = "OFCRA_762x51_Std_Green";
		displayName = "20rnd M14 7.62 Std Tracer (Green)";
		displayNameShort = "7.62 Std Tracer";
	};

	// GPMG belts (L7A2)
	class OFCRA_762_100Rnd_Std : UK3CB_BAF_762_100Rnd
	{
		author = "OFCRA Wombat";
		ammo = "OFCRA_762x51_Std_Red";
		displayName = "7.62mm 100rnd Belt Std";
		displayNameShort = "7.62 Std";
	};
	class OFCRA_762_100Rnd_Std_RT : UK3CB_BAF_762_100Rnd_T
	{
		author = "OFCRA Wombat";
		ammo = "OFCRA_762x51_Std_Red";
		displayName = "7.62mm 100rnd Belt Std Tracer (Red)";
		displayNameShort = "7.62 Std Tracer";
	};
	class OFCRA_762_100Rnd_Std_GT : UK3CB_BAF_762_100Rnd_T
	{
		author = "OFCRA Wombat";
		ammo = "OFCRA_762x51_Std_Green";
		displayName = "7.62mm 100rnd Belt Std Tracer (Green)";
		displayNameShort = "7.62 Std Tracer";
	};

	// L42A1 "Green Spot" (class names kept from the first "match" version)
	class OFCRA_L42_Enfield_762_10Rnd_Match : uk3cb_l42_enfield_762_10Rnd_magazine
	{
		author = "OFCRA Wombat";
		ammo = "OFCRA_Enfield_762x51_Match";
		displayName = "7.62mm L42 10rnd Green Spot";
		displayNameShort = "7.62 Green Spot";
		descriptionShort = "Caliber: 7.62x51mm NATO, Radway Green 'Green Spot' selected-lot match<br />Rounds: 10<br />Used in: L42A1";
	};
	class OFCRA_L42_Enfield_762_10Rnd_Match_T : uk3cb_l42_enfield_762_10Rnd_magazine_RT
	{
		author = "OFCRA Wombat";
		ammo = "OFCRA_Enfield_762x51_Match";
		displayName = "7.62mm L42 10rnd Green Spot Tracer";
		displayNameShort = "7.62 Green Spot Tracer";
		descriptionShort = "Caliber: 7.62x51mm NATO, Radway Green 'Green Spot' selected-lot match (tracer)<br />Rounds: 10<br />Used in: L42A1";
	};
};

// FAL, M14 and L42 load through magazine wells: add our own arrays (3CB's lists stay untouched).
class CfgMagazineWells
{
	class CBA_762x51_FAL
	{
		OFCRA_762_Std_Magazines[] = { "OFCRA_FAL_20Rnd_762_Std", "OFCRA_FAL_20Rnd_762_Std_RT", "OFCRA_FAL_20Rnd_762_Std_GT" };
	};
	class M14_762x51
	{
		OFCRA_762_Std_Magazines[] = { "OFCRA_M14_20Rnd_762_Std", "OFCRA_M14_20Rnd_762_Std_GT" };
	};
	class L42A1_762x51
	{
		OFCRA_Enfield_762_Magazines[] = { "OFCRA_L42_Enfield_762_10Rnd_Match", "OFCRA_L42_Enfield_762_10Rnd_Match_T" };
	};
};

class CfgWeapons
{
	// L1A1 and L7A2 have no magazine well: append to their magazine lists.
	class Rifle_Base_F;
	class Rifle_Long_Base_F;
	class UK3CB_BAF_L1A1 : Rifle_Base_F
	{
		magazines[] += { "OFCRA_FAL_20Rnd_762_Std", "OFCRA_FAL_20Rnd_762_Std_RT", "OFCRA_FAL_20Rnd_762_Std_GT" };
	};
	class UK3CB_BAF_L7A2 : Rifle_Long_Base_F
	{
		magazines[] += { "OFCRA_762_100Rnd_Std", "OFCRA_762_100Rnd_Std_RT", "OFCRA_762_100Rnd_Std_GT" };
	};

	// L42A1 marksman: match-grade accuracy, everything else stock
	class UK3CB_Enfield_L8T;
	class UK3CB_Enfield_L42 : UK3CB_Enfield_L8T
	{
		class Single;
		class single_close_optics1;
		class single_medium_optics1;
		class single_far_optics1;
	};
	class OFCRA_L42A1_Marksman : UK3CB_Enfield_L42
	{
		author = "OFCRA Wombat";
		scope = 2;
		scopeArsenal = 2;
		baseWeapon = "OFCRA_L42A1_Marksman";
		displayName = "L42A1 (Marksman)";
		descriptionShort = "L42A1 sniper rifle, match-grade barrel and bedding";
		class Single : Single { dispersion = 0.00012; };
		class single_close_optics1 : single_close_optics1 { dispersion = 0.00012; };
		class single_medium_optics1 : single_medium_optics1 { dispersion = 0.00012; };
		class single_far_optics1 : single_far_optics1 { dispersion = 0.00012; };
	};
};
