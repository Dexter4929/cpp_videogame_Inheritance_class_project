#ifndef SHAMAN
#define SHAMAN
#include "character.h"

class Shaman : public Character
{
    private:
        
    public:
        Shaman(string name);
        int selectWeapon();         
};

#endif