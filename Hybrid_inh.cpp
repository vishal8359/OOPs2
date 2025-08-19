#include<iostream>
using namespace std;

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

class Makeup{

    public:
    void full(){
        cout << "OOh bhaiyai dhokha." << endl;
    }
};

class Female : public Human, public Makeup{

    public:
    string color;

    void getHeight(int h){
        this -> height = h;
    }
};

int main(){

    Female x;
    x.full();
}