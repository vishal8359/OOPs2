#include <iostream>
using namespace std;

class Rectangle {

    private:
    int length;

    public:

    Rectangle(){
        length = 10;
    }

    private:
    // or public: 
    // or protected:
    friend int printLength(Rectangle);
};

int printLength(Rectangle b){

    b.length = 10;
    return b.length;
}

int main(){

    Rectangle b;
    cout << "Length of Rectangle is : " << printLength(b) << endl;

    return 0;
}