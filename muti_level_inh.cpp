#include <iostream>
using namespace std;

class Animal{

    public:

    int weight;
    int age;

    public:

    void setAge(int a){
        this -> age = a;
    }

};

class Dog : public Animal{

    public:
    string color;

    void bark(){

        cout << endl << "Barking" << endl << endl;
    }

};

class GermanShepard : public Dog{

};

int main(){

    GermanShepard DhruvRathi ;

    DhruvRathi.bark();
}