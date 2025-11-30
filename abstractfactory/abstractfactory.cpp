#include <iostream>
using namespace std;

//I stands for interface in class names

class IButton {
    public:

    virtual void clickButton()=0;

};

class MacButton : public IButton{
    public:
    void clickButton(){
        cout<<"Mac Button clicked"<<endl;
    }
};

class WinButton : public IButton{
    public:
    void clickButton(){
        cout<<"Win Button clicked"<<endl;
    }
};

class ITextBox{
    public:
    virtual void showText()=0;
};

class MacTextBox : public ITextBox{
    public:
    void showText(){
        cout<<"Mac text box"<<endl;
    }
};

class WinTextBox : public ITextBox{
    public:
    void showText(){
        cout<<"Win text box"<<endl;
    }
};

class IFactory{
    public:
    virtual IButton* createButton() =0;
    virtual ITextBox* createTextBox() =0;
};

class MacFactory : public IFactory{
    public:
    IButton* createButton(){
        return new MacButton();
    }
    ITextBox* createTextBox(){
        return new MacTextBox();
    }
};

class WinFactory : public IFactory{
    public:
    IButton* createButton(){
        return new WinButton();
    }
    ITextBox* createTextBox(){
        return new WinTextBox();
    }
};


class GUIAbstractfactory{
    public:
    static IFactory* createFactory(string ostype){
        if(ostype == "windows"){
            return new WinFactory();
        }
        else {
            return new MacFactory();
        }
    }
};

int main(){
    cout<<"Enter your OS: "<<endl;
    string ostype;
    cin>>ostype;

    IFactory *factory = GUIAbstractfactory:: createFactory(ostype);

    IButton* btn = factory->createButton();
    ITextBox* txt = factory->createTextBox();

    btn->clickButton();
    txt->showText();

    return 0;
}