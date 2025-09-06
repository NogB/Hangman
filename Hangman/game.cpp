#include "game.h"
#include "state.h"
#include "console.h"

#include <string>
#include <cctype>

namespace hangman {

    void play(const std::string& difficulty,
        const std::string& secretWord)
    {
        GameState state(secretWord, difficulty);

        // Print header once at the beginning
        io::printHeader();

        // Game loop
        while (state.isAlive() && !state.isWordGuessed()) {
            // Print status
            io::printStatus(state.mistakes,
                state.maxMistakes,
                state.getClue(),
                state.getWrongLetters());

            // Read next guess
            std::string token = io::readToken();
            if (token.empty()) {
                continue; // skip if nothing read
            }

            char guess = std::toupper(static_cast<unsigned char>(token[0]));

            // Record guess
            state.addGuess(guess);

            // Print guess line
            io::printGuess(guess);
        }

        // After loop
        if (state.isWordGuessed()) {
            io::printWin(state.secretWord);
        }
        else {
            io::printLose(state.secretWord);
        }
    }

}
