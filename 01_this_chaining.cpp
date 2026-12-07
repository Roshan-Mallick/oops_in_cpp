#include<iostream>
#include<string>

using namespace std;

class Info {


  private : string name ;
  
  public :  void set_data( string name ) {
              this->name = name ;
            }
            
            void display_data () {
              cout << "Name = " << name << endl;
            }
};


int main () {

  Info i1;
  
  i1.set_data("ROSHAN MALLICK");
  
  i1.display_data();
  
  Info i2;
  
  i2.set_data("JESHAN MALLICK");
  
  i2.display_data() ;
  

  return 0;
}
