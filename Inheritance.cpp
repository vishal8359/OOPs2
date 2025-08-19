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

class Female : protected Human{

    public:
    int makeUp;

    void getMakeup(int m){
        this -> makeUp = m;
    }
    void getHeight(int h){
        this -> height = h;
    }
};

int main(){

    Male object1;

    cout << "Height is : " << object1.height << endl;
    // cout << "Weight is : " << object1.weight << endl;            // weight is not accessible for male(subclass).
    cout << "Age is : " << object1.age << endl;

    object1.setAge(19);
    object1.sleep();
    cout << "Age is : " << object1.age << endl;

    Female object2;

    object2.getHeight(175);
    // cout << "Height is : " << object2.height << endl;            // not accessible.


    return 0;
}