#include "Utils.h"
#include <iostream>
#include <limits>

/**
 * Ensures user enters a valid integer.
 * Prevents infinite loops and input stream corruption.
 */
int getValidatedInt() {
    int value;

    while (true) {
        std::cin >> value;

        if (std::cin.fail()) {
            std::cin.clear(); // Clear error state
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
            std::cout << "Invalid input. Please enter a number: ";
        } else {
            return value;
        }
    }
}
