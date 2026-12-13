#include<iostream>
using namespace std;

class student {

 private : const int roll ;
           int& marks;

 public :

           student (int r , int& m) : roll(r) , marks(m) {
              cout << "Constructor called!" << endl ;
           }   // An initializer list is a faster, cleaner way to give values to your class variables (members) when an object is created.
              // Instead of assigning values inside the curly braces { }, you assign them before the curly braces using a colon :

           void display() {

           cout << "Roll Number : " << roll << endl ;
           cout << "Marks : " <<  marks << endl ;

           }


};

int main  () {

  int s_marks = 100 ;

  student s1(1177,s_marks);

  s1.display();


 return 0;
}
