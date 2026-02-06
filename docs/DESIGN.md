## 🎯 Design Goals
- Maintain clean separation of concerns
- Make the code extensible and readable
- Avoid monolithic `main.cpp`
- Follow object-oriented design principles

---

## 🧩 High-Level Architecture

The application is divided into three main components:

1. Game Logic
2. Utility Functions
3. Application Entry Point

---

## 🧱 Class Responsibilities

### Game Class
**Files:** `Game.h`, `Game.cpp`

Responsibilities:
- Manage difficulty configuration
- Generate random numbers
- Control the game loop
- Track attempts
- Handle replay logic

This class encapsulates all gameplay-related behavior.

---

### Utils Module
**Files:** `Utils.h`, `Utils.cpp`

Responsibilities:
- Validate user input
- Prevent invalid or unsafe input states
- Improve robustness of the application

---

### main.cpp
Responsibilities:
- Application startup
- Object creation
- Delegation of control to Game class

---

## 🔒 Encapsulation Strategy
- Game state variables are kept private
- Only necessary public interfaces are exposed
- Helper methods are hidden from external access

---

## 🔁 Extensibility Considerations
The current design allows easy addition of:
- Score tracking
- File handling
- Timer-based gameplay
- GUI front-end (future)

---

## 📐 Design Principles Used
- Single Responsibility Principle
- Encapsulation
- Modularity
- Readability over optimization

## Testing & Stability

The application was tested against normal, boundary, and invalid input scenarios.
Special attention was given to input validation and replay logic to prevent crashes
and infinite loops.
Edge cases such as invalid menu choices and repeated replays were handled safely.
