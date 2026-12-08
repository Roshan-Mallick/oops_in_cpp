#include<iostream>

using namespace std;

class Number {

    private : int num ;

    public :

        Number ( int num ) {
            this->num = num ;
        }

        inline bool is_even() {
            return num % 2 == 0 ;
        }

        inline int cube ()  // inline replace the function call with the function's code at the calling location.
        {
            return  num * num * num ;
        }

};
int main () {

     Number n1(6);

     if( n1.is_even()) {
         cout << "even" << endl ;
     } else {
         cout << "odd" << endl ;
     }

     cout << "Cube : " << n1.cube() << endl;

    return 0;
}
