# 🚀 Space Shooter — C++ OOP Game

A fully playable terminal-based space shooter game built in **C++** using a deep object-oriented architecture. Developed as the OOP semester project at FAST University NUCES, Spring 2023.

> **Course:** Object Oriented Programming (CS-1004) — FAST University NUCES, Spring 2023  
> **Student:** Abdullah Manzoor Mallick (22i-1103)

---

## 🎮 Gameplay

You pilot a spaceship (`^`) across a 6×6 galactic grid, shooting enemies, dodging bombs, collecting power-ups, and climbing through 3 difficulty levels. Reach a high score of 7000 to win.

**Controls:**

| Key | Action |
|-----|--------|
| `W` | Move Up |
| `S` | Move Down |
| `A` | Move Left |
| `D` | Move Right |
| `F` | Fire Bullet |
| `B` | Activate Beam (special weapon) |
| `P` | Pause Game |
| `E` | Exit Game |

---

## ✨ Features

- 🎯 **5 enemy types** with polymorphic behaviour — Alpha, Beta, Gamma, Monster, Dragon
- 🔫 **Bullet & Beam weapons** — regular shots and special beam attacks
- 💣 **Enemy bomb drops** — enemies drop bombs that damage the spaceship
- ❤️ **Lives system** — 3 lives; lose all and it's game over
- ⚡ **Power-ups & Danger items** — random add-ons appear on the grid
- 🏆 **3 difficulty levels** — Bronze (0–999), Silver (1000–2499), Gold (2500–4999)
- 💾 **High score persistence** — scores saved to file and loaded between sessions
- 🎭 **Full menu system** — main menu, instructions, storyline, win/lose screens
- 👤 **Player profile** — name, ID, badge, and high score tracked throughout

---

## 🏗️ Class Architecture

```
                    ┌─────────┐
                    │  Game   │ ← orchestrates everything
                    └────┬────┘
              ┌──────────┼──────────┐
         ┌────┴────┐  ┌──┴──┐  ┌───┴───┐
         │Spaceship│  │Menu │  │Player │
         └────┬────┘  └─────┘  └───────┘
    ┌─────────┼────────────┐
 ┌──┴──┐ ┌───┴──┐  ┌──────┴──┐ ┌────────┐
 │Bulet│ │Add_On│  │Power_Up │ │Danger  │
 └─────┘ └──────┘  └─────────┘ └────────┘

              ┌────────┐
              │ Enemy  │  ← abstract base class
              └───┬────┘
           ┌──────┴──────┐
        ┌──┴──┐       ┌──┴─────┐
        │Alpha│       │Invader │  ← abstract
        │Beta │       └───┬────┘
        └─────┘     ┌─────┼──────┐
                  ┌─┴──┐ ┌┴──┐ ┌──────┐ ┌───────┐
                  │Gamm│ │Mon│ │Drag  │ │ Bomb  │
                  └────┘ └───┘ └──────┘ └───────┘
```

### Class Responsibilities

| Class | Role |
|-------|------|
| `Game` | Main game loop, level management, collision detection, score tracking |
| `Spaceship` | Player ship movement, bullet firing, add-on management |
| `Player` | Name, ID, badge (Bronze/Silver/Gold), high score |
| `Menu` | All display screens: main menu, HUD, win/lose, instructions |
| `Enemy` | Abstract base — polymorphic `PlaceEnemy()`, `DropBomb()`, `DEH()` |
| `Invader` | Abstract mid-level class for bomb-dropping enemies |
| `Alpha / Beta` | Basic enemy types |
| `Gamma / Monster / Dragon` | Advanced enemy types with unique behaviours |
| `Bullet` | Projectile position and type tracking |
| `Bomb` | Enemy projectile |
| `Add_On` | Abstract base for grid items |
| `Power_Up` | Beneficial random add-on |
| `Danger` | Harmful random add-on |
| `Fire / Lives` | Special effects and life counter |

---

## ⚙️ Build & Run

### Prerequisites
- **g++** with C++11 or later
- Linux / WSL / macOS (uses `unistd.h` and `system("CLEAR")`)

### Compile
```bash
g++ src/main.cpp -o space-shooter -std=c++11
```

### Run
```bash
./space-shooter
```

> **Note for Windows users:** The game uses `system("CLEAR")` and `unistd.h`. Run in **WSL** (Windows Subsystem for Linux) or Git Bash for the best experience.

---

## 📁 Project Structure

```
space-shooter/
├── src/
│   ├── main.cpp          # Entry point
│   ├── Game.h / .cpp     # Core game loop
│   ├── Spaceship.h / .cpp
│   ├── Player.h / .cpp
│   ├── Menu.h / .cpp
│   ├── Enemy.h / .cpp    # Abstract base
│   ├── Invader.h / .cpp  # Abstract mid-level
│   ├── Alpha.h / .cpp
│   ├── Beta.h / .cpp
│   ├── Gamma.h / .cpp
│   ├── Monster.h / .cpp
│   ├── Dragon.h / .cpp
│   ├── Bullet.h / .cpp
│   ├── Bomb.h / .cpp
│   ├── Add_On.h / .cpp
│   ├── Power_Up.h / .cpp
│   ├── Danger.h / .cpp
│   ├── Fire.h / .cpp
│   └── Lives.h / .cpp
└── README.md
```

---

## 🛠️ Tech Stack

![C++](https://img.shields.io/badge/C++-00599C?style=flat-square&logo=cplusplus&logoColor=white)
![OOP](https://img.shields.io/badge/OOP-Inheritance_·_Polymorphism_·_Abstraction-27AE60?style=flat-square)

**OOP Concepts Used:**
- **Inheritance** — 3-level enemy hierarchy (Enemy → Invader → Gamma/Monster/Dragon)
- **Polymorphism** — virtual `PlaceEnemy()`, `DropBomb()`, `DEH()` across all enemy types
- **Abstraction** — pure virtual functions in `Enemy` and `Invader`
- **Encapsulation** — all data members private with getter/setter interfaces
- **Dynamic memory** — `Enemy*` array with `new`/`delete` for polymorphic enemies

---

## 🎓 Course Info

> **Course:** Object Oriented Programming (CS-1004)  
> **University:** FAST University NUCES, Islamabad  
> **Semester:** Spring 2023 (Semester 2)

---

## 📄 License

Educational use only.
