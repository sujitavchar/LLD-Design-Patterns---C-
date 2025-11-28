#include <iostream>
#include "hpdesktopbuilder.hpp"
#include "delldesktopbuilder.hpp"
#include "desktopdirector.hpp"

using namespace std;

//this represents user

int main(){

    HpDesktopBuilder *hpDesktopBuilder = new HpDesktopBuilder();
    DellDesktopBuilder *dellDesktopBuilder = new DellDesktopBuilder();

    DesktopDirector *dir1 = new DesktopDirector(hpDesktopBuilder);
    DesktopDirector *dir2 = new DesktopDirector(dellDesktopBuilder);

    Desktop *D1 = dir1->BuildDesktop();
    Desktop *D2 = dir2->BuildDesktop();

    D1 -> showSpecs();
    D2 -> showSpecs();

    return 0;
}