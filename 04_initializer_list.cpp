#include<iostream>
using namespace std;

class student {

 private : const int roll ;
           int& marks;
           
 public : 
           
           student (int r , int& m) : roll(r) , marks(m) {
              cout << "Constructor called!" << endl ; 
           }
           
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
