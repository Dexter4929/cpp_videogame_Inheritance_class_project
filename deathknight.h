#ifndef DEATHKNIGHT
#define DEATHKNIGHT
#include "character.h"

class Deathknight : public Character
{
    private:
        
    public:
        Deathknight(string name);
        int selectWeapon();         
};

#endif