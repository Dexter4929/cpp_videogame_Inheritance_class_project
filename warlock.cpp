#include "warlock.h"
#include <iostream>
using namespace std;
// When Rogue constructor is called, instantiate the Character
// constructor and pass the name from the Rogue constuctor into it
Warlock::Warlock(string name) :Character(name)
{
   attackStrength= 20;
   endurance = 12;
   remainingHealth = endurance;
   
   // Assign the values for the weapon and weapon action arrays
    weapons[0] = "eldritch blast";
    weapons[1] = "hellfire orb";
    weapons[2] = "shadow bolt";
    weapons[3] = "soul dagger";
    weapons[4] = "cursed grimoire";
    weapons[5] = "void whip";
    weapons[6] = "demonic claws";
    weapons[7] = "chaos staff";
    weapons[8] = "abyssal chains";
    weapons[9] = "soul drain";
    
    weaponAction[0] = " fires a crackling eldritch blast at ";
    weaponAction[1] = " hurls a scorching hellfire orb at ";
    weaponAction[2] = " launches a dark shadow bolt at ";
    weaponAction[3] = " stabs with a wicked soul dagger at ";
    weaponAction[4] = " chants a dark spell from a cursed grimoire at ";
    weaponAction[5] = " lashes a crackling void whip at ";
    weaponAction[6] = " tears through the air with demonic claws at ";
    weaponAction[7] = " blasts chaotic energy from a chaos staff at ";
    weaponAction[8] = " summons burning abyssal chains to bind ";
    weaponAction[9] = " siphons life force with a dark soul drain on ";
    //cout << "warlock constructor " << endl;
};


