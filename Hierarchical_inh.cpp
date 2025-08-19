#include<iostream>
using namespace std;


class Human{

    public:

    int height;
    int age;

    public:

    int getHeight(){
        return this -> height;
    }
    void setAge(int a){
        this -> age = a;
    }

};

class Male : public Human{

    public:
    string color;

    void sleep(){
        cout << "10 HOURS." << endl;
    }

};

class Female : public Human{

    public:
    string color;

    void sleep(){
        cout << "12 HOURS" << endl;
    }
};

int main(){

    Male X;
    Female Y;

    cout << X.height << endl;
    cout << Y.height << endl;
}