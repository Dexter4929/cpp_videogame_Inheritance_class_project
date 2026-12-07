#ifndef WARLOCK
#define WARLOCK
#include "character.h"

class Warlock : public Character
{
    private:
        
    public:
        Warlock(string name);
        int selectWeapon();         
};

#endif