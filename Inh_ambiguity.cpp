#include<iostream>
using namespace std;

class A{
    public:

    void abc(){

        cout << "Class A" << endl;
    }
};

class B{
    public:

    void abc(){

        cout << "Class B" << endl;
    }
};

class C : public A, public B{

    public:
};

int main(){

    C object;
    object.A :: abc();
    object.B :: abc();

    return 0;
}