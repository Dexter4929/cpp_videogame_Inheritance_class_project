#include "shaman.h"
#include <iostream>
using namespace std;
// When Rogue constructor is called, instantiate the Character
// constructor and pass the name from the Rogue constuctor into it
Shaman::Shaman(string name) :Character(name)
{
   attackStrength= 14;
   endurance = 18;
   remainingHealth = endurance;
   
   // Assign the values for the weapon and weapon action arrays
    weapons[0] = "spirit staff";
    weapons[1] = "totem club";
    weapons[2] = "lightning bolt";
    weapons[3] = "frost axe";
    weapons[4] = "lava burst";
    weapons[5] = "earth spike";
    weapons[6] = "storm hammer";
    weapons[7] = "wind blade";
    weapons[8] = "spirit wolf";
    weapons[9] = "ancestral spear";
    
    weaponAction[0] = " channels nature energy from a spirit staff at ";
    weaponAction[1] = " swings a carved totem club at ";
    weaponAction[2] = " unleashes a crackling lightning bolt at ";
    weaponAction[3] = " hacks fiercely with a chilled frost axe at ";
    weaponAction[4] = " hurls a molten lava burst at ";
    weaponAction[5] = " summons a jagged earth spike beneath ";
    weaponAction[6] = " slams a thunderous storm hammer into ";
    weaponAction[7] = " slices the air with a razor wind blade at ";
    weaponAction[8] = " commands a ghostly spirit wolf to lunge at ";
    weaponAction[9] = " thrusts a glowing ancestral spear at ";
    //cout << "shaman constructor " << endl;
};


