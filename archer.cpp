#include "archer.h"
#include <iostream>
using namespace std;
// When Archer constructor is called, instantiate the Character
// constructor and pass the name from the Archer constuctor into it
Archer::Archer(string name) :Character(name)
{
   attackStrength= 19;
   endurance = 13;
   remainingHealth = endurance;
   
   // Assign the values for the weapon and weapon action arrays
    weapons[0] = "longbow";
    weapons[1] = "heavy bow";
    weapons[2] = "dagger";
    weapons[3] = "throwing knife";
    weapons[4] = "fire bow";
    weapons[5] = "poison bow";
    weapons[6] = "barbed bow";
    weapons[7] = "explosive bow";
    weapons[8] = "hunting knife";
    weapons[9] = "flute";
    
    weaponAction[0] = " draws a tall longbow and looses a swift arrow at ";
    weaponAction[1] = " strains against a heavy bow and fires a devastating shot at ";
    weaponAction[2] = " lunges forward and thrusts a sharp dagger at ";
    weaponAction[3] = " flicks a balanced throwing knife at ";
    weaponAction[4] = " unleashes a scorching arrow from a fire bow at ";
    weaponAction[5] = " fires a venom-tipped arrow from a poison bow at ";
    weaponAction[6] = " shoots a jagged, flesh-tearing arrow from a barbed bow at ";
    weaponAction[7] = " launches a volatile, detonating shot from an explosive bow at ";
    weaponAction[8] = " slashes cleanly with a serrated hunting knife at ";
    weaponAction[9] = " plays a piercing, disorienting melody on a wooden flute at ";

     // cout << "Archer constructor " << endl;
};


