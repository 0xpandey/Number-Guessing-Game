// Difficulty configuration constants
static const int EASY_RANGE = 10;
static const int MEDIUM_RANGE = 50;
static const int HARD_RANGE = 100;

static const int EASY_ATTEMPTS = 5;
static const int MEDIUM_ATTEMPTS = 7;
static const int HARD_ATTEMPTS = 10;

#ifndef GAME_H
#define GAME_H

class Game {
private:
    int secretNumber;
    int attempts;
    int maxAttempts;
    int maxRange;

    void generateNumber();
    void configureDifficulty(int choice);
    void playRound();

public:
    Game();
    void start();
};

#endif