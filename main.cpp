#include "Kamsi.h"
#include <iostream>
#include <memory>
#include <thread>

int main() {
    auto myKamsi = std::make_unique<Kamsi>();
    std::cout<<"Kamsi is launching two threads"<<std::endl;

    //Threads
    std::thread t1(&Kamsi::saveTheLog, myKamsi.get(), " Thread Alpha");
    std::thread t2(&Kamsi::saveTheLog, myKamsi.get(), " Thread Beta");

    t1.join();
    t2.join();

    std::cout<<"Kamsi is stopping two threads. Final Run "<< myKamsi->getCounter() << std::endl;
    return 0;
}