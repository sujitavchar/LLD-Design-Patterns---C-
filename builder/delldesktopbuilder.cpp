#include <iostream>
#include "delldesktopbuilder.hpp"

using namespace std;

void DellDesktopBuilder :: buildMonitor(){
    desktop->setMonitor("Dell Monitor");
}

void DellDesktopBuilder :: buildKeyboard(){
    desktop->setKeyboard("Dell keyboard");
}

void DellDesktopBuilder :: buildMouse(){
    desktop->setMouse("Dell Mouse");
}

void DellDesktopBuilder :: buildRam(){
    desktop->setRam("Dell Ram");
}

void DellDesktopBuilder :: buildProcessor(){
    desktop->setProcessor("Dell processor");
}