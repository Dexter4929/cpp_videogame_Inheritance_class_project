#include "rogue.h"
#include <iostream>
using namespace std;
// When Rogue constructor is called, instantiate the Character
// constructor and pass the name from the Rogue constuctor into it
Rogue::Rogue(string name) :Character(name)
{
   attackStrength= 19;
   endurance = 13;
   remainingHealth = endurance;
   
   // Assign the values for the weapon and weapon action arrays
    weapons[0] = "dagger";
    weapons[1] = "smoke bomb";
    weapons[2] = "poison dart";
    weapons[3] = "hand crossbow";
    weapons[4] = "poisoned blade";
    weapons[5] = "throwing knife";
    weapons[6] = "short sword";
    weapons[7] = "scimitar";
    weapons[8] = "crooked dagger";
    weapons[9] = "blinding powder";
    
    weaponAction[0] = " jumps from the shadows with a dagger at ";
    weaponAction[1] = " throws a disorienting smoke bomb at ";
    weaponAction[2] = " fires a silent poison dart at ";
    weaponAction[3] = " shoots a quick bolt from a hand crossbow at ";
    weaponAction[4] = " jabs with a poisoned blade at ";
    weaponAction[5] = " flicks a razor-sharp throwing knife at  ";
    weaponAction[6] = " darts forward with a rapid short sword swipe at ";
    weaponAction[7] = " sweeps low with a curved scimitar at ";
    weaponAction[8] = " hooks and jabs viciously with a crooked dagger at ";
    weaponAction[9] = " tosses a handful of blinding powder at ";
    //cout << "Rogue constructor " << endl;
};


