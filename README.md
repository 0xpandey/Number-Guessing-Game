# Number Guessing Game (C++) — Version 1.0

## 📌 Project Overview
The Number Guessing Game is a console-based C++ application where the computer generates a random number and the user attempts to guess it within a limited number of attempts. The game provides feedback after each guess and supports multiple difficulty levels.

This project demonstrates clean object-oriented design, modular file structure, and proper documentation practices.

---

## 🎯 Features
- Random number generation using time-based seed
- Difficulty levels (Easy, Medium, Hard)
- Limited attempts per difficulty
- Replay option
- Input validation
- Modular and maintainable codebase

---

## 🧠 Difficulty Levels

| Level  | Range     | Max Attempts |
|-------|----------|--------------|
| Easy  | 1 – 10   | 5            |
| Medium| 1 – 50   | 7            |
| Hard  | 1 – 100  | 10           |

---

## 🛠 Technologies Used
- C++
- Standard Template Library (STL)
- `<iostream>` for I/O
- `<cstdlib>` and `<ctime>` for random number generation

---

## 📁 Project Structure

NumberGuessingGame/
│
├── src/
│ ├── main.cpp
│ ├── Game.cpp
│ ├── Utils.cpp
│
├── include/
│ ├── Game.h
│ ├── Utils.h
│
├── docs/
│ ├── README.md
│ ├── DESIGN.md
│ ├── FLOW.md
│
└── CHANGELOG.md

## ▶️ How to Compile and Run

```bash
g++ src\main.cpp src\Game.cpp src\Utils.cpp -I include -o guessing_game
guessing_game

🚀 Future Enhancements

 Score system
 File-based high score saving
 Time-based scoring
 Multiplayer mode


👤 Author -- Om Pandey
