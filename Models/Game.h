//
// Created by Mark on 1/21/26.
//

#ifndef GAME_H
#define GAME_H
#include "User.h"


class Game {
private:
    User u1;
    User u2;

    User* loser;
    User* winner;
public:
    Game(User u1, User u2);
    ~Game() = default;
    Game(const Game& other);
    Game& operator=(const Game& other);
    Game& operator=(Game&& other) noexcept = default;

    User* getWinner();

    User* getLoser();
};



#endif //GAME_H
