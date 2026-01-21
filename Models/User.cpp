//
// Created by Mark on 1/21/26.
//

#include "User.h"


User::User() {
    this->elo = STARTING_ELO;
}

User::User(int elo) {
    this->elo = elo;
}


User::~User() = default;

User::User(const User &other) {
    this->elo = other.elo;
}


User &User::operator=(const User& other) {
    this->elo = other.elo;
    return *this;
}


int User::getElo() {
    return this->elo;
}

int User::adjustWin(int elo) {
    //this is a placeholder, implement function later
    this->elo += 5;
    return this->elo;
}

int User::adjustLoss(int elo) {
    //this is a placeholder, implement function later
    this->elo -= 5;
    return this->elo;
}




