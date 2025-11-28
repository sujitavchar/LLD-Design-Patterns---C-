// this represents  a product in builder design pattern

#ifndef DESKTOP_H
#define DESTOP_H

#include <iostream>
using namespace std;

class Desktop{
private:
    string monitor_;
    string mouse_;
    string keyboard_;
    string ram_;
    string processor_;

public:

    void setMonitor(string monitor);
    void setMouse(string mouse);
    void setKeyboard(string keyboard);
    void setRam(string ram);
    void setProcessor(string monitor);
    void showSpecs();
};

#endif