#pragma once
#ifndef CONSOLE_HPP
#define CONSOLE_HPP

#include <string>

namespace io {

    // Print the game header
    void printHeader();

    // Print the status before each guess
    void printStatus(int mistakes, int maxMistakes,
        const std::string& clue,
        const std::string& wrongLetters);

    // Print the guess line
    void printGuess(char guess);

    // Print win message
    void printWin(const std::string& word);

    // Print lose message
    void printLose(const std::string& word);

    // Read the next letter or letters from input
    std::string readToken();

}

#endif
