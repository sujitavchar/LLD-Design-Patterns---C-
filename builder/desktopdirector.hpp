#ifndef DESKTOPDIRECTOR_H
#define DESKTOPDIRECTOR_H

#include<iostream>
#include "desktopbuilder.hpp"
using namespace std;

//this is the director component


class DesktopDirector{
private : 
    DesktopBuilder *desktopBuilder;

public : 
    DesktopDirector(DesktopBuilder *pDesktopBuilder){
        desktopBuilder = pDesktopBuilder;
    }

    Desktop* BuildDesktop(){
        desktopBuilder->buildMonitor();
        desktopBuilder->buildMouse();
        desktopBuilder->buildKeyboard();
        desktopBuilder->buildRam();
        desktopBuilder->buildProcessor();
        return desktopBuilder->getDesktop();
    }
};

#endif