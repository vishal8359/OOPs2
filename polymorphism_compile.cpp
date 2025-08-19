#include<iostream>
using namespace std;

// FUNCTION OVERLOADING.

//(1) : Different no. of arguments.

class Addition{

    public:
    // Function with two parameters
    int add(int num1, int num2){

        return num1 + num2;
    }

    // Function with three parameters
    int add(int num1, int num2, int num3){ 

        return num1 + num2 + num3; 
    }
};

//(2) : Different types of arguments.

class add{

    public:
    int addi(int num1, int num2) { 
        return num1 + num2; 
    } 
    
    // Function with two double parameters.
    double addi(double num1, double num2) {
        return num1 + num2; 
    }

};

// (3) : Default Arguments.

// OPERATOR OVERLOADING.

class complex{

    public:

    int a;

    void operator+ (complex &obj){
        int value1 = this -> a;
        int value2 = obj.a;

        cout << "OUTPUT : " << value1 - value2 << endl;
    }

};

int main(){

    Addition num;
    add doub;

    cout << num.add(100,97) << endl;
    cout << num.add(86,88,95) << endl;

    cout << doub.addi(100.0,97.5) << endl;

    complex obj1, obj2;
    obj1.a = 4;
    obj2.a = 7;

    obj1 + obj2;

    return 0;
}