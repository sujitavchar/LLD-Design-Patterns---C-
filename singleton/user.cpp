#include <iostream>
#include <thread>
#include "singletonpattern.hpp"
using namespace std;

void user1logs(){
    Logger* looger1 =  Logger::getInstance();
    looger1->Log("This is form user 1");
}

void user2logs(){
    Logger* logger2 = Logger::getInstance();
    logger2 -> Log("This is from user2");
}


int main(){
    
    thread t1(user1logs);
    thread t2(user2logs);

    t1.join();
    t2.join();
    return 0;
}