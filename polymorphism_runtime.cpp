#include<iostream>
using namespace std;

class Parent{

    public:
    void show(){
        cout << "Inside parent cell" << endl;
    }
};

class sub1 : public Parent{

    public:
    void show(){
        cout << "Inside sub1" << endl;
    }
};


int main(){

    sub1 x;

    x.show();

    return 0;
    
}