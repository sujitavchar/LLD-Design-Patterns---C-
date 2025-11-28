#include <iostream>
#include "singletonpattern.hpp"

using namespace std;

int Logger::ctr = 0;
Logger* Logger:: loggerInstance = nullptr;

Logger::Logger(){
    ctr++;
    cout<<"New instance created. No. of inst = "<<ctr <<endl;
}

void Logger::Log(string msg){
    cout<< msg<<endl;
}

Logger* Logger:: getInstance(){
    if(loggerInstance==nullptr){
        loggerInstance =  new Logger();
    }
    return loggerInstance;
}