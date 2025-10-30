#include <iostream>
#include <random>
#include <limits>
#include <string>
#include <cctype>

int generate_random(int low, int high) {
    std::random_device rd;
    std::mt19937 gen(rd());
    std::uniform_int_distribution<> dist(low, high);
    return dist(gen);
}

int main() {
    std::cout << "=== Number Guessing Game ===\n";
    std::cout << "Guess the secret number between 1 and 100.\n";

    bool playAgain = true;
    while (playAgain) {
        int secret = generate_random(1, 100);
        int attempts = 0;

        while (true) {
            std::cout << "\nEnter your guess: ";
            int guess;

            // Input validation
            if (!(std::cin >> guess)) {
                std::cout << "Invalid input. Please enter an integer.\n";
                std::cin.clear();
                std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
                continue;
            }

            attempts++;

            if (guess < 1 || guess > 100) {
                std::cout << "Out of range. Please guess between 1 and 100.\n";
                continue;
            }

            if (guess < secret) {
                std::cout << "Too low. Try again.";
            } else if (guess > secret) {
                std::cout << "Too high. Try again.";
            } else {
                std::cout << "Correct! You guessed it in " << attempts << " attempts.\n";
                break;
            }
        }

        // Play again prompt
        std::cout << "\nPlay again? (y/n): ";
        std::string choice;
        std::cin >> choice;
        if (!choice.empty()) {
            char first = std::tolower(choice[0]);
            playAgain = (first == 'y');
        } else {
            playAgain = false;
        }
    }

    std::cout << "\nThanks for playing!\n";
    return 0;
}