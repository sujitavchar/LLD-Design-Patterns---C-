#ifndef DELLDESKTOPBUILDER_H
#define DELLDESKTOPBUILDER_H

#include "desktopbuilder.hpp"

//this class represents concrete builders

class DellDesktopBuilder : public DesktopBuilder {
    void buildMonitor();
    void buildMouse();
    void buildKeyboard();
    void buildRam();
    void buildProcessor();
};  

#endif