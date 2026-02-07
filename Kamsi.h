//
// Created by dell user on 01/02/2026.
//
#pragma once
#ifndef MULTITHREADINGPROJECT_KAMSI_H
#define MULTITHREADINGPROJECT_KAMSI_H
#include <string>
#include <mutex>

class Kamsi {
public:
    void saveTheLog(std::string message);
    int getCounter();

private:
    int logCount;
    std::mutex logMutex;
};
#endif //MULTITHREADINGPROJECT_KAMSI_H