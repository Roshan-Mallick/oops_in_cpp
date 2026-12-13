#include<iostream>

using namespace std;

class counter {
    int count ;

    public : counter (){

        count = 0 ;
    }

    // Operator overloading improves readability, convenience, and consistency by allowing custom objects to use familiar operators like built-in data types.
    // // Each object has its own copy of non-static data members, and incrementing one object affects only its own members.

    counter operator++ (){ // prefix
        ++count ;
        return *this ;
    }

    counter operator++(int){ // postfix

        counter temp = *this;
        count++;
        return *this;
    }

    void display() {
        cout << count << endl ;
    }
};
int main () {

counter c1;

++c1;

c1.display();

counter c2 ;

c2++;
++c2;

c2.display();

    return 0;
}
