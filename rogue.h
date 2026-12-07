#ifndef ROGUE
#define ROGUE
#include "character.h"

class Rogue : public Character
{
    private:
        
    public:
        Rogue(string name);        
        int selectWeapon();         
};

#endif
