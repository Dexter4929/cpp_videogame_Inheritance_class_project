#ifndef PALADIN
#define PALADIN
#include "character.h"

class Paladin : public Character
{
    private:
        
    public:
        Paladin(string name);
        int selectWeapon();         
};

#endif