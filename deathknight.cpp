#include "deathknight.h"
#include <iostream>
using namespace std;
// When Rogue constructor is called, instantiate the Character
// constructor and pass the name from the Rogue constuctor into it
Deathknight::Deathknight(string name) :Character(name)
{
   attackStrength= 13;
   endurance = 19;
   remainingHealth = endurance;
   
   // Assign the values for the weapon and weapon action arrays
    weapons[0] = "rube blade";
    weapons[1] = "frost scythe";
    weapons[2] = "death grip";
    weapons[3] = "plague strike";
    weapons[4] = "blood axe";
    weapons[5] = "bone shield";
    weapons[6] = "unholy great sword";
    weapons[7] = "icy chainsr";
    weapons[8] = "soul reaper";
    weapons[9] = "frost breath";
    
    weaponAction[0] = " cleaves with a glowing runeblade at ";
    weaponAction[1] = " sweeps a freezing frost scythe at ";
    weaponAction[2] = " yanks and slams with an icy death grip on ";
    weaponAction[3] = " inflicts a festering plague strike upon ";
    weaponAction[4] = " swings a crimson blood axe at ";
    weaponAction[5] = " bashes forward with a jagged bone shield into ";
    weaponAction[6] = " brings an unholy greatsword crashing down on ";
    weaponAction[7] = " wraps freezing icy chains around ";
    weaponAction[8] = " slashes relentlessly with a soul reaper at ";
    weaponAction[9] = " unleashes a chilling frost breath over ";
    //cout << "death knight constructor " << endl;
};


