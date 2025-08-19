#include <iostream>
using namespace std;

class Animal{

    public:
    // pure virtual function.
    virtual void sound() = 0;

    //Normal member function.
    void sleeping(){
        cout << "Sleeping" << endl;
    }
};

class Dog : public Animal{

    public :
    void sound(){
        cout << "woof" << endl;
    }
};

int main(){

    Dog obj;
    obj.sound();
    obj.sleeping();

    return 0;
}

