#include<iostream>

using namespace std;

class Info {

private : int a , b , c;

public :  Info& set_A(int a) { // Info& // Returns a reference (alias) to the original object, not a copy or address.
          
          this->a=a;
          return *this;
          }
          
          Info& set_B(int b){
          
          this->b=b;
          return *this;
          }
          
          Info& set_C(int c){
          
          this->c=c;
          return *this;
          }
          
          void display() {
           
           cout << "a = " << a << endl;
           cout << "b = " << b << endl;
           cout << "c = " << c << endl;
           
          }


};

int main () {

 Info i1;
 
 i1.set_A(1177).set_B(1178).set_C(1179);
 
 i1.display() ;


 return 0;
}
