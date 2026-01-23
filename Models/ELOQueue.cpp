//
// Created by Mark on 1/21/26.
//

#include "ELOQueue.h"


ELOQueue::ELOQueue() {
    to_process = std::queue<Game>();
    to_match = std::queue<User>();
    shutdown = false;
}


void ELOQueue::process_loop() {
    while (true) {
        {
            std::unique_lock<std::mutex> ul(lock);

            cv.wait(ul, [this] -> bool {
                return to_match.size() >= 2 || !to_process.empty() || shutdown;
            });

            if (to_match.size() >= 2) {
                User u1 = to_match.front();
                to_match.pop();

                User u2 = to_match.front();
                to_match.pop();

                to_process.emplace(u1, u2);

            } else if (!to_process.empty()) {
                Game game = to_process.front();
                to_process.pop();

                //TODO: NEED TO ADD PROCESS GAME LOGIC HERE!
            } else if (shutdown) {
                return;
            }
        }
    }
}


bool ELOQueue::add_user(const User &user) {
    try {
        std::lock_guard<std::mutex> lg(lock);
        to_match.push(user);
        cv.notify_one();
        return true;
    } catch (const std::runtime_error &error) {

        return false;
    }


}

bool ELOQueue::shutdown_system() {
    try {
        std::lock_guard<std::mutex> lg(lock);
        shutdown = true;
        cv.notify_all();
        return true;
    } catch (const std::runtime_error &error) {
        return false;
    }
}



