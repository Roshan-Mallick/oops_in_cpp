#include<iostream>

using namespace std;

class Distance {

    public : int meters , centimeters ;

           Distance (int m , int c ) : meters(m) , centimeters(c) {};

           Distance operator+( Distance obj) {

               int total_cm = centimeters + obj.centimeters ;

               int total_m = meters + obj.meters + total_cm / 100 ;

               total_cm = total_cm % 100 ;

               return Distance(total_m , total_cm ) ;
           }

           void display() {
               cout << meters << " Meters " << centimeters <<  " Centimeter " << endl ;
           }
};

int main (){


    Distance d1(40,8);
    Distance d2(56,9);

    Distance d3 = d1 + d2 ;

    d3.display();


    return 0;
}
