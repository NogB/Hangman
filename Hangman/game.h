#pragma once
#ifndef GAME_HPP
#define GAME_HPP

#include <string>

namespace hangman {

    // Play a full game of Hangman
    void play(const std::string& difficulty,
        const std::string& secretWord);

}

#endif

