// *************************************************
// Feature Creep: 
// Added A Critical attack feature to the hitByOpponent 
// function to speed up fights. A critical hit only happens
// if a regular hit lands once hit lands a new roll takes place,
// based on a random roll between 1 - 13. If equal to 1 critical hit
// ensures. This gives each player a 5% chance to land a critical hit. 
// A critical hit take 5 times the damage rom the opponent's attack. While
// leaving a 35% chance to miss and a 65% chance to land a regualr hit.
// *************************************************

#include <iostream>
#include <cstdlib>
#include <ctime>

#include "wizard.h"
#include "warrior.h"
#include "archer.h"
#include "rogue.h"
#include "paladin.h"
#include "shaman.h"
#include "monk.h"
#include "warlock.h"
#include "deathknight.h"
#include "voodoopriest.h"
#include "character.h"
#include "setting.h"
#include "rainforest.h"
#include "sahara.h"
#include "grassland.h"
#include "tokyocitystreet.h"

using namespace std;

// function prototypes
void createCharacter(string, Character*&);
void createSetting(Setting*&);
void printTitleBanner();
void printSubBanner();
void setupPlayers(string&, Character*&, string&, Character*&);
void setupSetting(Setting*&);
void printBattleStart(Character*, Character*, Setting*);
void printVictoryBanner(Character* winner);
bool askPlayAgain();
void printExitBanner();

//const 
const string BOLD   = "\033[1m";
const string RESET  = "\033[0m";
const string YELLOW = "\033[33m";
const string CYAN   = "\033[36m";
const string RED    = "\033[31m";
const string GREEN  = "\033[32m";



