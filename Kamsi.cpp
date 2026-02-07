#include "Kamsi.h"
#include <iostream>
#include <thread>

void Kamsi::saveTheLog(std::string message) {
    for (int i = 0; i < 10000; ++i) {
        if (i % 1000 == 0) {
        std::cout << message << " is at " << i << "..." << std::endl;
    }
        {
            std::lock_guard<std::mutex> logLock(logMutex);
        }
    }
}

int Kamsi::getCounter(){
    return logCount;
}
