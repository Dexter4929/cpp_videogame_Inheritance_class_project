#include "warrior.h"
#include <iostream>
using namespace std;
// When Warrior constructor is called, instantiate the Character
// constructor and pass the name from the Warrior constuctor into it
Warrior::Warrior(string name) :Character(name)
{
   attackStrength = 15;
   endurance = 17;
   remainingHealth = endurance;
   
   // Assign the values for the weapon and weapon action arrays
    weapons[0] = "light sword";
    weapons[1] = "shield";
    weapons[2] = "mace";
    weapons[3] = "hammer";
    weapons[4] = "axe";
    weapons[5] = "heavy sword";
    weapons[6] = "heavy axe";
    weapons[7] = "heavy mace";
    weapons[8] = "heavy hammer";
    weapons[9] = "spear";
    
    weaponAction[0] = " slashes swiftly with a light sword at ";
    weaponAction[1] = " charges in with a shield bash at ";
    weaponAction[2] = " swings a spiked mace at ";
    weaponAction[3] = " hurls a hammer at ";
    weaponAction[4] = " hacks fiercely with an axe at ";
    weaponAction[5] = " cleaves downward with a heavy sword at ";
    weaponAction[6] = " delivers a devastating chop with a heavy axe at ";
    weaponAction[7] = " takes a homerun swing with a heavy mace at ";
    weaponAction[8] = " spins viciously with a heavy hammer at ";
    weaponAction[9] = " thrusts a spear forward at ";
    //cout << "Warrior constructor " << endl;
};


