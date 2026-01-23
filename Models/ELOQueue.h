//
// Created by Mark on 1/21/26.
//

#ifndef ELOQUEUE_H
#define ELOQUEUE_H

#include "Game.h"
#include "User.h"
#include <iostream>
#include <queue>
#include <thread>
#include <mutex>
#include <queue>

class ELOQueue {
private:
    std::queue<Game> to_process;
    std::queue<User> to_match;
    std::mutex lock = std::mutex();
    std::condition_variable cv;
    bool shutdown;

public:
    ELOQueue();
    ~ELOQueue() = default;

    void process_loop();
    bool add_user(const User &user);
    bool shutdown_system();



};



#endif //ELOQUEUE_H
