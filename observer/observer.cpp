#include <iostream>
#include <list>

using namespace std;

class Subscriber{
    public:
    virtual void notify(string msg) =0;

};

class User: public Subscriber{
private :
    int userId;
public:
    User(int userId){
        this->userId = userId;
    }

    void notify(string msg){
        cout<< "User "<<userId << "received "<<msg<<endl;;
    }
};

class Group{
private:
    list<Subscriber*> members;

public:
    void subscribe(Subscriber *user){
        members.push_back(user);
    }

    void unsubscribe(Subscriber *user){
        members.remove(user);
    }

    void notify(string msg){
        for(auto i: members){
            i->notify(msg);
        }
    }
};

int main(){
    Group *group = new Group();

    User *user1 = new User(1);
    User *user2 = new User(2);
    User *user3 = new User(3);

    group->subscribe(user1);
    group->subscribe(user2);
    group->subscribe(user3);

    group->notify("New msg");

    group->unsubscribe(user1);

    group->notify("New msg 2");


    return 0;
}