int main()
{
    // variable declaration and initialization
    string myName, yourName;
    Character *player, *opponent;
    Setting *setting;
    string response;
    int weaponID, attack, myHit = 1, oppHit=1;
    bool bothActive;
    int seed = time(0);

      
   srand(seed);
   system("clear");

   do 
   {

   cout << "\nBY DEXTER MARTIN\n" << endl;
   printTitleBanner();
   printSubBanner();
 
   /* Split Banner into two seperate functions
   cout << "***********************************" << endl;
   cout << BOLD << "Welcome to CSCI 220 - DND Gametime!"<< RESET << endl;
   cout << "***********************************" << "\n" << endl;

   cout << YELLOW << "[Game Explanation]: " << endl;
   cout << "    - Each player will create a character and select a weapon to attack their opponent." << endl;
   cout << "    - Each player will take turns attacking the other." << endl;
   cout << "    - The first player to reduce their opponent's health to zero wins!\n" << endl;
   cout << "    - Press Ctrl + C to exit at any time.\n" << RESET << endl;
   cout << "**********************************\n" << endl;*/

   setupPlayers(myName, player, yourName, opponent);
   bothActive = true;
   /* Putting Create Players into new function 
   cout <<"~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~" << endl;
   cout << BOLD << "Player 1 create your character!" << RESET << endl;
   cout <<"~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~" << endl;
    
    // call createCharacter for your character
    createCharacter(myName, player);

   cout <<"~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~" << endl;
   cout << BOLD << "Player 2 create your character!" << RESET << endl;
   cout <<"~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~" << endl;

    // call createCharacter for your opponent's character 
    createCharacter(yourName, opponent);  
    bothActive = true;
    */ //end of createplayer section

   setupSetting(setting);
   /* Puttin g Setting into own function
   cout <<"~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~" << endl;
   cout << BOLD << "Choose your setting" << RESET << endl;
   cout <<"~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~" << endl;
    
   createSetting(setting);
   cout << BOLD << CYAN <<"~"<< player->getName() << " & " << opponent->getName() << " face off in a " << setting->getName() << "!~" << RESET << endl;
   cout << CYAN <<"[Description]: "<< setting->getDescription() <<"\n" << RESET << endl; */
   

    printBattleStart(player, opponent, setting);
    /*Print Setting, battle start and player info, victory banner moved to own function
    cout << "~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~" << endl;
    cout << BOLD << "~~~~~~~   Let the Battle begin!   ~~~~~~~~" << RESET << endl;
    cout << "~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~\n" << endl;

    // Present Starting Stats to players
    cout << BOLD << CYAN <<"|||||||||||||||||||||||||||||||||||||||||||||" << RESET << endl;
    cout << BOLD << CYAN << "[Player 1: " <<player->getName() << "]" << "    |VS|     [Player 2: " <<opponent->getName() << "]" << RESET << endl;
    cout << CYAN << " HP: " << player->getRemainingHealth() << " Str: " << player->getattackStrength() <<  "     ||||" << "||||     HP: " << opponent->getRemainingHealth() << " Str: " << opponent->getattackStrength() << RESET << endl;
    cout<< BOLD << CYAN << "|||||||||||||||||||||||||||||||||||||||||||||\n" << RESET << endl; */

    // loop until either character "dies"
    while(bothActive)
    {
        if (player->getRemainingHealth() > 0)
        {
            attack = player->attack( weaponID, opponent->getName());
            if (attack == 1)
            {

                opponent -> hitByOpponent(oppHit);
            }
            else 
            {
                cout << CYAN << "~" << opponent->getName() << "'s turn " << opponent->getName()<< " has " << opponent->getRemainingHealth() << " health remaining.~" << "\n" << RESET << endl;
            }
        }

        if (opponent->getRemainingHealth() > 0)
        {
            attack = opponent->attack( weaponID, player->getName());
            if (attack == 1)
            {
                player -> hitByOpponent(myHit);
            }
            else 
            {
                cout << CYAN << "~" << player->getName() << "'s turn " << player->getName()<< " has " << player->getRemainingHealth() << " health remaining.~" << "\n" << RESET << endl;
            }
        }
        
        if (player->getRemainingHealth() <= 0 || opponent->getRemainingHealth() <= 0)
        {
            bothActive = false;
            if (player->getRemainingHealth() <= 0)
            {
                printVictoryBanner(opponent);
                /*Made victory banner function
                cout << BOLD << CYAN << opponent->getName() << " is victorious!" << RESET << endl;
                cout << "++++++++++++++++++++++++++++++++\n" << endl;*/
            }
            else if (opponent->getRemainingHealth() <= 0)
            {
                printVictoryBanner(player);
                /*Making Victory into own function
                cout << BOLD << CYAN << "~"<< player->getName() << " is victorious!~" << RESET << endl;
                cout << "++++++++++++++++++++++++++++++++\n" << endl; */
            }
        }
    } // if either player dies, the while loop breaks

    
    /* Moving to own function & seperating 
    cout << BOLD << "Play again?: " << RESET << endl;
    cout << YELLOW << "Press 'Y' for yes or 'N' for no." << RESET << endl;

    cin >> response;
    cout << endl;
    } while (response == "y" || response == "Y");
       
        cout << RED << BOLD << "Thanks for playing!" << RESET << endl;
        return 0; */

} while (askPlayAgain());

    printExitBanner();
    return 0;
} // end main

