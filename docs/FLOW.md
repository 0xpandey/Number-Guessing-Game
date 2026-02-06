# Program Flow — Number Guessing Game v2.0

## 🏁 Application Flow

Program Start
↓
Initialize Game Object
↓
Display Difficulty Menu
↓
User Selects Difficulty
↓
Generate Random Number
↓
Start Guess Loop
↓
Compare Guess
├── Too High → Hint
├── Too Low → Hint
└── Correct → Win
↓
Attempts Exhausted?
├── Yes → Game Over
└── No → Continue
↓
Replay Prompt
├── Yes → Restart Game
└── No → Exit