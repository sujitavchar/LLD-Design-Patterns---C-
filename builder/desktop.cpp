#include <iostream>
#include "desktop.hpp"

using namespace std;

void Desktop :: setMonitor(string monitor){
    monitor_ = monitor;
}

void Desktop :: setMouse(string mouse){
    mouse_ = mouse;
}

void Desktop :: setKeyboard(string keyboard){
    keyboard_ = keyboard;
}

void Desktop :: setProcessor(string processor){
    processor_ = processor;
}

void Desktop :: setRam(string ram){
    ram_ = ram;
}

void Desktop :: showSpecs(){
    cout<<"=================================="<<endl;
    cout<< "Monitor: " << monitor_ << endl;
    cout<< "Mouse: " << mouse_ << endl;
    cout<< "Keyboard: " << keyboard_ << endl;
    cout<< "RAM: " << ram_ << endl;
    cout<< "Processor: " << processor_ << endl;

}