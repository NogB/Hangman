#include "game.h"
#include "console.h"
#include <string>
#include <iostream>

int main() {
    std::string difficulty = io::readToken();
    std::string secretWord = io::readToken();

    hangman::play(difficulty, secretWord);

    return 0;
}
