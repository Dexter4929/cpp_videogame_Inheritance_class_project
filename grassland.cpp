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
#include "grassland.h"
#include <iostream>
/* include <bits/stdc++.h> */
#include <cstdlib>
#include <ctime>

using namespace std;

Grassland::Grassland(string name) : Setting(name)
{
    settingDescription = "Open grassy fields with scattered trees and shrubs. The sun shines brightly and the wind blows through the tall grass.";
}