#include "console.h"
#include <iostream>

namespace io {

    void printHeader() {
        std::cout << "Hangman\n";
        std::cout << "-------\n\n";
    }

    void printStatus(int mistakes, int maxMistakes, const std::string& clue, const std::string& wrongLetters) {
        std::cout << "Mistakes: " << mistakes << "/" << maxMistakes << "\n";
        std::cout << "Clue:     " << clue << "\n";

        if (!wrongLetters.empty()) {
            std::cout << "Wrong:    " << wrongLetters << "\n";
        }

        std::cout << "\n";
    }

    void printGuess(char guess) {
        std::cout << "Guess: " << static_cast<char>(std::toupper(guess)) << "\n\n";
    }

    void printWin(const std::string& word) {
        std::cout << "You won!\n";
        std::cout << "The word was: " << word << "\n";
    }

    void printLose(const std::string& word) {
        std::cout << "You lost.\n";
        std::cout << "The word was: " << word << "\n";
    }

    std::string readToken() {
        std::string token;
        std::cin >> token;
        return token;
    }

}
