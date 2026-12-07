#include "voodoopriest.h"
#include <iostream>
using namespace std;
// When Rogue constructor is called, instantiate the Character
// constructor and pass the name from the Rogue constuctor into it
Voodoopriest::Voodoopriest(string name) :Character(name)
{
   attackStrength = 18;
   endurance = 14;
   remainingHealth = endurance;
   
   // Assign the values for the weapon and weapon action arrays
    weapons[0] = "voodoo doll";
    weapons[1] = "hex staff";
    weapons[2] = "venom blowdart";
    weapons[3] = "cursed skull";
    weapons[4] = "spirit mask";
    weapons[5] = "bone dagger";
    weapons[6] = "shadow hex";
    weapons[7] = "poisoned chalice";
    weapons[8] = "ritual rattle";
    weapons[9] = "phantom swarm";
    
    weaponAction[0] = " drives a sharp pin into a voodoo doll of ";
    weaponAction[1] = " points a smoking hex staff and curses ";
    weaponAction[2] = " fires a toxic venom blowdart at ";
    weaponAction[3] = " unleashes dark mist from a cursed skull at ";
    weaponAction[4] = " channels terrifying energy through a spirit mask at ";
    weaponAction[5] = " slashes swiftly with a carved bone dagger at ";
    weaponAction[6] = " casts a debilitating shadow hex upon ";
    weaponAction[7] = " splashes a burning poisoned chalice over ";
    weaponAction[8] = " shakes a cursed ritual rattle to disorient ";
    weaponAction[9] = " summons a shrieking phantom swarm to attack ";
    //cout << "voodoo preist" << endl;
};


