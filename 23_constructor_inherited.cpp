#include<iostream>

using namespace std;

class Parent {

    public : Parent(){
        cout << "Parent Default Constructor " << endl ;
    }

    Parent (int x ) {
         cout << "Parent parameterized constructor called " << endl ;
    }
};

class child : public Parent {

    public : child () {
        cout << "Default constructor of child class " << endl ;
    }

    child (int y ) {
        cout << "Paramerterized constructor of child class " << endl ;
    }
};
int main () {

    child c1;

    child c2(200) ;

    return 0;
}
