#include<iostream>

using namespace std ;

class calculator {

    public :

        int  calculate ( int a , int b){
            return a + b ;
        }

        int  calculate (int a , int b , int c){
          return a * b + c ;
        }

        int calculate(float a , float b) {
            return a - b ;
        }
};


int main () {

    calculator c1;

    cout << c1.calculate(2,4) << endl ;
    cout << c1.calculate(10,8,1) << endl ;
    cout << c1.calculate(21.4f,5.25f)<< endl; // f tells c++ compiler it is a float value not double --> without f at last in c++ the decimal value as double data type

    return 0;
}
