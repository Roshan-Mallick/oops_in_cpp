#include<iostream>
#include<string>

using namespace std;

class student {

     public : string name ;
              int id ;

     student ( string name ) {
         cout << " Name : " << name << endl ;
     }

     student (string name , int id ) {
         cout << "Name : " << name << endl ;
         cout << "Id :  " << id << endl ;

     }

     student (double id ) {
         cout << "Id : " << id  << endl ;
     }

     student (int id , string name ) {
         cout << "Id : " << id  << endl ;
         cout << "Name : " << name  << endl ;
     }
};



int main () {

    student s1("Roshan");

    student s2("Roshan" , 1177);

    student s3(1177.00);

    student s4(1177, "roshan");


    return 0;
}
