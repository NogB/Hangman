#include "state.h"
#include <algorithm>
#include <cctype>

// Convert a string to uppercase
static std::string toUpper(const std::string& s) {
    std::string result = s;
    for (char& c : result) {
        c = std::toupper(static_cast<unsigned char>(c));
    }
    return result;
}

GameState::GameState(const std::string& word, const std::string& difficulty)
    : secretWord(toUpper(word)), mistakes(0)
{
    if (difficulty == "hard" || difficulty == "HARD") {
        maxMistakes = 6;
    }
    else {
        maxMistakes = 9;
    }
}

void GameState::addGuess(char guess) {
    guess = std::toupper(static_cast<unsigned char>(guess));

    // Ignore duplicate guesses
    if (std::find(guessed.begin(), guessed.end(), guess) != guessed.end()) {
        mistakes++;
        return;
    }

    guessed.push_back(guess);

    // If not in word, it's a mistake
    if (secretWord.find(guess) == std::string::npos) {
        mistakes++;
    }
}

std::string GameState::getClue() const {
    std::string clue;
    for (char c : secretWord) {
        if (std::find(guessed.begin(), guessed.end(), c) != guessed.end()) {
            clue.push_back(c);
        }
        else {
            clue.push_back('_');
        }
    }
    return clue;
}

std::string GameState::getWrongLetters() const {
    std::vector<char> wrong;
    for (char g : guessed) {
        if (secretWord.find(g) == std::string::npos) {
            wrong.push_back(g);
        }
    }
    std::sort(wrong.begin(), wrong.end());
    return std::string(wrong.begin(), wrong.end());
}

bool GameState::isWordGuessed() const {
    for (char c : secretWord) {
        if (std::find(guessed.begin(), guessed.end(), c) == guessed.end()) {
            return false;
        }
    }
    return true;
}

bool GameState::isAlive() const {
    return mistakes < maxMistakes;
}
