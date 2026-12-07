#ifndef MONK
#define MONK
#include "character.h"

class Monk : public Character
{
    private:
        
    public:
        Monk(string name);
        int selectWeapon();         
};

#endif