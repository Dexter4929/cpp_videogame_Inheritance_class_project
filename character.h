/*
*******************************
*******************************
***                         ***
***                         ***
***       HEADER FILE:      ***
***      The Blueprint!     ***
***         Declares        ***
***   what a class can do!  ***
***       Declares what     ***
***  variables & functions  ***
***        a class has!     ***     
***                         ***
***                         ***
*******************************
*******************************
*/
#ifndef CHARACTER
#define CHARACTER

#include <string>
using namespace std;
const int MAXNUMOFWEAPONS = 10;

class Character
{
    protected:
        string charName;
        int attackStrength;
        int attackPower;
        int endurance ;
        int remainingHealth ;
        string weapons[MAXNUMOFWEAPONS];
        string weaponAction[MAXNUMOFWEAPONS];
        
    public:
        Character(string name = "");        
        void setName(string name);
        string getName();
        int getRemainingHealth();
        int getattackStrength();
        int attack(int weaponID, string opponent);
        int hitByOpponent(int hit);
        int selectWeapon();        

};

#endif
