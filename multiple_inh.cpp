#include<iostream>
using namespace std;


class Animal{

    public:

    int weight;
    int age;

    public:

    void bark(){
        cout << "Barking" << endl;
    }

};

class Human{

    public:
    int height;

    void speak(){
        cout << "Speaking" << endl;
    }
};

//Multiple inheritence.

class Hybrid : public Animal, public Human{

};

int main(){

    Hybrid object1;

    object1.speak();
    object1.bark();

    return 0;
}