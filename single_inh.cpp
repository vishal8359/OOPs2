#include<iostream>
using namespace std;

class Human{

    public:

    int height;
    int age;

    private:
    int weight;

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

int main(){

    Male object1;

    cout << "Height is : " << object1.height << endl;

}

