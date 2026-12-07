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

#ifndef SETTING
#define SETTING


#include <string>
using namespace std;

class Setting
{
    protected:
        string settingName;
        string settingDescription;
        
    public:
        Setting(string name = "", string description = "");        
        string getName();
        string getDescription();
};
#endif