#include<iostream>

using namespace std;

class add {

    public : int real , imag ;

        add (int r , int i ) : real(r) , imag(i) {} ; // Direct init (faster than assignment)

        add operator+ (add obj ){ // Use operator+ to add two objects.
            return add(real+obj.real, imag+obj.imag);
            }

        void display(){
            cout << real << "+" << imag << "i" << endl ;
        }


};

class subtract {

    public : int real , imag ;

        subtract(int r,int i): real(r) , imag(i) {}; // pass value to variable declared real and imag

        subtract operator-(subtract obj){
            return subtract(real-obj.real, imag-obj.imag) ;
        }

        void display(){
            cout << real << "-" <<  imag << "i" << endl ;
        }
} ;

class multiply {

    public : int real , imag ;

        multiply ( int r , int i ) : real(r) , imag(i) {};

        multiply operator*( multiply obj) {
            return multiply(
                (real * obj.real - imag * obj.imag),
                (real * obj.imag + imag * obj.real)
            );
        }

        void display(){
            cout << real << "*" << imag << "i" << endl ;
        }
};



int main  () {

//<--------------------- plus operator overloading ------------------------------------>
add a1(4,1);
add a2(4,8);
add a3 = a1 + a2 ;
a3.display();

//<-------------------- minus operator overloading ------------------------------------>

subtract s1(4,6);
subtract s2(3,5);
subtract s3 = s1 - s2;
s3.display();

//<------------------- multiply operator overlaoding ---------------------------------->

multiply m1(5,3);
multiply m2(6,3);
multiply m3 = m1 * m2 ;
m3.display();


return 0;

}
