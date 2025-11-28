#ifndef HPDESKTOPBUILDER_H
#define HPDESKTOPBUILDER_H

#include "desktopbuilder.hpp"

class HpDesktopBuilder : public DesktopBuilder{
    void buildMonitor();
    void buildMouse();
    void buildKeyboard();
    void buildRam();
    void buildProcessor();
};

#endif