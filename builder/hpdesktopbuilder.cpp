#include <iostream>
#include "hpdesktopbuilder.hpp"

using namespace std;

void HpDesktopBuilder :: buildMonitor(){
    desktop->setMonitor("HP Monitor");
}

void HpDesktopBuilder :: buildKeyboard(){
    desktop->setKeyboard("HP keyboard");
}

void HpDesktopBuilder :: buildMouse(){
    desktop->setMouse("HP Mouse");
}

void HpDesktopBuilder :: buildRam(){
    desktop->setRam("HP Ram");
}

void HpDesktopBuilder :: buildProcessor(){
    desktop->setProcessor("HP processor");
}