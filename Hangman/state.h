#pragma once
#ifndef STATE_HPP
#define STATE_HPP

#include <string>
#include <vector>

struct GameState {
    std::string secretWord;
    std::vector<char> guessed;
    int mistakes;
    int maxMistakes;

    GameState(const std::string& word, const std::string& difficulty);

    // Record a guess, updating mistakes and guessed letters
    void addGuess(char guess);

    // Returns the clue
    std::string getClue() const;

    // Returns the wrong letters
    std::string getWrongLetters() const;

    // Check the word
    bool isWordGuessed() const;

    // Check if player still has lives left
    bool isAlive() const;
};

#endif