void createCharacter(string charName, Character*& one)
{
    int charChoice;

    // Ask the user for character type and name
    cout << "1. Wizard" << endl;
    cout << "2. Archer" << endl;
    cout << "3. Warrior" << endl;
    cout << "4. Rogue" << endl;
    cout << "5. Paladin" << endl;
    cout << "6. Shaman" << endl;
    cout << "7. Monk" << endl;
    cout << "8. Warlock" << endl;
    cout << "9. Death Knight" << endl;
    cout << "10. Voodoo Priest" << endl;
    cout << "Choose a character type: ";
    cin >> charChoice;

    while (cin.fail() || charChoice < 1 || charChoice > 10)
    {
        cout << "Invalid choice. Please choose a number between 1 and 10: ";
        cin >> charChoice;
    }
    cout << endl;

    cout << "Enter your character's name: ";
    cin.ignore (1000, '\n');
    getline (cin, charName);
    cout << endl;

    cout << "*"<< charName << " has been created!*" << "\n" << endl;
    // instantiate character object based on the specified character type
    // and use charName as the name of the character.
    if (charChoice == 1) 
    {
   // dynamically allocate the Wizard Character and assign it to one
         one = new Wizard(charName);
    
    }
    else if (charChoice == 2) 
    {
        // dynamically allocate the ?? Character and assign it to one
         one = new Archer(charName);
    }
    else if (charChoice == 3) 
    {
        // dynamically allocate the ?? Character and assign it to one  
         one = new Warrior(charName);    
    }
     else if (charChoice == 4) 
    {
        // dynamically allocate the ?? Character and assign it to one  
         one = new Rogue(charName);    
    }
    else if (charChoice == 5)
    {
        one = new Paladin(charName);
    }
    else if (charChoice == 6)
    {
        one = new Shaman(charName);
    }
     else if (charChoice == 7)
    {
        one = new Monk(charName);
    }
     else if (charChoice == 8)
    {
        one = new Warlock(charName);
    }
     else if (charChoice == 9)
    {
        one = new Deathknight(charName);
    }
     else if (charChoice == 10)
    {
        one = new Voodoopriest(charName);
    }

}// end createCharacter

void createSetting(Setting*& one)
{
    int setChoice;

    // Ask the user for setting type and name
    cout << "1. Rainforest" << endl;
    cout << "2. Sahara" << endl;
    cout << "3. Grassland" << endl;
    cout << "4. Tokyo City Street" << endl;
    cout << "Choose a setting type: ";
    cin >> setChoice;
    cout << endl;

    while (setChoice < 1 || setChoice > 4)
    {
        cout << "Invalid choice. Please choose a number between 1 and 4: ";
        cin >> setChoice;
    }
    cout << endl;

    // instantiate setting object based on the specified setting type
    // and use setName as the name of the setting.
    if (setChoice == 1) 
    {
   // dynamically allocate the Rainforest Setting and assign it to one
         one = new Rainforest("Rain Forest");
    
    }
    else if (setChoice == 2) 
    {
        // dynamically allocate the ?? Setting and assign it to one
         one = new Sahara("Sahara");
    }
    else if (setChoice == 3) 
    {
        // dynamically allocate the ?? Setting and assign it to one  
         one = new Grassland("Grassland");    
    }
     else if (setChoice == 4) 
    {
        // dynamically allocate the ?? Setting and assign it to one  
         one = new Tokyocitystreet("Tokyo City Street");    
    }
    
}// end createSetting

void printTitleBanner()
{
    cout << "\n";
    cout << RED    << R"(                         __====-_  _-====__)" << "\n";
    cout << RED    << R"(                   _--^^^#####//    \\#####^^^--_)" << "\n";
    cout << RED    << R"(                _-^##########// (  ) \\##########^-_)" << "\n";
    cout << RED    << R"(               -############//  |\^/|  \\############-)" << "\n";
    cout << RED    << R"(             _/############//   )" << YELLOW << BOLD << "(@:@)" << RESET << RED << R"(   \\############\_)" << "\n";
    cout << YELLOW << R"(           /\              )" << RED << R"(\\   \   /   //)" << "\n";
    cout << YELLOW << R"(          /  \   )" << CYAN << "___________" << RED << R"(\\___\ /___//)" << CYAN << "___________________________\n";
    cout << YELLOW << R"( (O)=====| [] |==)" << CYAN << R"(\                                                  \)" << "\n";
    cout << YELLOW << R"(( O )====| [] |==)" << CYAN << "=|" << GREEN << BOLD << "   CSCI 220  -  DUNGEONS N DRAGONS  GAMETIME!     " << RESET << CYAN << ">\n";
    cout << YELLOW << R"( (O)=====| [] |==)" << CYAN << "/________" << RED << R"(//___________\\)" << CYAN << "___________________________/\n";
    cout << YELLOW << R"(          \  /           )" << RED << "((   ___   ___  ))\n";
    cout << YELLOW << R"(           \/             )" << RED << R"(\\_/   \_/   \_//)" << "\n";
    cout << RED    << R"(                           `--v--' `--v--')" << RESET << "\n\n";
}//end banner

