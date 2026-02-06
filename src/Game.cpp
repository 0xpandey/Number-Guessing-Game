/*
 * File: Game.cpp
 * Purpose: Implements menu-driven gameplay logic
 * Version: 2.0
 */

#include "Game.h"
#include "Utils.h"
#include <iostream>
#include <cstdlib>
#include <ctime>

Game::Game() {
    srand(static_cast<unsigned int>(time(nullptr)));
}

/**
 * Configures game difficulty based on user choice.
 */
void Game::configureDifficulty(int choice) {
    attempts = 0;

    switch (choice) {
        case 1: // Easy
            maxRange = EASY_RANGE;
            maxAttempts = EASY_ATTEMPTS;
            break;
        case 2: // Medium
            maxRange = MEDIUM_RANGE;
            maxAttempts = MEDIUM_ATTEMPTS;
            break;
        case 3: // Hard
            maxRange = HARD_RANGE;
            maxAttempts = HARD_ATTEMPTS;
            break;
        default:
            maxRange = 50;
            maxAttempts = 5;
    }
}

/**
 * Generates random number.
 */
void Game::generateNumber() {
    secretNumber = rand() % maxRange + 1;
}

/**
 * Runs a single round of the game.
 */
void Game::playRound() {
    generateNumber();

    std::cout << "\nGuess the number between 1 and " << maxRange << "\n";
    std::cout << "You have " << maxAttempts << " attempts.\n\n";

    while (attempts < maxAttempts) {
        std::cout << "Attempt " << attempts + 1 << ": ";
        int guess = getValidatedInt();
        attempts++;

        if (guess > secretNumber) {
            std::cout << "Too High!\n";
        } 
        else if (guess < secretNumber) {
            std::cout << "Too Low!\n";
        } 
        else {
            std::cout << "\n[Won] Correct! You won in "
                      << attempts << " attempts.\n";
            return;
        }
    }

    std::cout << "\n[Lost] You lost! The number was "
              << secretNumber << "\n";
}

/**
 * Starts the game with menu and replay support.
 */
void Game::start() {
    char replay;

    do {
        std::cout << "\n========== Number Guessing Game ==========\n";
        std::cout << "Select Difficulty Level:\n";
        std::cout << "1. Easy   (1 - " << EASY_RANGE   << ")\n";
        std::cout << "2. Medium (1 - " << MEDIUM_RANGE << ")\n";
        std::cout << "3. Hard   (1 - " << HARD_RANGE   << ")\n";
        std::cout << "Enter choice: ";

        int choice = getValidatedInt();
        configureDifficulty(choice);
        playRound();

        std::cout << "\nWould you like to play again? (y/n): ";
        std::cin >> replay;

    } while (replay == 'y' || replay == 'Y');

    std::cout << "\nThanks for playing! :)\n";
}
