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
#include "character.h"
#include <iostream>
/* include <bits/stdc++.h> */
#include <cstdlib>
#include <ctime>

// const
const string RESET  = "\033[0m";
const string RED    = "\033[31m";
const string GREEN  = "\033[32m";
const string YELLOW = "\033[33m";
const string CYAN   = "\033[36m";
const string BOLD   = "\033[1m";

using namespace std;

// Charecter :: is a scope resolution operator 
// that tells the compiler that the function belongs to the class Character.

// Ex. Charecter::Charecter() is the constructor for the Character class,
// it calls the function Charecter() that is defined in the Character class in character.h

// void member functions do actions 
// int member functions return an integer value
// so the rest of the program knows what to do with that value

// character constuctor takes in the name of the character
Character::Character(string name) 
{
    charName = name;
    
}

// setName function can be used to change the character's name
void Character::setName(string name) 
{
    charName = name;
    //cout << "setName member function" << endl;
}

// get name can be used to retrive the character's name
string Character::getName() 
{
    return charName;
}

//get remaining health can be used to retrive the character's remaining health points
int Character::getRemainingHealth() 
{
    return remainingHealth;
}

// get attack Strength to display for the begging of the battle to let users know starting stats
int Character::getattackStrength()
{
    return attackStrength;
}

// selectWeapon function allows the character to select a weapon to attack with
int Character::selectWeapon() 
{
    int weaponID;
    // display all the weapons a character has 
    cout << charName << " choose a weapon to attack with:" << "\n" << endl;
    cout << "****************************""" << endl;
    cout << BOLD << "Weapon List" << RESET << endl;
    cout << "****************************""" << endl;

    for (int i = 0; i < 10; i++) {
        cout << i << ": " << weapons[i] << endl;
    }
    cout << "****************************""" << endl;
    cout << BOLD << "Select weapon (0-9): " << RESET;
     // read in user's choice    
    cin >> weaponID;
    while (cin.fail() || weaponID < 0 || weaponID > 9)
    {
        cin.clear();
        cin.ignore(1000, '\n');
        cout << "Invalid weapon. Please choose a number between 0 and 9: ";
        cin >> weaponID;
    }
    cout << "****************************" << endl;

    // return the ID of that weapon
    return weaponID;
}

// attack function allows the character to attack an opponent with a selected weapon
int Character::attack(int weaponID, string opponent) 
{
    int diceRoll;
    
    // calls the selectWeapon function and make the character select a weapon
    weaponID = selectWeapon();
    // randomly generate a number between 1 and 20 and display it    
    diceRoll = rand() % 20 + 1;
    cout << BOLD <<"~"<< charName << " rolls a " << diceRoll << "!~ \n" << RESET << endl; 
    // print out the character name, weapon used and the weapon's action
    cout << charName << weaponAction[weaponID] << opponent << endl;    
    // Display opponent name and hit results (success or failed)
    // return 1(success) or 0 (failed)
    if (diceRoll > 7)
    {   
        cout << GREEN << "\n++++++++++++++++++++++++++++++++" << endl;
        cout << BOLD << GREEN << "The attack was successful!" << RESET << endl;
        cout << opponent << " was hit and took damage!" << endl;
        cout << GREEN << "++++++++++++++++++++++++++++++++" << RESET << endl;
        return 1;
    }
    else
    {
        cout << RED << "\n++++++++++++++++++++++++++++++++" << endl;
        cout << BOLD << RED << "The attack failed!" << RESET << endl;
        cout << charName << " missed the attack!" << endl;
        cout << RED << "++++++++++++++++++++++++++++++++\n" << RESET << endl;
        return 0;
    }
    return diceRoll;

}// end attack

// hitByOpponent function allows the character to be hit by an opponent's attack and reduce the character's remaining health points
// Creep Feature for critical hit included inside hitbyopponent 
int Character::hitByOpponent(int hitPoint)
{
    // add critial attack feature to speed up fights 
    int critRoll = rand() % 13 + 1;
    
    // reduce the remaining health points by the hit point  
    if (critRoll == 1)
    {
        cout << YELLOW << "\n~Critical hit!!!!! " << charName << " takes 5 times the damage!!!~\n" << endl;
        remainingHealth -= hitPoint * 5;
        cout << "~" << charName << " has " << remainingHealth << " health points remaining.~\n" << RESET << endl;
    }
    else 
    {
        remainingHealth -= hitPoint;
         // display character name, current health points
        cout << CYAN << "\n~"<< charName << " has " << remainingHealth << " health points remaining.~\n" << RESET << endl;
       
    }
 
    // return 1 (health points remain), 0 (no health points remain) and display (End of Character message)
    if (remainingHealth > 0)
    {
        return 1;
    }
    else
    {
        cout << CYAN << "++++++++++++++++++++++++++++++++\n" << endl;
        cout << BOLD << charName << " has been defeated!" << endl;
        return 0;
    }
}// end hitByOpponent
