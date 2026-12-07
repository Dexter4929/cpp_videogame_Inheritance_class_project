#ifndef ARCHER
#define ARCHER
#include "character.h"

class Archer : public Character
{
    private:
        
    public:
        Archer(string name);
        int selectWeapon();         
};

#endif
