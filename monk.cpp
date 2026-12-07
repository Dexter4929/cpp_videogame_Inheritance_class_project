#include "monk.h"
#include <iostream>
using namespace std;
// When Rogue constructor is called, instantiate the Character
// constructor and pass the name from the Rogue constuctor into it
Monk::Monk(string name) :Character(name)
{
   attackStrength= 16;
   endurance = 16;
   remainingHealth = endurance;
   
   // Assign the values for the weapon and weapon action arrays
    weapons[0] = "mountain staff";
    weapons[1] = "nunchuks";
    weapons[2] = "shuriken";
    weapons[3] = "iron palm";
    weapons[4] = "sai";
    weapons[5] = "kama";
    weapons[6] = "ki blast";
    weapons[7] = "flying kick";
    weapons[8] = "prayer beads";
    weapons[9] = "dragon strike";
    
    weaponAction[0] = " spins and strikes with a wooden bo staff at ";
    weaponAction[1] = " whips a pair of swift nunchuks at ";
    weaponAction[2] = " flicks a volley of razor shuriken at ";
    weaponAction[3] = " delivers a bone-rattling iron palm strike to ";
    weaponAction[4] = " lunges forward with twin steel sai at ";
    weaponAction[5] = " hooks and slashes with a sharp kama at ";
    weaponAction[6] = " fires a concentrated ki blast at ";
    weaponAction[7] = " leaps through the air with a flying kick at ";
    weaponAction[8] = " lashes out with heavy iron prayer beads at ";
    weaponAction[9] = " unleashes a blazing dragon strike upon ";
    //cout << "monk constructor " << endl;
};


