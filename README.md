# 🐉 CSCI 220 — Dungeons N Dragons (DND) Inspired Game

A 2-player, turn-based fantasy combat game built in C++ for the terminal. Designed around Object-Oriented Programming (OOP) principles, the game features custom ANSI-colored ASCII art, 10 distinct character classes, 4 battleground settings, and a dice-roll combat system with critical hits.

## ✨ Features

* **10 Playable Character Classes:** Wizard, Archer, Warrior, Rogue, Paladin, Shaman, Monk, Warlock, Death Knight, and Voodoo Priest.
* **Custom Weapon Arsenals:** Every class features 10 unique weapons with custom attack actions.
* **4 Battleground Settings:** Face off in the Rainforest, Sahara, Grassland, or a Tokyo City Street—each with its own arena description.
* **Styled Terminal UI:** Custom ANSI-colored ASCII art banners for the title screen, game rules, character creation, battle start stats, victory screen, and replay prompt.
* **Replayable Game Loop:** Jump straight into a rematch after each battle or exit cleanly at any time (`Ctrl + C`).

## ⚔️ Combat Mechanics

Combat is driven by a two-roll system designed to keep matches balanced and unpredictable:

| Outcome | Condition | Overall Per-Turn Chance |
| :--- | :--- | :---: |
| **Miss** | Attack roll (1–20) is `1–7` | **35%** |
| **Regular Hit (1x)** | Attack roll is `8–20`, crit roll (1–13) is `2–13` | **60%** |
| **Critical Hit (5x)** | Attack roll is `8–20`, crit roll (1–13) is `1` | **5%** |

* **Total Hit Rate:** 65% (`diceRoll > 7`)
* **Critical Hit ("Feature Creep"):** Triggers only after a successful hit, dealing **5x damage** to speed up fights and create comeback opportunities.

## 🏗️ Project Architecture (OOP)

The codebase separates declarations (`.h`) from implementations (`.cpp`) across two main inheritance hierarchies:

```text
├── assign5.cpp              # Main game loop, UI banners, and setup functions
├── Makefile                 # Automated build configuration
├── character.h / .cpp       # Parent Character class (stats, attack, crit logic)
│   ├── wizard.h / .cpp      # Child Character classes (10 total)
│   ├── warrior.h / .cpp
│   ├── archer.h / .cpp
│   ├── rogue.h / .cpp
│   ├── paladin.h / .cpp
│   ├── shaman.h / .cpp
│   ├── monk.h / .cpp
│   ├── warlock.h / .cpp
│   ├── deathknight.h / .cpp
│   └── voodoopriest.h / .cpp
└── setting.h / .cpp         # Parent Setting class (name & description)
    ├── rainforest.h / .cpp  # Child Setting classes (4 total)
    ├── sahara.h / .cpp
    ├── grassland.h / .cpp
    └── tokyocitystreet.h / .cpp
````
🎮 How to Play
Player 1 & Player 2 each choose a character class (1–10) and enter a custom name.

Select a battleground setting (1–4).

Take turns choosing a weapon (0–9) to attack your opponent.

The first player to reduce their opponent's health points to 0 wins!

👤 Author
Dexter Martin — www.linkedin.com/in/dexterfmartin
