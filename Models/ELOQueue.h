//
// Created by Mark on 1/21/26.
//

#ifndef ELOQUEUE_H
#define ELOQUEUE_H

#include "Game.h"
#include "User.h"
#include <iostream>
#include <thread>
#include <mutex>
#include <queue>

class ELOQueue {
private:
    std::queue<Game> to_process;
    std::queue<User> to_match;
    std::mutex lock;
    std::condition_variable cv;

public:
    ELOQueue();

    void process_loop();
    void add_user();



};



#endif //ELOQUEUE_H
