//
// Created by Mark on 1/21/26.
//

#ifndef USER_H
#define USER_H

inline int STARTING_ELO = 1400;

class User {
private:
    int elo;
public:
    User();
    explicit User(int elo);
    ~User();
    User(const User& other);
    User& operator=(const User& other);
    User& operator=(const User&& other) noexcept = default;

    int getElo();
    int adjustWin(int elo);
    int adjustLoss(int elo);


};



#endif //USER_H
