#ifndef DESKTOPBUILDER_H
#define DESKTOPBUILDER_H

#include "desktop.hpp"
using namespace std;

//this file represents builder section of the pattern
class DesktopBuilder{
protected:
    Desktop *desktop;

public:
    DesktopBuilder(){
        desktop = new Desktop();
    }

    virtual void buildMonitor() = 0;
    virtual void buildMouse() = 0;
    virtual void buildKeyboard() = 0;
    virtual void buildRam() = 0;
    virtual void buildProcessor() = 0;
    virtual Desktop* getDesktop () {
        return desktop;
    }

};

#endif