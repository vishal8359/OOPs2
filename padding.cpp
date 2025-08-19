#include<iostream>
using namespace std;

class Test{

    int a;
    int b;

    public:
    Test(int i, int j) : a(i), b(j)
    // Test(int i, int j) : a(i), b(i + j)
    // Test(int i, int j) : a(i), b(2 * j)
    // Test(int i, int j) : a(i), b(a + j)
    // Test(int i, int j) : b(j), a(i + b) -> RED Flag this will create problem as value of a is initialised first.
    {

        cout << "Constructor called" << endl;
        cout << "value of a is " << a << endl;
        cout << "value of b is " << b << endl;
    }
};
int main(){

    Test p(5,7);

    return 0;
}