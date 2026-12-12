#include<iostream>

using namespace std;

class animal {

    public :

        void sound () {
            cout << "Animal makes a sound" << endl;
        }


};

class dog : public animal {

    public : void sound () {
        cout << "Dog barks" << endl ;
    }
};

class cat : public animal {

    public : void sound () {
        cout << "cat meows" << endl ;
    }
};

int main () {

    animal a1;

    a1.sound() ;

    dog d1;

    d1.sound();;

    cat c1;

    c1.sound();



    return 0;
}
