#ifndef LOGGER_H
#define LOGGER_H

#include <iostream>
using namespace std; 

class Logger{
    
    static int ctr;
    static Logger* loggerInstance;

    Logger();

    public:
    void Log(string msg);
    static Logger* getInstance();

};

#endif