void printSubBanner ()
{
 
    cout << RED << "+===" << YELLOW << BOLD << "<*>" << RESET << RED << "============================================================" << YELLOW << BOLD << "<*>" << RESET << RED << "===+\n";
    cout << RED << "|" << GREEN << BOLD << "                  Welcome to CSCI 220 - DND Gametime!                   " << RESET << RED << "|\n";
    cout << RED << "+------------------------------------------------------------------------+\n";
    cout << RED << "|  " << YELLOW << BOLD << "[Game Explanation]:" << RESET << "                                                   " << RED << "|\n";
    cout << RED << "|   " << RED << BOLD << ">" << RESET << " Each player will create a character and select a weapon to attack  " << RED << "|\n";
    cout << RED << "|     "<< RESET << "their opponent.                                                    " << RED << "|\n";
    cout << RED << "|   " << RED << BOLD << ">" << RESET << " Each player will take turns attacking the other.                   " << RED << "|\n";
    cout << RED << "|   " << RED << BOLD << ">" << RESET << " The first player to reduce their opponent's health to zero wins!   " << RED << "|\n";
    cout << RED << "|                                                                        |\n";
    cout << RED << "|   " << YELLOW << BOLD << "*" << RESET << YELLOW << " Press " << RED << BOLD << "Ctrl + C" << RESET << YELLOW << " to exit at any time.                              " << RED << "  |\n";
    cout << RED << "+===" << YELLOW << BOLD << "<*>" << RESET << RED << "============================================================" << YELLOW << BOLD << "<*>" << RESET << RED << "===+" << RESET << "\n\n";
}  // end sub banner

void setupPlayers(string& myName, Character*& player, string& yourName, Character*& opponent)
{
    cout << RED << "+===" << YELLOW << BOLD << "<*>" << RESET << RED << "============================================================" << YELLOW << BOLD << "<*>" << RESET << RED << "===+\n";
    cout << RED << "|" << YELLOW << BOLD << "                    PLAYER 1: CREATE YOUR CHARACTER                     " << RESET << RED << "|\n";
    cout << RED << "+========================================================================+" << RESET << "\n";
    createCharacter(myName, player);

    cout << RED << "+===" << YELLOW << BOLD << "<*>" << RESET << RED << "============================================================" << YELLOW << BOLD << "<*>" << RESET << RED << "===+\n";
    cout << RED << "|" << YELLOW << BOLD << "                    PLAYER 2: CREATE YOUR CHARACTER                     " << RESET << RED << "|\n";
    cout << RED << "+========================================================================+" << RESET << "\n";
    createCharacter(yourName, opponent);
}

void setupSetting (Setting*& setting)
{
    cout << RED << "+===" << YELLOW << BOLD << "<*>" << RESET << RED << "============================================================" << YELLOW << BOLD << "<*>" << RESET << RED << "===+\n";
    cout << RED << "|" << GREEN << BOLD << "                          CHOOSE YOUR BATTLEGROUND                      " << RESET << RED << "|\n";
    cout << RED << "+========================================================================+" << RESET << "\n";
    createSetting(setting); 
}

