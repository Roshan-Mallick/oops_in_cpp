#include<iostream>

using namespace std;

class calculate{

    private : int a , b , c ;

    public :


        calculate (int a ) {

            cout << "a * a = " << a * a << endl ;

        }

        calculate (int a , int b ) {

            cout << "a + b = " << a + b << endl ;

        }

        calculate (int a , int b , int c);

        ~calculate(); // destructor

};

calculate::calculate (int a , int b, int c) {

    cout << " (a * c) - b = " << a * c - b << endl ;
}

calculate::~calculate() {
    cout << "Object is destroyed" << endl;
}


int main (){

    calculate c1(4);
    calculate c2(5,10);
    calculate c3(7,14);

    return 0;
}
