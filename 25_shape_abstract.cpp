#include<iostream>

using namespace std;

class shape {  // This is an abstract class

             //virtual-----> Means derived classes can provide their own implementation of this function.
    public :  virtual double area () = 0 ; // makes Shape an abstract class, so you cannot create a Shape object directly.
            // "virtual double area () = 0" The parent class does not provide an implementation of this function.
            // Derived classes must implement it to become concrete classes.
            //

};

class circle : public shape {

private : double radius ;

public : circle (double r) : radius(r) {};

         double area () override {
             return 3.14 * radius * radius ;
         }

};


class rectangle : public shape {

    private : double length , width ;

    public : rectangle(double l , double w ) : length(l) , width(w) {};

        double area () override {
            return length * width ;
        }


};


int main (){

    circle c1(40);
    rectangle r1(4,10);

    shape *ptr ;

    ptr = &c1 ; // storing reference of object c1 into base class pointer

    cout << "area of circle  : " << ptr->area()  << endl ;

    ptr = &r1 ; // storing reference of object r1 into base class pointer

    cout << "area of rectangle : " << ptr->area() << endl ;



    return 0;
}
