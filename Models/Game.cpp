//
// Created by Mark on 1/21/26.
//

#include "Game.h"

#include <utility>


Game::Game(User u1, User u2) {
    this->u1 = u1;
    this->u2 = u2;
}

Game::Game(const Game &other) {
    this->u1 = other.u1;
    this->u2 = other.u2;
}

Game &Game::operator=(const Game &other) {
    this->u1 = other.u1;
    this->u2 = other.u2;
    return *this;
}