void printBattleStart(Character* player, Character* opponent, Setting* setting)
{
    
    // Setting announcement (open-sided so long names/descriptions never break alignment)
    cout << "  " << YELLOW << BOLD << "Arena: " << RESET << CYAN << BOLD << player->getName() << " & " << opponent->getName()
         << " face off in a " << setting->getName() << "!" << RESET << "\n";
    cout << "  " << YELLOW << BOLD << "Description: " << RESET << CYAN << setting->getDescription() << RESET << "\n\n";
    
    cout << RED << "+===" << YELLOW << BOLD << "<*>" << RESET << RED << "============================================================" << YELLOW << BOLD << "<*>" << RESET << RED << "===+\n";
    cout << RED << "|" << RED << BOLD << "                      >>>  LET THE BATTLE BEGIN!  <<<                   " << RESET << RED << "|\n";
    cout << RED << "+------------------------------------------------------------------------+" << RESET << "\n";

    // Starting stats VS display
    cout << RED << "+------------------------------------------------------------------------+" << RESET << "\n";
    cout << "  " << GREEN << BOLD << "[Player 1: " << player->getName() << "]"
         << YELLOW << BOLD << "   << VS >>   "
         << RED << BOLD << "[Player 2: " << opponent->getName() << "]" << RESET << "\n";
    cout << "  " << CYAN << "HP: " << player->getRemainingHealth() << "  |  Str: " << player->getattackStrength()
         << YELLOW << "        ||        "
         << CYAN << "HP: " << opponent->getRemainingHealth() << "  |  Str: " << opponent->getattackStrength() << RESET << "\n";
    cout << RED << "+===" << YELLOW << BOLD << "<*>" << RESET << RED << "============================================================" << YELLOW << BOLD << "<*>" << RESET << RED << "===+" << RESET << "\n\n";
}

void printVictoryBanner(Character* winner)
{
    cout << "\n";
    cout << RED << "+===" << YELLOW << BOLD << "<*>" << RESET << RED << "============================================================" << YELLOW << BOLD << "<*>" << RESET << RED << "===+\n";
    cout << RED << "|" << YELLOW << BOLD << "                            .   *   .                                   " << RESET << RED << "|\n";
    cout << RED << "|" << YELLOW << BOLD << "                          \\ | /   \\ | /                                 " << RESET << RED << "|\n";
    cout << RED << "|" << YELLOW << BOLD << "                         [=== VICTORY ===]                              " << RESET << RED << "|\n";
    cout << RED << "+------------------------------------------------------------------------+" << RESET << "\n\n";

    cout << "    " << GREEN << BOLD << ">>>  " << winner->getName() << " IS VICTORIOUS!  <<<" << RESET << "\n";
    cout << "    " << CYAN << "Remaining HP: " << YELLOW << BOLD << winner->getRemainingHealth() << RESET << "\n\n";

    //cout << RED << "+===" << YELLOW << BOLD << "<*>" << RESET << RED << "============================================================" << YELLOW << BOLD << "<*>" << RESET << RED << "===+" << RESET << "\n\n";
}

bool askPlayAgain()
{
    string response;

    cout << RED << "+===" << YELLOW << BOLD << "<*>" << RESET << RED << "============================================================" << YELLOW << BOLD << "<*>" << RESET << RED << "===+\n";
    cout << RED << "|" << YELLOW << BOLD << "                        PLAY AGAIN, ADVENTURER?                         " << RESET << RED << "|\n";
    cout << RED << "+------------------------------------------------------------------------+\n";
    cout << RED << "|                " << CYAN << "Press " << GREEN << BOLD << "[Y]" << RESET << CYAN << " for Yes   " << YELLOW << "|" << CYAN << "   Press " << RED << BOLD << "[N]" << RESET << CYAN << " for No                " << RED << "|\n";
    cout << RED << "+===" << YELLOW << BOLD << "<*>" << RESET << RED << "============================================================" << YELLOW << BOLD << "<*>" << RESET << RED << "===+" << RESET << "\n";
    cout << YELLOW << BOLD << "  > Your choice: " << RESET;

    cin >> response;
    cout << "\n";

    return (response == "y" || response == "Y");
}

void printExitBanner()
{
    cout << RED << "+===" << YELLOW << BOLD << "<*>" << RESET << RED << "============================================================" << YELLOW << BOLD << "<*>" << RESET << RED << "===+\n";
    cout << RED << "|" << RED << BOLD << "                   THANKS FOR PLAYING CSCI 220 - DND!                   " << RESET << RED << "|\n";
    cout << RED << "+===" << YELLOW << BOLD << "<*>" << RESET << RED << "============================================================" << YELLOW << BOLD << "<*>" << RESET << RED << "===+" << RESET << "\n\n";
}