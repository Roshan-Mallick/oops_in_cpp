#include<iostream>

using namespace std ;

class student {

    public :

        void display() {
            cout << "This is a non const function " << endl ;
        }

        void show () const {
            cout << "This is a const function " << endl ;

        }
};
int main () {

    student s1 ; // non-const / normal object

    const student s2 ; //const object

    s1.display() ;
    s1.show(); // non const object can access both non-const and const function from class

    // s2.display(); const object can't access non const function
    s2.show();


    return 0;
}
