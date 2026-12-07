#include "paladin.h"
#include <iostream>
using namespace std;
// When Rogue constructor is called, instantiate the Character
// constructor and pass the name from the Rogue constuctor into it
Paladin::Paladin(string name) :Character(name)
{
   attackStrength= 12;
   endurance = 20;
   remainingHealth = endurance;
   
   // Assign the values for the weapon and weapon action arrays
    weapons[0] = "great sword";
    weapons[1] = "war hammer";
    weapons[2] = "holy lance";
    weapons[3] = "sacred shield";
    weapons[4] = "flail";
    weapons[5] = "sun blade";
    weapons[6] = "halberd";
    weapons[7] = "radiant mace";
    weapons[8] = "javelin of light";
    weapons[9] = "holy smite";
    
    weaponAction[0] = " cleaves with a gleaming greatsword at ";
    weaponAction[1] = " brings a heavy warhammer crashing down on ";
    weaponAction[2] = " charges forward and thrusts a holy lance at ";
    weaponAction[3] = " slams a radiant sacred shield into ";
    weaponAction[4] = " swings a spiked steel flail at ";
    weaponAction[5] = " slashes with a blazing sunblade at ";
    weaponAction[6] = " sweeps a towering halberd at ";
    weaponAction[7] = " strikes with a glowing radiant mace at ";
    weaponAction[8] = " hurls a blinding javelin of light at ";
    weaponAction[9] = " calls down a pillar of holy smite upon ";
    //cout << "paladin " << endl;
};


