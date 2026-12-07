/*
******************************
******************************
***                        ***
***                        ***
***  IMPLEMENTATION FILE:  ***
***     How functions      ***
***        work!           ***
***     Holds member       ***
***   functions/methods    ***
***                        ***
******************************
******************************
*/
#include "setting.h"
#include <iostream>
/* include <bits/stdc++.h> */
#include <cstdlib>

Setting::Setting(string name, string description)
{
    settingName = name;
    settingDescription = description;
}

string Setting::getName()
{
    return settingName;
}

string Setting::getDescription()
{
    return settingDescription;
}
