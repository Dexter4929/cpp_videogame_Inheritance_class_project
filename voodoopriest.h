#ifndef VOODOOPRIEST
#define VOODOOPRIEST
#include "character.h"

class Voodoopriest : public Character
{
    private:
        
    public:
        Voodoopriest(string name);
        int selectWeapon();         
};

#endif